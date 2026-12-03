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
  string a, b;
  cin >> a >> b;

  a.push_back('0');
  b.push_back('0');

  int one = 0, zero = 0;

  for (int i = 0; i < n; ++i)
  {
    if (a[i] == '0')
      zero++;
    else
      one++;

    if ((a[i] == b[i]) != (a[i + 1] == b[i + 1]) and one != zero)
    {
      cout << "NO\n";
      return;
    }
  }

  cout << "YES\n";
}

// [B. Flip the Bits] (https://codeforces.com/problemset/problem/1504/B)
// [2026-12-03] [20:06:03]
