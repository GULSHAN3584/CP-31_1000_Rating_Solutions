#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <unordered_map>

void solve()
{
    long long n, p;
    std::cin >> n >> p;
    std::vector<long long> a(n);
    std::vector<long long> b(n);
    std::vector<std::pair<long long, long long>> resi(n);

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    for (int i = 0; i < n; i++)
    {
        std::cin >> b[i];
    }
    for (int i = 0; i < n; i++)
    {
        resi[i] = {b[i], a[i]};
    }

    std::sort(resi.begin(), resi.end());

    long long sum = p;
    long long sumr = 1;
    for (int i = 0; i < n; i++)
    {
        if(resi[i].first <= p)
        {
           if(sumr < n)
           {
              sum += (resi[i].first * resi[i].second);
              sumr += resi[i].second;
              if(sumr == n)
              {
                 break;
              }
              else if(sumr > n)
              {
                 long long c = sumr - n;
                 sum -= resi[i].first * c;
                 sumr = n;
                 break;
              }
            }
        }
        else 
        {
            sum += p * (n - sumr);
            sumr = n;
            break;
        }
    }
    if(sumr<n)
    {
        sum += p * (n - sumr);
    }
    long long villagehead = n * p;
    std::cout << std::min(villagehead, sum) << std::endl;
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
