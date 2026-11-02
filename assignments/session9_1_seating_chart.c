/*
 * Assignment 9.1 - PSCL185 C Programming Lab
 * Library reading hall seating chart using a 2D array.
 * 1 = occupied, 0 = empty.
 * Displays the chart and provides: seat count, booking (update
 * to 1) and cancellation (update to 0).
 */
#include <stdio.h>
#define ROWS 4
#define COLS 5

void displayChart(int seats[ROWS][COLS]);
int countVacant(int seats[ROWS][COLS]);

int main(void)
{
    int seats[ROWS][COLS] = {
        {0, 1, 0, 0, 1},
        {1, 0, 0, 1, 0},
        {0, 0, 1, 0, 0},
        {1, 1, 0, 0, 0}
    };
    int row, col, option;

    do
    {
        displayChart(seats);
        printf("\nVacant seats: %d | Occupied seats: %d\n",
               countVacant(seats), ROWS * COLS - countVacant(seats));
        printf("\n1.Book a seat  2.Cancel a seat  3.Refresh/Exit\n");
        printf("Enter option: ");
        scanf("%d", &option);

        switch (option)
        {
            case 1:
                printf("Enter row (1-%d) and column (1-%d): ", ROWS, COLS);
                scanf("%d %d", &row, &col);
                if (row < 1 || row > ROWS || col < 1 || col > COLS)
                    printf("Invalid position!\n");
                else if (seats[row - 1][col - 1] == 1)
                    printf("Seat already occupied!\n");
                else
                {
                    seats[row - 1][col - 1] = 1;
                    printf("Seat booked successfully.\n");
                }
                break;

            case 2:
                printf("Enter row (1-%d) and column (1-%d): ", ROWS, COLS);
                scanf("%d %d", &row, &col);
                if (row < 1 || row > ROWS || col < 1 || col > COLS)
                    printf("Invalid position!\n");
                else if (seats[row - 1][col - 1] == 0)
                    printf("Seat is already vacant!\n");
                else
                {
                    seats[row - 1][col - 1] = 0;
                    printf("Booking cancelled successfully.\n");
                }
                break;

            default:
                printf("Exit.\n");
                option = 3;
        }
        printf("\n");
    } while (option != 3);

    return 0;
}

/* Prints the seating chart */
void displayChart(int seats[ROWS][COLS])
{
    int r, c;

    printf("\n----- SEATING CHART (1=occupied, 0=vacant) -----\n");
    printf("    ");
    for (c = 0; c < COLS; c++)
        printf("%3d", c + 1);
    printf("\n");

    for (r = 0; r < ROWS; r++)
    {
        printf("R%d  ", r + 1);
        for (c = 0; c < COLS; c++)
            printf("%3d", seats[r][c]);
        printf("\n");
    }
}

/* Counts vacant (0) seats */
int countVacant(int seats[ROWS][COLS])
{
    int r, c, vacant = 0;

    for (r = 0; r < ROWS; r++)
        for (c = 0; c < COLS; c++)
            if (seats[r][c] == 0)
                vacant++;

    return vacant;
}
