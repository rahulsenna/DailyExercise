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
  string s;
  cin >> n >> s;

  int l = 0, r = n - 1;
  while (l < r)
  {
    if (s[l] == s[r])
      l++, r--;
    else
      break;
  }
  if (l >= r)
  {
    cout << "0\n";
    return;
  }

  auto count_removals = [&](char target)
  {
    int removals = 0;
    int left = l, right = r;
    while (left < right)
    {
      if (s[left] == s[right])
        left++, right--;
      else if (s[left] == target)
      {
        left++;
        removals++;
      }
      else if (s[right] == target)
      {
        right--;
        removals++;
      }
      else
        return INT_MAX;
    }
    return removals;
  };

  int res = min(count_removals(s[l]), count_removals(s[r]));
  cout << (res == INT_MAX ? -1 : res) << '\n';
}

// [C. Grandma Capa Knits a Scarf] (https://codeforces.com/problemset/problem/1582/C)
// [2026-11-26] [09:33:50]
