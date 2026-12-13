#include <stdio.h>

int main()
{
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // Accept and store details of 3 students
    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close file after writing
    fclose(file);

    printf("\nAll 3 records successfully written to class_records.txt!\n");

    // Reopen file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Reading Records from class_records.txt ---\n");

    char buffer[150];

    // Read and display all records
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer);
    }

    // Close file
    fclose(file);

    return 0;
}
