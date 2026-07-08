#include <iostream>
using namespace std;
int main()
{
    double x, n;     // 输入的x和n
    double temp = 1; // 当前的幂次值
    double result = 1; // 结果初始化为1（幂次应为1）

    cin >> x >> n;   // 输入x和n

    while(n) // 循环，每次执行后，n自动减1
    {
        temp *= x;   // 计算当前的幂次（temp = temp * x）
        result += temp; // 累加到最结果中
        n--;        // n减一
    }

    printf("%.2lf\n", result); // 输出结果，保留小数点后两位

    return 0;
}
