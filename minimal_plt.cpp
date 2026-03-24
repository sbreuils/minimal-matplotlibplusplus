#include <cmath>
#include <matplot/matplot.h>

using namespace std;

auto f(const std::vector<double>& x){
    std::vector<double> vec;
    for(double val : x){
        vec.push_back(2*val*val);
    }
    return vec;
}

int main()
{
    using namespace matplot;
    std::vector<std::vector<double>> C = {
        {0, 2, 4, 6}, {8, 10, 12, 14}, {16, 18, 20, 22}};
    image(C);
    colorbar();

    show();
    // std::vector<double> x = linspace(-10, 20,100);
    // std::vector<double> y = f(x);

    // plot(x, f(x), "r");

    // show();
    return 0;
}