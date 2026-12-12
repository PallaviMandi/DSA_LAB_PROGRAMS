#include <stdio.h>

#define MAX 100

int main()
{
    int ht[MAX], n, m, key;
    int i, h, index;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    printf("Enter size of hash table: ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX || n > m || n < 0)
    {
        printf("Invalid input");
        return 0;
    }


    for (i = 0; i < m; i++)
        ht[i] = -1;


    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        if (key < 1000 || key > 9999)
        {
            printf("Invalid key\n");
            i--;
            continue;
        }

        h = key % m;
        index = h;


        while (ht[index] != -1)
        {
            index = (index + 1) % m;
        }

        ht[index] = key;
    }


    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
            printf("%d\tEMPTY\n", i);
        else
            printf("%d\t%d\n", i, ht[i]);
    }

    return 0;
}
