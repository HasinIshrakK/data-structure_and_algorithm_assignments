#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // The next one is our usual one with O(N*N) complexity

    // for (int i = 0; i < n - 1; i++)
    // {
    //     for (int j = i + 1; j < n; j++)
    //     {
    //         if (a[i] == a[j])
    //         {
    //             cout << "YES";
    //             return 0;
    //         }
    //     }
    // }
    // cout << "NO";


    // The next one is an improved version with O(NlogN) complexity

    sort(a, a + n);
    for (int i = 0; i < n; i++)
    {
        if (a[i] == a[i + 1])
        {
            cout << "YES";
            return 0;
        }
    }

    cout << "NO";

    return 0;
}