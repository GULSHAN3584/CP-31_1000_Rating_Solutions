#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <unordered_map>
#include<numeric>

void solve()
{
    long long n;
    std::cin >> n;

    std::vector<long long> first_min, second_min;

    for (int i = 0; i < n; i++)
    {
        long long x;
        std::cin >> x;
        std::vector<long long> a(x);
        for (int i = 0; i < x; i++)
        {
            std::cin >> a[i];
        }
        std::sort(a.begin(), a.end());
        first_min.push_back(a[0]);
        second_min.push_back(a[1]);
    }

    std::sort(first_min.begin(), first_min.end());
    std::sort(second_min.begin(), second_min.end());

    long long sumfromsecond = (std::accumulate(second_min.begin(), second_min.end(), 0LL)) - second_min[0];
    long long sumfromfirst = first_min[0];
    std::cout << sumfromsecond + sumfromfirst << std::endl;
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
