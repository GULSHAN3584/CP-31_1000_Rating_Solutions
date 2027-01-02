#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <utility>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <unordered_map>

void solve()
{
    long long n, r, b;
    std::cin >> n >> r >> b;
    long long q = r / (b + 1);
    long long rem = r % (b + 1);
    std::string s = "";
    s.reserve(n);
    for (long long j = 0; j < b + 1; j++)
    {
        long long count = q + (j < rem ? 1 : 0);
        s += std::string(count, 'R');
        if(j < b)
        {
            s.push_back('B');
        }
    }
    std::cout << s << std::endl;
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
