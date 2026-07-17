#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 400

struct dob {
    int year;
    int month;
    int day;
};

struct Submarks {
    int C_maths;
    int Chem;
    int phy;
};

struct Student {
    char Fname[25];
    char Lname[25];
    char address[100];
    struct dob birthday;
    char gender;
    char studentID[10];
    char studentcontact[11];
    struct Submarks marks;
};

struct Student student[MAX_STUDENTS];

// Function declarations
int student_Registration();
int subject_marks();

int main() {
    printf("-------------Z score calculation-------------\n\n");
    int choice;
    printf("1. Student Registration\n");
    printf("2. Subject marks\n");
    printf("3. Student details\n");
    printf("4. Z score calculation\n");
    printf("Enter your choice: ");
    
    scanf("%d", &choice);
    getchar(); // consume newline after choice

    switch (choice) {
        case 1:
            student_Registration();
            break;
        case 2:
            subject_marks();
            break;
        default:
            printf("Invalid choice!\n");
    }
    return 0;
}

int student_Registration() {
    int i;
    for (i = 0; i < MAX_STUDENTS; i++) {
        printf("Enter first name: ");
        fgets(student[i].Fname, sizeof(student[i].Fname), stdin);
        student[i].Fname[strcspn(student[i].Fname, "\n")] = '\0';

        printf("Enter last name: ");
        fgets(student[i].Lname, sizeof(student[i].Lname), stdin);
        student[i].Lname[strcspn(student[i].Lname, "\n")] = '\0';

        printf("Enter address: ");
        fgets(student[i].address, sizeof(student[i].address), stdin);
        student[i].address[strcspn(student[i].address, "\n")] = '\0';

        printf("Enter birthday\n");
        printf("Year: ");
        scanf("%d", &student[i].birthday.year);
        printf("Month: ");
        scanf("%d", &student[i].birthday.month);
        printf("Day: ");
        scanf("%d", &student[i].birthday.day);
        getchar(); // consume newline left by scanf

        printf("Enter gender (M/F): ");
        scanf(" %c", &student[i].gender);
        getchar();

        printf("Enter studentID: ");
        fgets(student[i].studentID, sizeof(student[i].studentID), stdin);
        student[i].studentID[strcspn(student[i].studentID, "\n")] = '\0';

        printf("Enter contact number: ");
        fgets(student[i].studentcontact, sizeof(student[i].studentcontact), stdin);
        student[i].studentcontact[strcspn(student[i].studentcontact, "\n")] = '\0';

        // For now, stop after one student to test
        return 0;
    }
}

int subject_marks() {
    char Sid[10];
    for (int i = 0; i < MAX_STUDENTS; i++) {
        printf("Enter student ID for student %d: ", i + 1);
        fgets(Sid, sizeof(Sid), stdin);
        Sid[strcspn(Sid, "\n")] = '\0';

        if (strcmp(Sid, student[i].studentID) == 0) {
            printf("Enter Combined Maths marks: ");
            scanf("%d", &student[i].marks.C_maths);
            printf("Enter Chemistry marks: ");
            scanf("%d", &student[i].marks.Chem);
            printf("Enter Physics marks: ");
            scanf("%d", &student[i].marks.phy);
            getchar(); // consume newline
            return 0;
        } else {
            printf("Student ID not found for student %d\n", i + 1);
        }
    }
    return 0;
}
