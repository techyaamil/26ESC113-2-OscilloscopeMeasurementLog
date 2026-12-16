#include <stdio.h>

int main()
{
    char name[50][30];
    float vpp[50], freq[50], per[50];
    float sum;
    int count = 0, choice, i, sno;

    do
    {
        printf("\n===== OSCILLOSCOPE MEASUREMENT LOG =====\n");

        printf("1. Add measurement\n");
        printf("2. View all measurements\n");
        printf("3. Search by S.No.\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (count == 50)
                {
                    printf("Array full\n");
                }
                else
                {
                    printf("Enter signal name: ");
                    scanf(" %29[^\n]", name[count]);

                    printf("Enter Vpp and frequency: ");
                    scanf("%f %f", &vpp[count], &freq[count]);

                    if (freq[count] <= 0)
                    {
                        printf("Frequency must be greater than 0\n");
                    }
                    else
                    {
                        per[count] = 1 / freq[count];

                        count++;

                        printf("Added. S.No. = %d, T = %.6f s\n", count, per[count - 1]);
                    }
                }
                break;

            case 2:
                if (count == 0)
                {
                    printf("No measurements yet\n");
                }
                else
                {
                    sum = 0;

                    printf("S.No. Signal         Vpp(V) Freq(Hz) T(s)\n");

                    for (i = 0; i < count; i++)
                    {
                        printf("%-5d %-14s %-7.2f %-9.2f %.6f\n", i + 1, name[i], vpp[i], freq[i], per[i]);

                        sum = sum + vpp[i];
                    }

                    printf("Average Vpp = %.2f V\n", sum / count);
                }
                break;

            case 3:
                printf("Enter S.No.: ");
                scanf("%d", &sno);

                if (sno < 1 || sno > count)
                {
                    printf("S.No. not found\n");
                }
                else
                {
                    i = sno - 1;

                    printf("%d %s %.2f V %.2f Hz T = %.6f s\n", sno, name[i], vpp[i], freq[i], per[i]);
                }
                break;

            case 4:
                printf("Goodbye\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 4);

    return 0;
}
