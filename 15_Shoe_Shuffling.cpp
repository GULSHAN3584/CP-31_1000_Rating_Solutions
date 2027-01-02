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
    long long n;
    std::cin >> n;
    std::vector<long long> s(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> s[i];
    }
    std::vector<long long> p(n);
    std::iota(p.begin(), p.end(), 1);

    int l = 0;
    while(l < n)
    {
        int r = l;
        while(r+1 < n && s[r+1] == s[l])
        {
            r++;
        }
        if(l == r)
        {
            std::cout << -1 << std::endl;
            return;
        }
        std::rotate(p.begin() + l, p.begin() + l + 1, p.begin() + r + 1);
        l = r + 1;
    }
    for(int x : p)
    {
        std::cout << x << " ";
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
