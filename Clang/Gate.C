#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 200
#define SUBJECTS 5
#define FILE_NAME "students.dat"

struct Student
{
    int regno;
    char name[50];
    int age;
    char department[30];
    int semester;
    float marks[SUBJECTS];
    float total;
    float average;
    char grade;
};

struct Student s[MAX];
int count = 0;

/* Function declarations */

void loadRecords();
void saveRecords();
void addStudent();
void displayStudents();
void searchStudent();
void searchByName();
void updateStudent();
void deleteStudent();
void calculateResult(int);
void displayMarkSheet();
void sortByName();
void sortByMarks();
void displayTopper();
void displayPassFail();
void calculateAllResults();

/* Calculate total, average and grade */

void calculateResult(int i)
{
    int j;
    s[i].total = 0;

    for(j = 0; j < SUBJECTS; j++)
    {
        s[i].total += s[i].marks[j];
    }

    s[i].average = s[i].total / SUBJECTS;

    if(s[i].average >= 90)
        s[i].grade = 'O';
    else if(s[i].average >= 80)
        s[i].grade = 'A';
    else if(s[i].average >= 70)
        s[i].grade = 'B';
    else if(s[i].average >= 60)
        s[i].grade = 'C';
    else if(s[i].average >= 50)
        s[i].grade = 'D';
    else
        s[i].grade = 'F';
}

/* Load records from file */

void loadRecords()
{
    FILE *fp = fopen(FILE_NAME, "rb");

    if(fp == NULL)
        return;

    count = fread(s, sizeof(struct Student),
                  MAX, fp);

    fclose(fp);

    printf("\n%d records loaded successfully.\n",
           count);
}

/* Save records into file */

void saveRecords()
{
    FILE *fp = fopen(FILE_NAME, "wb");

    if(fp == NULL)
    {
        printf("\nFile opening error!");
        return;
    }

    fwrite(s, sizeof(struct Student),
           count, fp);

    fclose(fp);

    printf("\nRecords saved successfully.\n");
}

/* Add new student */

void addStudent()
{
    int i, j, reg;

    if(count >= MAX)
    {
        printf("\nDatabase is full!");
        return;
    }

    printf("\nEnter Register Number: ");
    scanf("%d", &reg);

    for(i = 0; i < count; i++)
    {
        if(s[i].regno == reg)
        {
            printf("\nRegister number already exists!");
            return;
        }
    }

    s[count].regno = reg;

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s[count].name);

    printf("Enter Age: ");
    scanf("%d", &s[count].age);

    printf("Enter Department: ");
    scanf(" %29[^\n]", s[count].department);

    printf("Enter Semester: ");
    scanf("%d", &s[count].semester);

    printf("\nEnter marks for five subjects:\n");

    for(j = 0; j < SUBJECTS; j++)
    {
        do
        {
            printf("Subject %d: ", j + 1);
            scanf("%f", &s[count].marks[j]);

            if(s[count].marks[j] < 0 ||
               s[count].marks[j] > 100)
            {
                printf("Enter marks between 0 and 100.\n");
            }

        } while(s[count].marks[j] < 0 ||
                s[count].marks[j] > 100);
    }

    calculateResult(count);

    count++;

    saveRecords();

    printf("\nStudent added successfully!\n");
}

/* Display all student records */

void displayStudents()
{
    int i;

    if(count == 0)
    {
        printf("\nNo records available.\n");
        return;
    }

    printf("\n------------------------------------------------------------\n");
    printf("REG NO     NAME                 TOTAL    AVERAGE   GRADE\n");
    printf("------------------------------------------------------------\n");

    for(i = 0; i < count; i++)
    {
        printf("%-10d %-20s %-8.2f %-9.2f %c\n",
               s[i].regno,
               s[i].name,
               s[i].total,
               s[i].average,
               s[i].grade);
    }

    printf("------------------------------------------------------------\n");
}

/* Search by register number */

