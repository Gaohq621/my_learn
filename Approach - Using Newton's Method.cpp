#include <bits/stdc++.h>
using namespace std;

int nthRoot(int m, int n)
{
    if (n == 1) {
        return m;  
    }

    double xPre = rand() % 10 + 1;  

    // Smaller eps denotes more accuracy
    double eps = 1e-3;

    // Initializing difference between two roots
    double delX = INT_MAX;

    // xK denotes current value of x
    double xK;

    // Loop until we reach the desired accuracy
    while (delX > eps)
    {
        // Calculating the current value from the previous value by Newton's method
        xK = ((n - 1.0) * xPre + (double)m / pow(xPre, n - 1)) / (double)n;
        delX = abs(xK - xPre);
        xPre = xK;
    }

    return (int)round(xK); 
}

int main() {
    int n = 1, m = 14;  
    int nthRootValue = nthRoot(m, n);

    cout << nthRootValue << endl;

    return 0;
}
