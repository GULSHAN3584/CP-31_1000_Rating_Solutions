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
    std::string s;
    std::cin >> s;
    std::vector<long long> pref(n);
    std::vector<long long> suff(n);

    std::vector<bool> stored(26, false);
    std::vector<bool> stored1(26, false);
    pref[0] = 1;
    stored[s[0] - 'a'] = true;

    for (int i = 1; i < n; i++)
    {
        if(!stored[s[i] - 'a'])
        {
            stored[s[i] - 'a'] = true;
            pref[i] = pref[i - 1] + 1;
            continue;
        }
        else
        {
            pref[i] = pref[i - 1] + 0;
            continue;
        }
    }
    suff[n-1] = 1;
    stored1[s[n-1] - 'a'] = true;
    for (int i = n - 2; i >=0 ; i--)
    {
        if(!stored1[s[i] - 'a'])
        {
            stored1[s[i] - 'a'] = true;
            suff[i] = suff[i + 1] + 1;
            continue;
        }
        else
        {
            suff[i] = suff[i + 1] + 0;
            continue;
        }
    }
    long long max = 0;
    for (int i = 0; i < n - 1; i++)
    {
        max = std::max(max, pref[i] + suff[i + 1]);
    }
    std::cout << max << std::endl;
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
