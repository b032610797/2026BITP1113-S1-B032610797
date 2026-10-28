#include <iostream>
using namespace std;

int main()
{
    char letter;
    int row, column;
    int i, j;

    do
    {
        cout << "Enter your favourite letter: ";
        cin >> letter;

        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        if (row == 0)
        {
            cout << "Program terminated";
            break;
        }

        cout << "Enter the column number (column >= row): ";
        cin >> column;

        while (column < row)
        {
            cout << "Enter the column number (column >= row): ";
            cin >> column;
        }

        for (i = 0; i < row; i++)
        {
            for (j = 0; j < column - i; j++)
            {
                cout << letter;
            }

            cout << endl;
        }

        cout << endl;

    } while (row != 0);

    return 0;
}
