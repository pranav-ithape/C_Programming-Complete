/*1. Write a C program to calculate the area of a rectangle:
a. Using hard coded inputs.
b. Using inputs supplied by the user.
*/


#include <stdio.h>

int main(){
    int length, breadth;
    printf("Enter the length of the rectangle: ");
    scanf("%d", &length);
    printf("Enter the breadth of the rectangle: ");
    scanf("%d", &breadth);
    printf("The area of the recangle is: %d", length*breadth);
    return 0;
}