#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll n, a, b;
  cin >> n;

  ll pa = 0;
  ll pb = 0;
  for (auto i = 0; i < n; ++i) {
    cin >> a >> b;
    if (a < pa || b < pb) {
      cout << "no";
      return 0;
    }

    pa = a;
    pb = b;
  }

  cout << "yes";

  return 0;
}
