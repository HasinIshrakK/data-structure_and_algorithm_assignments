#include <bits/stdc++.h>
using namespace std;

int complexFunc()
{

    int n, flg = 0;
    cin >> n;

    int a[n];
    int b[n];
    for (int j = 0; j < n; j++)
    {
        cin >> a[j];
        b[j] = a[j];
    }

    sort(b, b + n);

    for (int j = 0; j < n; j++)
    {
        if (a[j] != b[j])
        {
            flg = 1;
        }
    }

    if (flg)
    {
        cout << "NO" << endl;
    }
    else
    {
        cout << "YES" << endl;
    }
    return 0;
}

void simpleFunc()
{

    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++)
    {
        if (i > 0 && a[i - 1] > a[i])
        {
            cout << "NO" << endl;
            return;
        }
    }

    cout << "YES" << endl;
    return;
}

void simpleFunc2()
{

    int n, x = 0, flg = 0;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int tmp;
        cin >> tmp;
        if (x > tmp)
        {
            flg = 1;
        }

        x = tmp;
    }

    flg ? cout << "NO" << endl : cout << "YES" << endl;
    return;
}

int main()
{

    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        // complexFunc();  // Complexity is O(N*NlogN)
        // simpleFunc(); // Complexity is O(N*N)
        simpleFunc2(); // Complexity is O(N*N)
    }

    return 0;
}