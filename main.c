#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int m;
    int n;
    printf("input n:\n");
    scanf("%d", &n);
    printf("input m\n");
    scanf("%d", &m);

    int *coefn;
    coefn = (int*)calloc((n + 1), sizeof(int));

    int *coefm;
    coefm = (int*)calloc((m + 1), sizeof(int));

    int *result;
    result = (int*)calloc((n+m +1 ),sizeof(int));

    printf("input first polinom:\n");
    for(int i = 0; i <= n; i ++)
    {
        scanf("%d", (coefn + i));
    }

    printf("input second polinom:\n");
    for(int i = 0; i <= m; i ++)
    {
        scanf("%d", (coefm + i));
    }

    for(int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= m; j ++)
        {
            *(result + (i + j)) += *(coefn + i ) * *(coefm + j);
        }
    }

    printf("result:\n");
    for(int i = 0;i <= n + m; i ++)
    {
        if (*(result + i) != 0) {
            printf("%dx^%d ", *(result + i), i);
        }
    }

    return 0;
}