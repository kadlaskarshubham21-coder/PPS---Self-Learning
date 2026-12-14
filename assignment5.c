#include <stdio.h>  // Header file for input and output functions

int main()
{
    // Declare variables to store student information
    int n = 3;          // Total number of students
    int rollNo;         // Stores student roll number
    char name[50];      // Stores student name
    float marks;        // Stores student marks

    // Open the file in write mode ("w")
    // If the file does not exist, fopen() creates it.
    // If it already exists, its previous contents are erased.
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file was opened successfully
    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;  // Exit if the file cannot be opened
    }

    // Display a heading before accepting student details
    printf("--- Enter Details for %d Students ---\n", n);

    // Use a for loop to accept details of three students
    for (int i = 0; i < n; i++)
    {
        // Display the current student number
        printf("\nStudent %d:\n", i + 1);

        // Accept the student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept the student's name
        // %49s reads a single word, leaving space for '\0'
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept the student's marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        // fprintf() writes formatted data into the opened file
        // %.2f stores marks up to two decimal places
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all student records
    // fclose() releases the file resources
    fclose(file);

    // Display a success message
    printf("\nAll 3 records successfully written to class_records.txt!\n");

    // Reopen the same file in read mode ("r")
    // This allows us to read the saved student records
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully for reading
    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display a heading before showing saved records
    printf("\n--- Reading Records from class_records.txt ---\n");

    // Declare a character array to temporarily store file contents
    char buffer[150];

    // Read the file line by line using fgets()
    // fgets() reads characters until a newline or buffer limit
    // It returns NULL when there is no more data to read
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        // Display each line read from the file
        printf("%s", buffer);
    }

    // Close the file after completing the reading operation
    fclose(file);

    // Return 0 indicates successful program execution
    return 0;
}
