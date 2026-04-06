#include <stdio.h>
int main(void)
{

    int nMin = 0;
    int arr[] = {30, 40, 10, 50, 20};

    for (int j = 0; j < 5; ++j)
    {
        for (int i = j + 1; i < 5; ++i)
        {
            if (arr[j] > arr[i])
            {
                int temp = arr[j];
                arr[j] = arr[i];
                arr[i] = temp;
            }
        }
        for (int i = 0; i < 5; ++i)
            printf("%d\t", arr[i]);
        putchar('\n');
    }
}