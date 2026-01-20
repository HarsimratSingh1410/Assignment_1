#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of elements:"<<endl;
    cin >> n;
    vector<int> v(n);
    cout<<"Enter the elements:"<<endl;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    sort(v.begin(), v.end());
    int ans = v[n-1] + v[n-2];
    cout << ans << endl;
    return 0;
}
