#include <stdio.h>

#define STU 10
#define SUB 5

struct student
{
    int roll;
    char name[20];
    int marks[SUB];
    int total;
    float avg;
};

int main()
{
    struct student s[STU];
    int i, j;

    /* Input */
    for (i = 0; i < STU; i++)
    {
        printf("\nEnter Student %d Details\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;
        for (j = 0; j < SUB; j++)
        {
            printf("Subject %d Marks: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total = s[i].total + s[i].marks[j];
        }

        s[i].avg = s[i].total / 5.0;
    }

    /* Display Result */
    printf("\n\nRoll\tName\tTotal\tAverage\n");
    for (i = 0; i < STU; i++)
    {
        printf("%d\t%s\t%d\t%.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].avg);
    }

    /* Top 3 Rank Students */
    printf("\nTop 3 Students:\n");
    for (i = 0; i < 3; i++)
    {
        int max = i;
        for (j = i + 1; j < STU; j++)
        {
            if (s[j].avg > s[max].avg)
                max = j;
        }

        if (max != i)
        {
            struct student temp = s[i];
            s[i] = s[max];
            s[max] = temp;
        }

        printf("Rank %d: %s (Avg = %.2f)\n",
               i + 1, s[i].name, s[i].avg);
    }

    /* Highest Marks in Each Subject */
    printf("\nHighest Marks in Each Subject:\n");
    for (j = 0; j < SUB; j++)
    {
        int high = s[0].marks[j];
        int index = 0;

        for (i = 1; i < STU; i++)
        {
            if (s[i].marks[j] > high)
            {
                high = s[i].marks[j];
                index = i;
            }
        }

        printf("Subject %d: %s (%d marks)\n",
               j + 1, s[index].name, high);
    }

    return 0;
}