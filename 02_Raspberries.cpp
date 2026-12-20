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
    long long n, k;
    std::cin >> n >> k;

    std::vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }
    int count4 = 0;

    if(k == 4)
    {
        
        for (int i = 0; i < n; i++)
        {
            if(a[i] % 2 == 0)
            {
                count4++;
            }
        }
        int four = std::max(0, 2 - count4);

        int move = 4;
        
        for (int i = 0; i < n;i++)
        {
            int currentmove = (4 - a[i] % 4) % 4;
            move = std::min(move, currentmove);
        }
        std::cout << std::min(four, move) << std::endl;
        return;
    }
    else
    {
        int move1 = k;
        for (int i = 0; i < n; i++)
        {
            if(a[i] % k == 0)
            {
                std::cout << "0" << std::endl;
                return;
            }
            int d = a[i] / k;
            int b = d + 1;
            int c = k * b;
            int currentmove1 = c - a[i];
            move1 = std::min(move1, currentmove1);

        }
        std::cout << move1 << std::endl;
    }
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
