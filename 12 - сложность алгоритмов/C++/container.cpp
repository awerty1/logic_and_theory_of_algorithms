#include <iostream>

int main() 
{
    long long N;
    std::cin >> N;

    long long size = 1;
    int count = 0;
    
    for (; size < N; size *= 2, ++count) 
    {
    }

    std::cout << count << std::endl;
    return 0;
}
