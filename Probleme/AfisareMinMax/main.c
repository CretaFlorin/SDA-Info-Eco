#include <stdio.h>

int n;
int l[1005];
int minim, maxim;
int poz_min, poz_max;

int main()
{

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &l[i]);
    }

    minim = l[0];
    maxim = l[0];

    for (int i = 0; i < n; i++)
    {
        if (l[i] > maxim)
        {
            maxim = l[i];
            poz_max = i;
        }

        if (l[i] < minim)
        {
            minim = l[i];
            poz_min = i;
        }
    }

    if (poz_min < poz_max)
    {

        for (int i = poz_min; i <= poz_max; i++)
        {
            printf("%d ", l[i]);
        }
    } else {
        for (int i = poz_max; i <= poz_min; i++)
        {
            printf("%d ", l[i]);
        }
    }

    return 0;
}