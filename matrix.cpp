#include <iostream>
using namespace std;

class MAT
{
    int m, n;
    int mat[10][10]; // max size 10x10 for simplicity

public:
    // Constructor
    MAT(int rows, int cols)
    {
        m = rows;
        n = cols;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                mat[i][j] = 0;
    }

    // Input matrix
    void input()
    {
        cout << "Enter elements of " << m << "x" << n << " matrix:\n";
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                cin >> mat[i][j];
    }

    // Display matrix
    void display()
    {
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
                cout << mat[i][j] << " ";
            cout << endl;
        }
    }

    // Addition
    MAT add(MAT B)
    {
        MAT temp(m, n);
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                temp.mat[i][j] = mat[i][j] + B.mat[i][j];
        return temp;
    }

    // Subtraction
    MAT subtract(MAT B)
    {
        MAT temp(m, n);
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                temp.mat[i][j] = mat[i][j] - B.mat[i][j];
        return temp;
    }

    // Multiplication
    MAT multiply(MAT B)
    {
        MAT temp(m, B.n);
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < B.n; j++)
            {
                temp.mat[i][j] = 0;
                for (int k = 0; k < n; k++)
                    temp.mat[i][j] += mat[i][k] * B.mat[k][j];
            }
        }
        return temp;
    }
};

int main()
{
    int m, n;
    cout << "Enter rows and columns: ";
    cin >> m >> n;

    MAT A(m, n), B(m, n);
    cout << "Matrix A:\n";
    A.input();
    cout << "Matrix B:\n";
    B.input();

    cout << "\nA + B:\n";
    (A.add(B)).display();
    cout << "\nA - B:\n";
    (A.subtract(B)).display();

    if (m == n)
    {
        cout << "\nA * B:\n";
        (A.multiply(B)).display();
    }
    else
    {
        cout << "\nMultiplication not possible for non-square matrices.\n";
    }

    return 0;
}
