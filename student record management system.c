Code:-
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure to store student data
struct Student {
	int roll;
	char name[50];
	float marks;
	struct Student* next;
};

// Head pointer
struct Student* head = NULL;

// Function to create a new node
struct Student* createNode(int roll, char name[], float marks) {
	struct Student* newNode = (struct Student*)malloc(sizeof(struct Student));
	newNode->roll = roll;
	strcpy(newNode->name, name);
	newNode->marks = marks;
	newNode->next = NULL;
	return newNode;
}

// Function to add a student
void createStudent(int roll, char name[], float marks) {
	struct Student* newStudent = createNode(roll, name, marks);

	if (head == NULL) {
		head = newStudent;
	} else {
		struct Student* temp = head;
		while (temp->next != NULL) {
			temp = temp->next;
		}
		temp->next = newStudent;
	}

	printf("Student record added successfully.\n");
}

// Function to search a student by roll number
void searchStudent(int roll) {
	struct Student* temp = head;
	while (temp != NULL) {
		if (temp->roll == roll) {
			printf("Student Found: Roll: %d, Name: %s, Marks: %.2f\n", temp->roll, temp->name, temp->marks);
			return;
		}
		temp = temp->next;
	}
	printf("Student with roll %d not found.\n", roll);
}

// Function to display all students
void displayStudents() {
	if (head == NULL) {
		printf("No student records to show.\n");
		return;
	}

	struct Student* temp = head;
	printf("\n--- Student Records ---\n");
	while (temp != NULL) {
		printf("Roll: %d, Name: %s, Marks: %.2f\n", temp->roll, temp->name, temp->marks);
		temp = temp->next;
	}
}

// Main function with menu
int main() {
	int choice, roll;
	char name[50];
	float marks;

	do {
		printf("\n--- Student Record Management Menu ---\n");
		printf("1. Create Student Record\n");
		printf("2. Search Student by Roll\n");
		printf("3. Display All Students\n");
		printf("4. Exit\n");
		printf("Enter your choice: ");
		scanf("%d", &choice);
		getchar(); // Clear newline from input

		switch (choice) {
		case 1:
			printf("Enter roll number: ");
			scanf("%d", &roll);
			getchar();
			printf("Enter name: ");
			fgets(name, sizeof(name), stdin);
			name[strcspn(name, "\n")] = 0;
			printf("Enter marks: ");
			scanf("%f", &marks);
			createStudent(roll, name, marks);
			break;

		case 2:
			printf("Enter roll number to search: ");
			scanf("%d", &roll);
			searchStudent(roll);
			break;

		case 3:
			displayStudents();
			break;

		case 4:
			printf("Exiting program.\n");
			break;

		default:
			printf("Invalid choice. Try again.\n");
		}

	} while (choice != 4);

	return 0;
}

Output:-

--- Student Record Management Menu ---
1. Create Student Record
2. Search Student by Roll
3. Display All Students
4. Exit
Enter your choice: 1
Enter roll number: 01
Enter name: rajitha
Enter marks: 89
Student record added successfully.

--- Student Record Management Menu ---
1. Create Student Record
2. Search Student by Roll
3. Display All Students
4. Exit
Enter your choice: 1
Enter roll number: 02
Enter name: Dinesh
Enter marks: 78
Student record added successfully.

--- Student Record Management Menu ---
1. Create Student Record
2. Search Student by Roll
3. Display All Students
4. Exit
Enter your choice: 2
Enter roll number to search: 02
Student Found: Roll: 2, Name: Dinesh, Marks: 78.00

--- Student Record Management Menu ---
1. Create Student Record
2. Search Student by Roll
3. Display All Students
4. Exit
Enter your choice: 2
Enter roll number to search: 96
Student with roll 9 not found.

--- Student Record Management Menu ---
1. Create Student Record
2. Search Student by Roll
3. Display All Students
4. Exit
Enter your choice: 3

--- Student Records ---
Roll: 1, Name: rajitha, Marks: 89.00
Roll: 2, Name: Dinesh, Marks: 78.00

--- Student Record Management Menu ---
1. Create Student Record
2. Search Student by Roll
3. Display All Students
4. Exit
Enter your choice: 4
Exiting program.

