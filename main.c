#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n;
    printf ("enterer un entier :");
    scanf("%d",&n);
    for (i=1;i<=10 ;i++){

    printf ("%d x %d = %d \n",n,i ,i*n);
    }
    return 0;
}
