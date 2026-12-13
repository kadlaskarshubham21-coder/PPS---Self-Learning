#include <stdio.h>

int main()
{
    int rollNo;
    char name[50];

    // Step 1: Open file in write mode
    FILE *file = fopen("student.txt", "w");

    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Get student information
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%49s", name);

    // Write information into file
    fprintf(file, "Roll Number: %d\nName: %s\n",
            rollNo, name);

    fclose(file);

    printf("\nData successfully written to student.txt!\n");

    // Step 2: Open file in read mode
    file = fopen("student.txt", "r");

    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Read and display file contents
    printf("\n--- Reading from student.txt ---\n");

    char buffer[100];

    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}
