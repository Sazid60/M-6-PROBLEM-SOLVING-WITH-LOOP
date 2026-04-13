#include <stdio.h>
#include<limits.h>

int main()
{
    int totalnums;
    int max = INT_MIN;
    scanf("%d", &totalnums);

    for (int i = 0; i < totalnums; i++)
    {
        int val;
        scanf("%d", &val);

        if(val > max){
            max = val;
        }
    }

    printf("%d",max);
    return 0;
}