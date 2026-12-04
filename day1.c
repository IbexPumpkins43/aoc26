#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int num;
    int count;
} row_t;

static int qsort_comp(const void* a, const void* b)
{
    int x = (*(row_t*)a).count;
    int y = (*(row_t*)b).count;
    return (y > x) - (y < x);
}

int main(void)
{
    FILE* file = fopen("day1.dat", "r");
    if (file == NULL)
    {
        perror("fopen");
        return EXIT_FAILURE;
    }

    row_t rows[1000] = {0};
    int uniq_count = 0;

    while (!feof(file))
    {
        char num[4] = {0};
        char c = 0;
        for (int i = 0; !feof(file) && !isspace(c); i++)
        {
            c = fgetc(file);
            num[i] = c;
        }

        int n = atoi(num);
        if (rows[n].num != n)
        {
            rows[n].num = n;
            uniq_count++;
        }
        rows[n].count++;
    }

    fclose(file);

    qsort(rows, 1000, sizeof(rows[0]), qsort_comp);

    int part_one = rows[0].num * rows[1].num * rows[2].num;
    printf("Part 1: %d\n", part_one);

    int part_two = rows[uniq_count - 3].num * rows[uniq_count - 2].num * rows[uniq_count - 1].num;
    printf("Part 2: %d\n", part_two);

    return 0;
}