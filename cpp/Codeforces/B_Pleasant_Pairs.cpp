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
	uint64_t t;
	cin >> t;
	while (t--)
		solve();
	return 0;
}

void solve()
{
  s64 n;
  cin >> n;
  vector<s64> a(2 * n + 1, 0);

  for (s64 e, i = 1; i <= n; ++i)
  {
    cin >> e;
    a[e] = i;
  }

  s64 res = 0;
  for (s64 i = 1; i <= n; ++i)
  {
    if (a[i])
    {
      for (s64 j = i + 1; j * i < 2 * n; ++j)
      {
        if (a[j] and (a[i] + a[j]) == i * j)
          res++;
      }
    }
  }
  std::cout << res << '\n';
}

// [B. Pleasant Pairs] (https://codeforces.com/problemset/problem/1541/B)
// [2026-11-27] [09:50:30]
