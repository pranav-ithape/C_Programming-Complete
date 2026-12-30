#include <stdio.h>

int main(){
    int age = 45;

    if(age>60){
        printf("you can drive car ahe yo are a senoir citzen\n");
    }
    else if(age>40){
        printf("You can drive car and you are a elder\n");

    }

    else if(age>18){
        printf("Your can drive");

    }

    else{
        printf("You cannot drive");
    }
    
    return 0;
}