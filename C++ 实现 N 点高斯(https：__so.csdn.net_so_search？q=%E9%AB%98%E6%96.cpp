#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

// 计算勒让德多项式
double legendre(int n, double x) {
    if (n == 0) {
        return 1.0;
    } else if (n == 1) {
        return x;
    } else {
        return ((2 * n - 1) * x * legendre(n - 1, x) - (n - 1) * legendre(n - 2, x)) / n;
    }
}

// 计算勒让德多项式的导数
double legendre_derivative(int n, double x) {
    if (n == 0) {
        return 0.0;
    } else if (n == 1) {
        return 1.0;
    } else {
        return (n * (legendre(n - 1, x) - x * legendre(n, x))) / (1 - x * x);
    }
}

// 计算 N 点高斯-勒让德正交规则的积分点和权重
void gauss_legendre(int N, vector<double>& x, vector<double>& w) {
    const double eps = 1e-15;
    const int max_iter = 100;

    x.resize(N);
    w.resize(N);

    for (int i = 0; i < N; ++i) {
        double z = cos(M_PI * (i + 0.75) / (N + 0.5));
        double z1;

        for (int iter = 0; iter < max_iter; ++iter) {
            double p1 = 1.0;
            double p2 = 0.0;

            for (int j = 0; j < N; ++j) {
                double p3 = p2;
                p2 = p1;
                p1 = ((2 * j + 1) * z * p2 - j * p3) / (j + 1);
            }

            double pp = N * (z * p1 - p2) / (z * z - 1);
            z1 = z;
            z = z1 - p1 / pp;

            if (abs(z - z1) < eps) {
                break;
            }
        }

        x[i] = z;
        w[i] = 2 / ((1 - z * z) * pow(legendre_derivative(N, z), 2));
    }
}

// 计算定积分的近似值
double integrate(const vector<double>& x, const vector<double>& w, double (*f)(double)) {
    double sum = 0.0;

    for (int i = 0; i < x.size(); ++i) {
        sum += w[i] * f(x[i]);
    }

    return sum;
}

// 测试函数
double f(double x) {
    return sin(x);
}

int main() {
    int N = 10;
    vector<double> x, w;

    gauss_legendre(N, x, w);

    double result = integrate(x, w, f);

    cout << "Integral value: " << result << endl;

    return 0;
}
