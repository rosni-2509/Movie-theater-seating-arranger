#include <stdio.h>
#define ROWS 5
#define COLS 5

// Function declarations
void initializeSeats(char seats[ROWS][COLS]);
void displaySeats(char seats[ROWS][COLS]);
void bookSeat(char seats[ROWS][COLS]);
void cancelSeat(char seats[ROWS][COLS]);

int main() {
    char seats[ROWS][COLS];
    int choice;

    initializeSeats(seats);

    while (1) {
        printf("\n--- Movie Theater Seating Arranger ---\n");
        printf("1. Display Seats\n");
        printf("2. Book a Seat\n");
        printf("3. Cancel Booking\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                displaySeats(seats);
                break;
            case 2:
                bookSeat(seats);
                break;
            case 3:
                cancelSeat(seats);
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}

// Initializes all seats to available ('O')
void initializeSeats(char seats[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++)
        for (int j = 0; j < COLS; j++)
            seats[i][j] = 'O';
}

// Displays the seating chart
void displaySeats(char seats[ROWS][COLS]) {
    printf("\nSeating Arrangement (O = Open, X = Booked):\n");
    printf("   ");
    for (int j = 0; j < COLS; j++)
        printf(" %d", j+1);
    printf("\n");

    for (int i = 0; i < ROWS; i++) {
        printf("R%d ", i+1);
        for (int j = 0; j < COLS; j++) {
            printf(" %c", seats[i][j]);
        }
        printf("\n");
    }
}

// Books a seat if available
void bookSeat(char seats[ROWS][COLS]) {
    int row, col;
    printf("Enter row (1-%d): ", ROWS);
    scanf("%d", &row);
    printf("Enter column (1-%d): ", COLS);
    scanf("%d", &col);

    if (row < 1 || row > ROWS || col < 1 || col > COLS) {
        printf("Invalid seat selection.\n");
        return;
    }

    if (seats[row-1][col-1] == 'X') {
        printf("Seat already booked.\n");
    } else {
        seats[row-1][col-1] = 'X';
        printf("Seat booked successfully.\n");
    }
}

// Cancels a booked seat
void cancelSeat(char seats[ROWS][COLS]) {
    int row, col;
    printf("Enter row (1-%d): ", ROWS);
    scanf("%d", &row);
    printf("Enter column (1-%d): ", COLS);
    scanf("%d", &col);

    if (row < 1 || row > ROWS || col < 1 || col > COLS) {
        printf("Invalid seat selection.\n");
        return;
    }

    if (seats[row-1][col-1] == 'O') {
        printf("Seat is already available.\n");
    } else {
        seats[row-1][col-1] = 'O';
        printf("Booking cancelled successfully.\n");
    }
}