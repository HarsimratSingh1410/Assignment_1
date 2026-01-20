#include <bits/stdc++.h>
using namespace std;
struct Point {
    double x, y;
};

double distanceBetween(Point a, Point b)
{
    return sqrt((a.x - b.x) * (a.x - b.x) +
                (a.y - b.y) * (a.y - b.y));
}
double bruteForceClosest(vector<Point>& points, int left, int right)
{
    double minDistance = DBL_MAX;
    for (int i = left; i <= right; i++)
    {
        for (int j = i + 1; j <= right; j++)
        {
            minDistance = min(minDistance,
                              distanceBetween(points[i], points[j]));
        }
    }
    return minDistance;
}
double closestInStrip(vector<Point>& strip, double d)
{
    double minDistance = d;
    sort(strip.begin(), strip.end(),
         [](Point a, Point b) {
             return a.y < b.y;
         });
    for (int i = 0; i < strip.size(); i++)
    {
        for (int j = i + 1;
             j < strip.size() && (strip[j].y - strip[i].y) < minDistance;
             j++)
        {
            minDistance = min(minDistance,
                              distanceBetween(strip[i], strip[j]));
        }
    }
    return minDistance;
}
double closestPairUtil(vector<Point>& points, int left, int right)
{
    if (right - left <= 3)
        return bruteForceClosest(points, left, right);
    int mid = (left + right) / 2;
    Point midPoint = points[mid];
    double leftDistance = closestPairUtil(points, left, mid);
    double rightDistance = closestPairUtil(points, mid + 1, right);
    double minDistance = min(leftDistance, rightDistance);
    vector<Point> strip;
    for (int i = left; i <= right; i++)
    {
        if (abs(points[i].x - midPoint.x) < minDistance)
            strip.push_back(points[i]);
    }
    return min(minDistance, closestInStrip(strip, minDistance));
}

int main()
{
    vector<Point> points = {
        {9,3}, {2,6}, {15,3}, {5,1},
        {1,2}, {12,4}, {7,2}, {4,7},
        {16,5}, {3,3}, {10,5}, {6,4},
        {14,6}, {8,6}, {11,1}, {13,2}
    };
    sort(points.begin(), points.end(),
         [](Point a, Point b) {
             return a.x < b.x;
         });
    double answer = closestPairUtil(points, 0, points.size() - 1);
    cout << fixed << setprecision(3);
    cout << "Minimum Euclidean Distance = " << answer << endl;
    return 0;
}
