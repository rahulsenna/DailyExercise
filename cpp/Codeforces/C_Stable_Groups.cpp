#include <bits/stdc++.h>
using namespace std;
typedef uint32_t u32; typedef int64_t s64; typedef uint64_t u64; typedef long double r64;
#ifndef ONLINE_JUDGE
#include "debug_template.h"
#else
#define debug(...)
#endif
void solve();
int main()
{
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin), freopen("output.txt", "w", stdout), freopen("error.txt", "w", stderr);
#endif
		solve();
	return 0;
}

void solve()
{
  s64 n, k, x;
  cin >> n >> k >> x;

  std::vector<s64> a(n);
  for (auto &e : a)
    cin >> e;

  std::sort(a.begin(), a.end());
  std::vector<s64> gaps;
  for (int i = 1; i < n; ++i)
  {
    if (a[i] - a[i - 1] > x)
      gaps.push_back(a[i] - a[i - 1]);
  }
  
  std::sort(gaps.begin(), gaps.end());
  s64 res = gaps.size() + 1;
  for (auto gap : gaps)
  {
    s64 ex = (gap - 1) / x;
    if (ex <= k)
    {
      k -= ex;
      res--;
    }
    else
      break;
  }
  std::cout << res << '\n';
}

// [C. Stable Groups] (https://codeforces.com/problemset/problem/1539/C)
// [2026-11-28] [07:28:42]
