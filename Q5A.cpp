#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long T;
    cin >> T;
    while (T--)
    {
        long long n, h, w;
        cin >> n >> h >> w;
        long long left = 0;
        long long right = max(h,w) * n;
        long long answer = right;
        while (left <= right)
        {
            long long mid = left + (right - left) / 2;
            long long rows = mid / h;
            long long cols = mid / w;
            if (rows>0 && cols>0 && rows*cols>= n)
            {
                answer=mid;
                right= mid-1;
            }
            else
            {
                left=mid+1;
            }
        }
        cout << answer << "\n";
    }
    return 0;
}
