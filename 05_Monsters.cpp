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
    long long n, k;
    std::cin >> n >> k;
    std::vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        if(a[i] % k == 0)
        {
            a[i] = k;
        }
        else
        {
            a[i] = a[i] % k;
        }
    }
    std::vector<std::pair<long long, long long>> pair(n);
    for (int i = 0; i < n; i++)
    {
        pair[i] = {-a[i], i + 1};
    }
    std::sort(pair.begin(), pair.end());
    for (int i = 0; i < n; i++)
    {
        std::cout << pair[i].second << (i + 1 == n ? "" : " ");
    }
    std::cout << std::endl;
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
