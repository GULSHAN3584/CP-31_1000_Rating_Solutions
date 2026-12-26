#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <unordered_map>
#include <numeric>

void solve()
{
    long long n;
    std::cin >> n;
    bool found = false;

    for (long long i = 2; i * i <= n; i++)
    {
        if(n % i == 0)
        {
            found = true;
            long long a = n / i;
            long long b = n - a;
            std::cout << a << " " << b << std::endl;
            
            return;
        }
    }
    if(!found)
    {
        std::cout << "1" << " " << n - 1 << std::endl;
        return;
    }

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
