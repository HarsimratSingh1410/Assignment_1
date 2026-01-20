#include <bits/stdc++.h>
using namespace std;
bool canDivide(vector<int>& A, int n, int m, int maxAllowedOR)
{
    int segments = 1;
    int currentOR = 0;
    for (int i = 0; i < n; i++)
    {
        currentOR |= A[i];
        if (currentOR > maxAllowedOR)
        {
            segments++;
            currentOR = A[i];
            if (segments > m)
                return false;
        }
    }
    return true;
}
int minimizeMaxOR(vector<int>& A, int n, int m)
{
    int low = 0, high = 0;
    for (int x : A)
        high |= x;
    int answer = high;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (canDivide(A, n, m, mid))
        {
            answer = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return answer;
}
int main()
{
    int n, m;
    cin >>  n >> m;
    vector<int> A(n);
    for (int i = 0; i < n; i++)
        cin >> A[i];
    cout << minimizeMaxOR(A, n, m) << endl;
    return 0;
}
