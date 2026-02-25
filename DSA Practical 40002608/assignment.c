#include <stdio.h>
#include <string.h>  //for a function strcpy, shift all values of the array

#define MAX 100   // maximum number of students(for easy editing)

// Array
int ids[MAX];           //students IDs
char names[MAX][50];    // The 50 is the max amount of letters that it can take per student 
float scores[MAX][3];   // 2D array for 3 scores per student
float averages[MAX];    //Averages of scores 
char grades[MAX];       //for grades 

int studentCount = 0;   //count number of students

// Main functions
void menu();
void addStudent();
void displayStudents();
int searchStudent(int id);
void updateScores();
void deleteStudent();
float calcAverage(float a, float b, float c);
char calcGrade(float avg);
void printStudent(int index);

// Main
int main() {
    // calls the menu function
    menu();
    return 0;
}

// Menu block
void menu() {
    int numc;
    while (1) {
        printf("\n Student Record Management System \n");
        printf("1. To Add Student\n");
        printf("2. To Display All Students\n");
        printf("3. To Search for Student by ID\n");
        printf("4. To Update Student Scores\n");
        printf("5. To Delete Student\n");
        printf("6. To Exit\n");
        printf(" Enter value from 1-6: ");
        scanf("%d", &numc);

        switch (numc) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: {
                int id; 
                int index;
            printf("Enter student ID:");
            scanf("%d", &id);

                index = searchStudent(id);

                if (index == -1) //-1 from searchstudent function when student not found
                    printf("Student not found\n");
                else
                    printStudent(index);

                break; }
            case 4: updateScores(); break;
            case 5: deleteStudent(); break;
            case 6:
                   printf("Exiting \n");
                return;
            default:
                printf("Enter value between 1 to 6\n");
        }
    }
}


// Add student block
void addStudent() {
    if (studentCount >= MAX) {
        printf("Max student reached\n");
        return;
    }
    int id;
    printf("\nEnter new ID: ");
    scanf("%d", &id);

    // check duplicate ID
    if (searchStudent(id) != -1) {
        printf("ID already exists\n");
        return;
    }

    ids[studentCount] = id;

    printf("Enter name: ");
    scanf(" %[^\n]", names[studentCount]);   // read full string

    // validation for scores
    for (int i = 0; i < 3; i++) {
        float sc;
        while (1) {
            printf("Enter score %d (from 0 to 100): ", i + 1);
            scanf("%f", &sc);

            if (sc >= 0 && sc <= 100) {
                scores[studentCount][i] = sc;
                break;
            }
            printf(" Score must be between 0 and 100.\n");
        }
    }

    float a = calcAverage(scores[studentCount][0], scores[studentCount][1], scores[studentCount][2]);

    averages[studentCount] = a;
    grades[studentCount] = calcGrade(a);

    studentCount++;

    printf("Student added\n");
}

// Display student block
void displayStudents() {
    if (studentCount == 0) {
        printf("No student records\n");
        return;
    }

    printf("\nID   Name                S1     S2     S3     Avg   Grade\n");

    for (int i = 0; i < studentCount; i++) {
        printf("%-4d %-18s %.2f  %.2f  %.2f  %.2f    %c\n",
               ids[i], names[i],
               scores[i][0], scores[i][1], scores[i][2],
               averages[i], grades[i]);
    }
}


// search student block
int searchStudent(int id) {
    for (int i = 0; i < studentCount; i++) {
        if (ids[i] == id)
            return i;  // return index
    }
    return -1; 
}


// update score block
void updateScores() {
    int id;
    printf("Enter ID: ");
    scanf("%d", &id);

    int index = searchStudent(id);

    if (index == -1) {
        printf("Student not found.\n");
        return;
    }

    printf("Updating scores for %s\n", names[index]);

    for (int i = 0; i < 3; i++) {
        float sc;
        while (1) {
            printf("Enter new score %d (0 to 100): ", i + 1);
            scanf("%f", &sc);

            if (sc >= 0 && sc <= 100) {
                scores[index][i] = sc;
                break;
            }
            printf("score must be 0 to 100.\n");
        }
    }

    averages[index] = calcAverage(scores[index][0], scores[index][1], scores[index][2]);

    grades[index] = calcGrade(averages[index]);

    printf("Scores updated\n");
}

// Average calculation 
float calcAverage(float a, float b, float c){
    return (a + b + c) / 3.0;
}

// Grade if
char calcGrade(float avg){
    char gra;
     if (avg >= 80) gra= 'A';
else if (avg >= 70) gra= 'B';
else if (avg >= 60) gra= 'C';
else if (avg >= 50) gra= 'D';
else gra= 'F';
return gra;
}

// print one student
void printStudent(int i){
    printf("\nID: %d\n", ids[i]);
    printf("Name: %s\n", names[i]);
    printf("Scores: %.2f  %.2f  %.2f\n", scores[i][0], scores[i][1], scores[i][2]);
    printf("Average: %.2f\n", averages[i]);
    printf("Grade: %c\n", grades[i]);
}

// Delete student block
void deleteStudent(){
    int id;
    printf("Enter ID: ");
    scanf("%d", &id);

    int index = searchStudent(id);
    if (index == -1) {
        printf("Student not found.\n");
        return;
    }

    // shift array
    for (int i = index; i < studentCount - 1; i++) {
    ids[i] = ids[i + 1];
        strcpy(names[i], names[i + 1]);

        for (int j = 0; j < 3; j++)
            scores[i][j] = scores[i + 1][j];

        averages[i] = averages[i + 1];
        grades[i] = grades[i + 1];
    }

    studentCount--;

    printf("Student deleted\n");
}
