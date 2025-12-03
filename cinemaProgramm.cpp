#include <iostream>
using namespace std;

int main()
{
    system("cls");

    int totalRows, totalCols;
    cout << "Enter number of rows: ";
    cin >> totalRows;

    cout << "Enter number of columns: ";
    cin >> totalCols;

    int totalSeats = totalRows * totalCols;

    int bookedList[totalSeats] = {0};
    char seatStatus[totalSeats];
    int bookedCounter = 0;

    for (int i = 0; i < totalSeats; i++)
    {
        seatStatus[i] = 'F'; 
    }

    bool continueBooking = true;
    char userChoice;

    while (continueBooking)
    {
        int seatNumber = 1;
        int idx = 0;

        cout << "\nCurrent Seating Map:\n\n";

        for (int r = 0; r < totalRows; r++)
        {
            for (int c = 0; c < totalCols; c++)
            {
                cout << "Seat " << seatNumber
                     << "(" << r + 1 << "-" << c + 1 << "-" << seatStatus[idx] << ")\t";
                seatNumber++;
                idx++;
            }
            cout << "\n\n";
        }

        int selectSeat;
        cout << "Enter seat number to book: ";
        cin >> selectSeat;

        if (selectSeat < 1 || selectSeat > totalSeats)
        {
            cout << "Invalid seat number!\n";
        }
        else
        {
            bool alreadyBooked = false;
            for (int i = 0; i < bookedCounter; i++)
            {
                if (bookedList[i] == selectSeat)
                {
                    alreadyBooked = true;
                    break;
                }
            }

            if (alreadyBooked)
            {
                cout << "That seat is already booked!\n";
            }
            else
            {
                bookedList[bookedCounter] = selectSeat;
                bookedCounter++;
                seatStatus[selectSeat - 1] = 'R';
                cout << "Seat " << selectSeat << " successfully booked!\n";
            }
        }

        cout << "\nPress q to quit or c to continue: ";
        cin >> userChoice;

        if (userChoice == 'q')
        {
            continueBooking = false;
        }
        else if (userChoice == 'c')
        {
            continueBooking = true;
        }
        else
        {
            cout << "Invalid choice, continuing...\n";
        }
    }

    return 0;
}
