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
    std::string s;
    std::cin >> s;
    long long count0 = 0;
    long long count1 = 0;
    long long countt = 0;

    for (int i = 0; i < s.size(); i++)
    {
        if(s[i] == '1')
        {
            count1++;
            continue;
        }
        else
        {
            count0++;
        }
    }

    for (int i = 0; i < s.size(); i++)
    {

        if(s[i] == '0')
        {
            if(count1 == 0)
            {
                break;
            }
            count1--;
            countt++;
        }
        else
        {
            if(count0 == 0)
            {
                break;
            }
            count0--;
            countt++;
        }
    }
    std::cout << s.size() - countt << std::endl;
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
