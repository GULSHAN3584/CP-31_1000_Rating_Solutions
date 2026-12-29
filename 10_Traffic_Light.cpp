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
    char c;
    std::cin >> n >> c;

    std::string s;
    std::cin >> s;
    s += s;
    bool foundc = false;
    bool foundg = false;
    long long max = 0;
    long long idxg = -1;
    if(c == 'g')
    {
        std::cout << "0" << std::endl;
        return;
    }
    for (int i = s.size(); i >= 1; i--)
    {
        if(s[i] == 'g')
        {
            foundg = true;
            idxg = i;
        }
        else if(s[i] == c && foundg)
        {
            max = std::max(max, idxg - i);
        }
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
