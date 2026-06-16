#include <stdio.h>
#include "sll.h"

typedef struct Caine
{
    int varsta;
    char *nume;
} Caine;

void prezentare(Caine c)
{
    printf("Am %d ani.", c.varsta);
}