void searchStudent()
{
    int reg, i, found = 0;

    printf("\nEnter Register Number: ");
    scanf("%d", &reg);

    for(i = 0; i < count; i++)
    {
        if(s[i].regno == reg)
        {
            printf("\nStudent Found!\n");

            printf("Register Number : %d\n", s[i].regno);
            printf("Name            : %s\n", s[i].name);
            printf("Age             : %d\n", s[i].age);
            printf("Department      : %s\n", s[i].department);
            printf("Semester        : %d\n", s[i].semester);
            printf("Total           : %.2f\n", s[i].total);
            printf("Average         : %.2f\n", s[i].average);
            printf("Grade           : %c\n", s[i].grade);

            found = 1;
            break;
        }
    }

    if(!found)
        printf("\nStudent not found!\n");
}

/* Search by name */

void searchByName()
{
    char name[50];
    int i, found = 0;

    printf("\nEnter Student Name: ");
    scanf(" %49[^\n]", name);

    for(i = 0; i < count; i++)
    {
        if(strcmp(s[i].name, name) == 0)
        {
            printf("\nRegister Number: %d", s[i].regno);
            printf("\nName: %s", s[i].name);
            printf("\nDepartment: %s", s[i].department);
            printf("\nAverage: %.2f\n", s[i].average);

            found = 1;
        }
    }

    if(!found)
        printf("\nStudent not found!\n");
}

/* Update student details */

void updateStudent()
{
    int reg, i, j;

    printf("\nEnter Register Number to Update: ");
    scanf("%d", &reg);

    for(i = 0; i < count; i++)
    {
        if(s[i].regno == reg)
        {
            printf("\nEnter New Name: ");
            scanf(" %49[^\n]", s[i].name);

            printf("Enter New Age: ");
            scanf("%d", &s[i].age);

            printf("Enter New Department: ");
            scanf(" %29[^\n]", s[i].department);

            printf("Enter New Semester: ");
            scanf("%d", &s[i].semester);

            printf("\nEnter Updated Marks:\n");

            for(j = 0; j < SUBJECTS; j++)
            {
                do
                {
                    printf("Subject %d: ", j + 1);
                    scanf("%f", &s[i].marks[j]);

                } while(s[i].marks[j] < 0 ||
                        s[i].marks[j] > 100);
            }

            calculateResult(i);
            saveRecords();

            printf("\nRecord updated successfully!");
            return;
        }
    }

    printf("\nStudent not found!");
}

/* Delete student record */

void deleteStudent()
{
    int reg, i, j;

    printf("\nEnter Register Number to Delete: ");
    scanf("%d", &reg);

    for(i = 0; i < count; i++)
    {
        if(s[i].regno == reg)
        {
            for(j = i; j < count - 1; j++)
            {
                s[j] = s[j + 1];
            }

            count--;

            saveRecords();

            printf("\nRecord deleted successfully!");
            return;
        }
    }

    printf("\nStudent not found!");
}

/* Display individual mark sheet */

void displayMarkSheet()
{
    int reg, i, j;

    printf("\nEnter Register Number: ");
    scanf("%d", &reg);

    for(i = 0; i < count; i++)
    {
        if(s[i].regno == reg)
        {
            printf("\n====================================");
            printf("\n         STUDENT MARK SHEET");
            printf("\n====================================");

            printf("\nRegister Number : %d", s[i].regno);
            printf("\nName            : %s", s[i].name);
            printf("\nDepartment      : %s", s[i].department);
            printf("\nSemester        : %d", s[i].semester);

            printf("\n\nSubject-wise Marks\n");

            for(j = 0; j < SUBJECTS; j++)
            {
                printf("Subject %d : %.2f\n",
                       j + 1, s[i].marks[j]);
            }

            printf("\nTotal   : %.2f", s[i].total);
            printf("\nAverage : %.2f", s[i].average);
            printf("\nGrade   : %c", s[i].grade);

            printf("\n====================================\n");

            return;
        }
    }

    printf("\nStudent not found!");
}

