#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    int a = 0, b = n - 1;

    // As the range of input is 1 <= N <= 20, we don't need to worry about our O(N*N) complexity

    for (int i = 0; i < (n - 1) / 2; i++)
    {
        for (int j = 0; j < n; j++)
        {

            if (j == a)
            {
                cout << "\\";
            }
            else if (j == b)
            {
                cout << "/";
            }
            else
            {
                cout << " ";
            }
        }
        a++;
        b--;

        cout << endl;
    }

    for (int i = 0; i < (n - 1) / 2; i++)
    {
        cout << " ";
    }

    cout << "X" << endl;

    a--;
    b++;

    for (int i = 0; i < (n - 1) / 2; i++)
    {
        for (int j = 0; j < n; j++)
        {

            if (j == a)
            {
                cout << "/";
            }
            else if (j == b)
            {
                cout << "\\";
            }
            else
            {
                cout << " ";
            }
        }
        a--;
        b++;

        cout << endl;
    }

    return 0;
}