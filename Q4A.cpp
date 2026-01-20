#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cout<<"Enter the value of n and k"<<endl;
    cin >> n >> k;
    vector<int> A(n);
    cout<<"Enter the elements:";
    for (int i = 0; i < n; i++)
        cin >> A[i];
    int specialty = 0;
    for (int l = 0; l < n; l++)
    {
        int countGreater = 0;
        for (int i = 0; i < n; i++)
        {
            if (A[i] > A[l]){
                countGreater++;
            }
        }
        if (countGreater >= k){
            specialty += A[l];
        }
    }
    cout << specialty << endl;
    return 0;
}
