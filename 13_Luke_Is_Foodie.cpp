#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <unordered_map>

void solve()
{
    long long n, x;
    std::cin >> n >> x;
    std::vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    std::vector < std::pair<long long, long long>> segments(n);
    for (int i = 0; i < n;i++)
    {
        segments[i] = { a[i] - x, a[i] + x };
    }
    long long ans = 0;
    long long l = segments[0].first;
    long long r = segments[0].second;
    for (int i = 1; i < n; i++)
    {
        l = std::max(l, segments[i].first);
        r = std::min(r, segments[i].second);
        if(l > r)
        {
            ans++;
            l = segments[i].first;
            r = segments[i].second;
        }
    }
    std::cout << ans << std::endl;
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
