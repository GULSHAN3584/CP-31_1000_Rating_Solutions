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
    long long n, k, q;
    std::cin >> n >> k >> q;

    std::vector<long long> a(n);
    std::vector<long long> finalcount;
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }
    long long counter = 0;
    for (int i = 0; i < n; i++)
    {
        if(a[i] <= q)
        {
            counter++;
            continue;
        }
        else
        {
            long long ans = 0;
            if(counter >= k)
            {
                long long c = counter - k + 1;
                ans += (c * (c + 1)) / 2;
                finalcount.push_back(ans);
                counter = 0;
                continue;
            }
            else
            {
                counter = 0;
                continue;
            }
        }
    }
    if(counter >= k)
    {
        long long c = counter - k + 1;
        finalcount.push_back(c * (c + 1) / 2);
    }
    std::cout << std::accumulate(finalcount.begin(), finalcount.end(), 0LL) << std::endl;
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
