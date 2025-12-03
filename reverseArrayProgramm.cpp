#include <iostream>
using namespace std;

void arrayReverse(int nums[], int total);

int main()
{
    system("cls");

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int values[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> values[i];
    }

    arrayReverse(values, n);

    cout << "\nReversed Array:\n";
    for (int i = 0; i < n; i++)
    {
        cout << values[i];
        if (i < n - 1)
            cout << ", ";
    }

    cout << "\n\n";
    return 0;
}

void arrayReverse(int nums[], int total)
{
    int left = 0;
    int right = total - 1;

    while (left < right)
    {

        int hold = nums[left];
        nums[left] = nums[right];
        nums[right] = hold;
        
        left++;
        right--;
    }
}

