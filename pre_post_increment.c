// #include <stdio.h>

// int main()
// {
//     for (int i = 1; i<5; i++){
//         printf("i = %d\n", i);
//     }
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int x = 10;
//     int y = x++;
//     printf("x = %d, y = %d\n", x, y); // x = 11, y = 10
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int x = 10;
//     int y = x++;
//     int z = ++y;

//     printf("%d", z++);  
//     // x=11 , y =10 , z= 11 y=11, z=11, z=11
//     return 0;
// }

#include <stdio.h>

int main()
{
    int x = 10;
    ++x;
    printf("%d", ++x); //12
    return 0;
}