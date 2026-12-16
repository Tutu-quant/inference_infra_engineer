#include <iostream>
#include <vector>
#include <chrono>

int main()
{
    const size_t N = 10000000;

    std::vector<int> data(N, 1);

    auto start = std::chrono::high_resolution_clock::now();

    long long sum = 0;

    // Sequential memory access
    for (size_t i = 0; i < N; i++)
    {
        sum += data[i];
    }

    auto end = std::chrono::high_resolution_clock::now();

    auto duration =
        std::chrono::duration_cast<std::chrono::microseconds>(
            end - start
        );

    std::cout << "Sum: " << sum << '\n';
    std::cout << "Time: " << duration.count() << " us\n";

    return 0;
}