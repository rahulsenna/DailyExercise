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
  char c;
  cin >> n >> c;
  string s;
  cin >> s;

  s64 cnt = 0;
  for (int i = 0; i < n; ++i)
  {
    if (s[i] != c)
      cnt++;
  }

  if (cnt == 0)
  {
    cout << "0\n";
    return;
  }

  for (int i = 1; i <= n; ++i)
  {
    int miss = 0;
    for (int x = 1; i * x <= n; x++)
    {
      if (s[i * x - 1] != c)
        miss++;
    }
    if (miss == 0)
    {
      cout << "1\n" << i << '\n';
      return;
    }
  }

  cout << "2\n" << n << ' ' << n - 1 << '\n';
}

// [C. Make Them Equal] (https://codeforces.com/problemset/problem/1594/C)
// [2026-11-25] [09:13:52]
