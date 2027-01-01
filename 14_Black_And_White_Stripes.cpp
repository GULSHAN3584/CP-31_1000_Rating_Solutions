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
    long long n, k;
    std::cin >> n >> k;
    std::string s;
    std::cin >> s;

    int currentw = 0;
    for (int i = 0; i < k; i++)
    {
        if(s[i] == 'W')
        {
            currentw++;
        }
    }
    int minw = currentw;

    for (int i = k; i < n; i++)
    {
        if(s[i] == 'W')
        {
            currentw++;
        }
        if(s[i - k] == 'W')
        {
            currentw--;
        }
        minw = std::min(minw, currentw);
    }
    std::cout << minw << std::endl;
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
