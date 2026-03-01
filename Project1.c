#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int rolldice();

int main()
{
    srand(time(NULL));

    char p1, p2;
    int p = 0, q = 0;
    int r;

    printf("Welcome to Snakes and Ladders.\n\n");

    printf("Player 1 Enter the first Alphabet of your name:\n");
    scanf(" %c", &p1);

    printf("Player 2 Enter the first Alphabet of your name:\n");
    scanf(" %c", &p2);

    while (p < 40 && q < 40)
    {
        printf("\n%c Please Enter 1 to roll the dice:\n", p1);
        scanf("%d", &r);

        if (r == 1)
        {
            int t = rolldice();
            printf("%c your number on the dice is %d\n", p1, t);

            p = p + t;
            printf("Your current position is %d\n", p);

            if (p == 11)
            {
                printf("\nYay! Ladder! Moved from %d to %d.\n", p, p + 6);
                p = p + 6;
            }
            else if (p == 28)
            {
                printf("\nYay! Ladder! Moved from %d to %d.\n", p, p + 5);
                p = p + 5;
            }
            else if (p == 18)
            {
                printf("\nYay! Ladder! Moved from %d to %d.\n", p, p + 7);
                p = p + 7;
            }
            else if (p == 30)
            {
                printf("\nYay! Ladder! Moved from %d to %d.\n", p, p + 8);
                p = p + 8;
            }
            else if (p == 16)
            {
                printf("\nOh no! Snake! Slid from %d to %d.\n", p, p - 4);
                p = p - 4;
            }
            else if (p == 10)
            {
                printf("\nOh no! Snake! Slid from %d to %d.\n", p, p - 2);
                p = p - 2;
            }
            else if (p == 38)
            {
                printf("\nOh no! Snake! Slid from %d to %d.\n", p, p - 10);
                p = p - 10;
            }
            else if (p == 31)
            {
                printf("\nOh no! Snake! Slid from %d to %d.\n", p, p - 6);
                p = p - 6;
            }
        }

        if (p >= 40)
        {
            printf("Congratulations %c WON!!\n", p1);
            break;
        }

        printf("\n%c Please Enter 1 to roll the dice:\n", p2);
        scanf("%d", &r);

        if (r == 1)
        {
            int t = rolldice();
            printf("%c your number on the dice is %d\n", p2, t);

            q = q + t;
            printf("Your current position is %d\n", q);

            if (q == 11)
            {
                printf("\nYay! Ladder! Moved from %d to %d.\n", q, q + 6);
                q = q + 6;
            }
            else if (q == 28)
            {
                printf("\nYay! Ladder! Moved from %d to %d.\n", q, q + 5);
                q = q + 5;
            }
            else if (q == 18)
            {
                printf("\nYay! Ladder! Moved from %d to %d.\n", q, q + 7);
                q = q + 7;
            }
            else if (q == 30)
            {
                printf("\nYay! Ladder! Moved from %d to %d.\n", q, q + 8);
                q = q + 8;
            }
            else if (q == 16)
            {
                printf("\nOh no! Snake! Slid from %d to %d.\n", q, q - 4);
                q = q - 4;
            }
            else if (q == 10)
            {
                printf("\nOh no! Snake! Slid from %d to %d.\n", q, q - 2);
                q = q - 2;
            }
            else if (q == 38)
            {
                printf("\nOh no! Snake! Slid from %d to %d.\n", q, q - 10);
                q = q - 10;
            }
            else if (q == 31)
            {
                printf("\nOh no! Snake! Slid from %d to %d.\n", q, q - 6);
                q = q - 6;
            }
        }

        if (q >= 40)
        {
            printf("Congratulations %c WON!!\n", p2);
            break;
        }
    }

    return 0;
}

int rolldice()
{
    return rand() % 6 + 1;
}