#include <iostream>
#include <cmath>

int main() 
{
    int N, i;
    std::cin >> N >> i;

    int answer = N / std::pow(2, i);

    std::cout << answer << std::endl;

    return 0;
}