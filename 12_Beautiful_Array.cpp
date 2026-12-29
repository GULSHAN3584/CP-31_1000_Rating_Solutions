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
    long long n, k, b, s;
    std::cin >> n >> k >> b >> s;

    if(s < b*k)
    {
        std::cout << "-1" << std::endl;
        return;
    }
    if(s > b * k + n * (k - 1))
    {
        std::cout << "-1" << std::endl;
        return;
    }
    std::vector<long long> a;
    long long rem = s - b * k;
    a.push_back(b * k);

    for (int i = 1; i < n; i++)
    {
        if(rem >= k)
        {
            a.push_back(k - 1);
            rem = rem - (k - 1);
            continue;
        }
        else
        {
            if(rem > 0)
            {
                a.push_back(rem);
                rem = 0;
                continue;
            }   
            else if(rem == 0)
            {
                a.push_back(0);
                continue;
            }
        }
    }
    a[0] += rem;
    for (int i = 0; i < n; i++)
    {
        std::cout << a[i] << " ";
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
