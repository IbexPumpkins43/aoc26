#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    FILE* file = fopen("day2.dat", "r");
    if (file == NULL)
    {
        perror("fopen");
        return EXIT_FAILURE;
    }

    char* sequence = "roygbv";
    int distance = 0;
    char c = 0;
    while (!feof(file) && (c = (char)fgetc(file)) && !isspace(c))
    {
        int sequence_idx = 0;
        do
        {
            sequence_idx = ++distance % strlen(sequence);
        }
        while (sequence[sequence_idx] != c);
    }

    fclose(file);

    printf("Part 1: %d\n", distance);

    return 0;
}