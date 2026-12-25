#include <iostream>
#include <iomanip>
#include <vector>
#include <Windows.h>

double lagrange_interp(const std::vector<double>& X,
                       const std::vector<double>& Y,
                       double x_target)
{
    size_t n = X.size();
    double result = 0.0;

    std::cout << std::fixed << std::setprecision(4);

    for (size_t i = 0; i < n; ++i)
    {
        double L_i = 1.0;
        for (size_t j = 0; j < n; ++j)
        {
            if (i != j)
            {
                L_i *= (x_target - X[j]) / (X[i] - X[j]);
            }
        }
        std::cout << "L_" << i << "(" << std::defaultfloat << x_target << ") = "
                  << std::fixed << std::setprecision(4) << L_i << "\n";
        result += Y[i] * L_i;
    }

    return result;
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::vector<double> X = { 1.0, 2.0, 4.0, 5.0 };
    std::vector<double> Y = { 0.0, 3.0, 15.0, 24.0 };

    double points[] = { 3.0, 6.0 };
    for (double x_target : points)
    {
        std::cout << "=== Точка x = " << std::defaultfloat << x_target << " ===\n";
        double res = lagrange_interp(X, Y, x_target);
        std::cout << std::fixed << std::setprecision(1)
                  << "Результат интерполяции: " << res << "\n\n";
    }

    return 0;
}

