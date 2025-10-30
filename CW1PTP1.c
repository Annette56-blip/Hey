/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>   // Include the standard input/output library
#include <string.h>  // Include string library for string operations

int main() {
    // --- Declare variables for user information ---
    char Name[50];
    char Student_ID[20];
    char Degree_Programme[100];
    char Reason[500];

    // --- Ask the user to input their personal information ---
    printf("Enter your Name: ");
    fgets(Name, sizeof(Name), stdin); // Use fgets to allow spaces
    Name[strcspn(Name, "\n")] = '\0'; // Remove newline character

    printf("Enter your Student ID: ");
    scanf("%s", Student_ID);
    getchar(); // Clear newline left in input buffer

    printf("Enter your Degree Programme: ");
    fgets(Degree_Programme, sizeof(Degree_Programme), stdin);
    Degree_Programme[strcspn(Degree_Programme, "\n")] = '\0';

    printf("Why are you studying this programme? ");
    fgets(Reason, sizeof(Reason), stdin);
    Reason[strcspn(Reason, "\n")] = '\0';

    // --- Display the user's informati on ---
    printf("\n----- PERSONAL INFORMATION -----\n");
    printf("Name: %s\n", Name);
    printf("Student ID: %s\n", Student_ID);
    printf("Degree Programme: %s\n", Degree_Programme);
    printf("Reason for Studying: %s\n", Reason);

    // --- Perform arithmetic operations using digits from Student ID ---
    // We'll use the first two digits from the student ID for calculations
    int num1 = Student_ID[0] - '0';  // Convert first character to number
    int num2 = Student_ID[1] - '0';  // Convert second character to number

    printf("\n----- CALCULATIONS USING DIGITS FROM STUDENT ID -----\n");
    printf("First digit: %d\n", num1);
    printf("Second digit: %d\n", num2);

    printf("Addition (+): %d + %d = %d\n", num1, num2, num1 + num2);
    printf("Subtraction (-): %d - %d = %d\n", num1, num2, num1 - num2);
    printf("Multiplication (*): %d * %d = %d\n", num1, num2, num1 * num2);

    if (num2 != 0)
        printf("Division (/): %d / %d = %.2f\n", num1, num2, (float)num1 / num2);
    else
        printf("Division cannot be performed (second digit is 0)\n");

    // --- End of Program ---
    printf("\nProgram completed successfully!\n");

    return 0;
}
