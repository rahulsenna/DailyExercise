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

  int zeros = 0;

  for (auto c : s)
  {
    if (c == '0')
      zeros++;
  }

  if (zeros > 1 and zeros & 1)
    cout << "ALICE\n";
  else
    cout << "BOB\n";
}

// [B1. Palindrome Game (easy version)] (https://codeforces.com/problemset/problem/1527/B1)
// [2026-11-30] [09:21:43]
