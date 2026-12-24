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
    std::vector<long long> a(n);

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }
    std::vector<long long> b(n);

    for (int i = 0; i < n; i++)
    {
        std::cin >> b[i];
    }
    
    std::vector<long long> maxa(2 * n + 1, 0);
    std::vector<long long> maxb(2 * n + 1, 0);

    long long counter = 1;
    for (int i = 0; i < n - 1; i++)
    {
        if(a[i] == a[i+1])
        {
            counter++;
        }
        else
        {
            maxa[a[i]] = std::max(maxa[a[i]], counter);
            counter = 1;
        }
    }
    
    maxa[a[n - 1]] = std::max(maxa[a[n - 1]], counter);

    
    long long counterb = 1;
    for (int i = 0; i < n - 1; i++)
    {
        if (b[i] == b[i + 1])
        {
            counterb++;
        }
        else
        {
            maxb[b[i]] = std::max(maxb[b[i]], counterb);
            counterb = 1;
        }
    }

    maxb[b[n - 1]] = std::max(maxb[b[n - 1]], counterb);



    long long ans = 0;
    for (int x = 0; x <= 2 * n; x++)
    {
        ans = std::max(ans, maxa[x] + maxb[x]);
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
