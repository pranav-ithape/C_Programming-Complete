#include<stdio.h>

int main() {
    int a; //Variable declaration
    int b; //Variable declaration
    int pranav; //Variable declaration
    int Pranav; // case sensitive variable declaration and different from pranav
    int pranav_ithape; // allowed because of underscore in variable name
    int _pranav; // allowed because of underscore in variable name
    int harry#code; // not allowed because of special character in variable name
    int code with harry; // not allowed because of space in variable name
    int 1code; // not allowed because variable name cannot start with a number
    int code1; // allowed because variable name can end with a number
    
    int c = 10; //Variable declaration and initialization
    float d = 10.5; //Variable declaration and initialization
    char e = 'A'; //Variable declaration and initialization
    return 0;
}