/* Sort students alphabetically */

void sortByName()
{
    int i, j;
    struct Student temp;

    for(i = 0; i < count - 1; i++)
    {
        for(j = 0; j < count - i - 1; j++)
        {
            if(strcmp(s[j].name,
                      s[j + 1].name) > 0)
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    saveRecords();

    printf("\nRecords sorted by name.");
    displayStudents();
}

/* Sort by total marks */

void sortByMarks()
{
    int i, j;
    struct Student temp;

    for(i = 0; i < count - 1; i++)
    {
        for(j = 0; j < count - i - 1; j++)
        {
            if(s[j].total < s[j + 1].total)
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    saveRecords();

    printf("\nRecords sorted by total marks.");
    displayStudents();
}

/* Find class topper */

void displayTopper()
{
    int i, topper = 0;

    if(count == 0)
    {
        printf("\nNo records available!");
        return;
    }

    for(i = 1; i < count; i++)
    {
        if(s[i].total > s[topper].total)
        {
            topper = i;
        }
    }

    printf("\n========== CLASS TOPPER ==========");
    printf("\nName    : %s", s[topper].name);
    printf("\nReg No  : %d", s[topper].regno);
    printf("\nTotal   : %.2f", s[topper].total);
    printf("\nAverage : %.2f", s[topper].average);
    printf("\nGrade   : %c", s[topper].grade);
    printf("\n==================================");
}

/* Display pass and fail students */

void displayPassFail()
{
    int i, j, pass;

    printf("\nPASS STUDENTS\n");

    for(i = 0; i < count; i++)
    {
        pass = 1;

        for(j = 0; j < SUBJECTS; j++)
        {
            if(s[i].marks[j] < 40)
            {
                pass = 0;
                break;
            }
        }

        if(pass)
            printf("%d  %s\n",
                   s[i].regno, s[i].name);
    }

    printf("\nFAIL STUDENTS\n");

    for(i = 0; i < count; i++)
    {
        pass = 1;

        for(j = 0; j < SUBJECTS; j++)
        {
            if(s[i].marks[j] < 40)
            {
                pass = 0;
                break;
            }
        }

        if(!pass)
            printf("%d  %s\n",
                   s[i].regno, s[i].name);
    }
}

/* Recalculate all student results */

void calculateAllResults()
{
    int i;

    for(i = 0; i < count; i++)
    {
        calculateResult(i);
    }

    printf("\nAll results calculated successfully!");
}

/* Main function */

int main()
{
    int choice;

    loadRecords();

    do
    {
        printf("\n\n====================================");
        printf("\n   STUDENT DATABASE MANAGEMENT");
        printf("\n====================================");

        printf("\n1.  Add Student");
        printf("\n2.  Display All Students");
        printf("\n3.  Search by Register Number");
        printf("\n4.  Search by Name");
        printf("\n5.  Update Student Record");
        printf("\n6.  Delete Student Record");
        printf("\n7.  Display Mark Sheet");
        printf("\n8.  Sort by Name");
        printf("\n9.  Sort by Total Marks");
        printf("\n10. Display Class Topper");
        printf("\n11. Display Pass/Fail Students");
        printf("\n12. Calculate All Results");
        printf("\n13. Save Records");
        printf("\n0.  Exit");

        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                searchByName();
                break;

            case 5:
                updateStudent();
                break;

            case 6:
                deleteStudent();
                break;

            case 7:
                displayMarkSheet();
                break;

            case 8:
                sortByName();
                break;

            case 9:
                sortByMarks();
                break;

            case 10:
                displayTopper();
                break;

            case 11:
                displayPassFail();
                break;

            case 12:
                calculateAllResults();
                break;

            case 13:
                saveRecords();
                break;

            case 0:
                saveRecords();
                printf("\nThank you for using the system!");
                break;

            default:
                printf("\nInvalid Choice! Try Again.");
        }

    } while(choice != 0);

    return 0;
}
