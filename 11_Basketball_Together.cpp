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
    long long n, d;
    std::cin >> n >> d;
    std::vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    long long an = n;
    long long counter = 1;
    long long counterwin = 0;
    long long max = a.back();
    for (int i = 0; i < n; i++)
    {
        if(an < counter)
        {
            break;
        }
        if(max <= d)
        {
            max += a.back();
            counter++;
            continue;
        }
        else
        {
            an -= counter;
            counterwin++;
            a.pop_back();
            counter = 1;
            if(!a.empty())
            {
                max = a.back();
                i--;
                continue;
            }
        }
    }
    std::cout << counterwin << std::endl;
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    solve();
    
    return 0;
}
