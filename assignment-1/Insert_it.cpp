#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n, m, x;
    cin >> n;

    // ***** Here is the lengthy raw code with O(N*N) complexity *****

    // int a[n];
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> a[i];
    // }

    // cin >> m;
    // int b[m];
    // for (int i = 0; i < m; i++)
    // {
    //     cin >> b[i];
    // }

    // cin >> x;

    // int c[n + m];

    // for (int i = 0; i <= x; i++)
    // {

    //     if (i == x)
    //     {
    //         int k = i;
    //         for (int j = 0; j < m; j++)
    //         {
    //             c[k] = b[j];
    //             k++;
    //         }
    //     }
    //     else if (i < x)
    //     {
    //         c[i] = a[i];
    //     }
    // }

    // int j = x;
    // for (int i = x + m; i < n + m; i++)
    // {
    //     c[i] = a[j];
    //     j++;
    // }

    // for (int i = 0; i < n + m; i++)
    // {
    //     cout << c[i] << " ";
    // }

    // ***** The next part is the easier version with lower complexity *****

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cin >> m;
    vector<int> b(m);
    for (int i = 0; i < m; i++)
    {
        cin >> b[i];
    }

    cin >> x;

    a.insert(a.begin() + x, b.begin(), b.end());

    for (int c : a)
    {
        cout << c << " ";
    }

    return 0;
}