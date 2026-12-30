#include <stdio.h>

int main(){
    char i = 'A';
    char* j = &i; // j is a pointer pointing to i (j is a character pointer) 
    char** m = &j; // m is a pointer pointing to j (m is a pointer to a character pointer)
    
    float k = 5.232;
    float* k1 = &k;
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n", j);
    printf("The address of k is %p\n", &k);
    printf("The address of k is %p\n", k1);
    printf("The address of j is %p\n", m);

    printf("The value at address j is %d\n", *(&i));

    return 0;
}