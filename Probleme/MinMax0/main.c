#include <stdio.h>

int arr[1005];
int n;
int minim, maxim;

int main()
{
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    minim = arr[0];
    maxim = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < minim)
        {
            minim = arr[i];
        }
        if (arr[i] > maxim)
        {
            maxim = arr[i];
        }
    }

    printf("%d %d", minim, maxim);

    return 0;
}
