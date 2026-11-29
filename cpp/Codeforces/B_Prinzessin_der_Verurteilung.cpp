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
  int n;
  cin >> n;
  string s;
  cin >> s;

  int N = 20000;
  bool seen[26 * 26 * 26 + 26 * 26 + 26 + 1] = {};

  for (int len = 1; len <= 3; ++len)
  {
    for (int i = 0; i + len <= n; ++i)
    {
      int idx = 0;
      for (int j = 0; j < len; ++j)
        idx = idx * 26 + (s[i + j] - 'a' + 1);
      seen[idx] = true;
    }
  }

  for (int i = 1; i < N; ++i)
  {
    if (seen[i])
      continue;

    string res = "";
    while (i > 0)
    {
      --i;
      res += ('a' + (i % 26));
      i /= 26;
    }
    reverse(res.begin(), res.end());
    cout << res << '\n';
    return;
  }
}

// [B. Prinzessin der Verurteilung] (https://codeforces.com/problemset/problem/1536/B)
// [2026-11-29] [15:41:55]
