#include <stdio.h>

int main()
{

    // int a = 5;
    // int b = a++;

    // printf("%d ", -17%5);

    // int i = 5;
    // printf("%d %d", i++, ++i);

    // int x = 10;
    //     int *p = &x;
    //     *p += 5;
    //     printf("%d", x);

    // int x = 2;
    // switch (x)
    // {
    // case 1:
    //     printf("A");
    // case 2:
    //     printf("B");
    // case 3:
    //     printf("C");
    // default:
    //     printf("D");
    // }

    // int x = 0;
    // if (x != 0)
    //     if (x > 5)
    //         printf("A");
    //     else
    //         printf("B");

    // for (int i = 0; i < 4; i++)
    // {
    //     for (int j = 0; j < 4; j++)
    //     {
    //         if (j == 2)
    //             break;
    //         printf("*");
    //     }
    // }

    int fun(int n){
        if (n == 0)
            return 0;
        return n + fun(n-1);
    }

    return 0;
}