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
  s64 n, k;
  cin >> n >> k;

  s64 res = 1;

  for (int i = 0; i < k; ++i)
    res = (res * n) % 1'000'000'007;

  std::cout << res << '\n';
}

// [B. AND 0, Sum Big] (https://codeforces.com/problemset/problem/1514/B)
// [2026-11-30] [22:42:15]
