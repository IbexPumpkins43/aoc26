#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int num;
    int count;
} part_a_row_t;

static int part_a_qsort_comp(const void* a, const void* b)
{
    int x = (*(part_a_row_t*)a).count;
    int y = (*(part_a_row_t*)b).count;
    return (y > x) - (y < x);
}

static int part_a(void)
{
    FILE* file = fopen("day1.dat", "r");
    if (file == NULL)
    {
        perror("fopen");
        exit(EXIT_FAILURE);
    }

    part_a_row_t rows[1000] = {0};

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
        rows[n].num = n;
        rows[n].count++;
    }

    fclose(file);

    qsort(rows, 1000, sizeof(rows[0]), part_a_qsort_comp);

    return rows[0].num * rows[1].num * rows[2].num;
}

int part_b(void)
{

}


int main(void)
{
    printf("Part A: %d\n", part_a());
    printf("Part B: %d\n", part_b());
    return 0;
}