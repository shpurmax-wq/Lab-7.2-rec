#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

void CreateRow(int** a, int row, int n, int Low, int High, int col)
{
    a[row][col] = Low + rand() % (High - Low + 1);
    if (col < n - 1)
        CreateRow(a, row, n, Low, High, col + 1);
}

void CreateMatrix(int** a, int n, int Low, int High, int row)
{
    CreateRow(a, row, n, Low, High, 0);
    if (row < n - 1)
        CreateMatrix(a, n, Low, High, row + 1);
}

void PrintRow(int** a, int row, int n, int col)
{
    cout << setw(4) << a[row][col];
    if (col < n - 1)
        PrintRow(a, row, n, col + 1);
    else
        cout << endl;
}

void PrintMatrix(int** a, int n, int row)
{
    PrintRow(a, row, n, 0);
    if (row < n - 1)
        PrintMatrix(a, n, row + 1);
    else
        cout << endl;
}

int MinDiag(int** a, int n, int i)
{
    if (i == n - 1)
        return a[i][i];
    int nextMin = MinDiag(a, n, i + 1);
    return (a[i][i] < nextMin ? a[i][i] : nextMin);
}

int main()
{
    srand((unsigned)time(NULL));

    int N;
    cout << "N = ";
    cin >> N;

    int** a = new int* [N];
    for (int i = 0; i < N; i++)
        a[i] = new int[N];

    int Low = -9, High = 9;

    CreateMatrix(a, N, Low, High, 0);
    PrintMatrix(a, N, 0);

    int result = MinDiag(a, N, 0);
    cout << "Min on main diagonal = " << result << endl;

    for (int i = 0; i < N; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}
