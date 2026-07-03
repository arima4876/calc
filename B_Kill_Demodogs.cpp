#include <iostream>
#include <istream>
#include <ostream>
#include <iomanip>
#include <ios>
#include <iosfwd>
#include <fstream>
#include <sstream>
#include <streambuf>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cctype>
#include <cmath>
#include <cassert>
#include <ctime>
#include <climits>
#include <cfloat>
#include <cstdint>
#include <cwchar>
#include <cwctype>
#include <algorithm>
#include <bitset>
#include <complex>
#include <deque>
#include <exception>
#include <functional>
#include <iterator>
#include <limits>
#include <list>
#include <map>
#include <memory>
#include <new>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <stdexcept>
#include <string>
#include <tuple>
#include <type_traits>
#include <utility>
#include <valarray>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <random>
#include <regex>
#include <chrono>
#include <array>
#include <initializer_list>
using namespace std;
#define int long long
int32_t main()
{
   int t;
   cin>>t;
   while(t--){
    int n;
        cin >> n;
        long long a = n % MOD;
        long long b = (n + 1) % MOD;
        long long c = (4 * n - 1) % MOD;
        long long ans = a;
        ans = (ans * b) % MOD;
        ans = (ans * c) % MOD;
        ans = (ans * 2022) % MOD;
        long long inv6 = 166666668; 
        ans = (ans * inv6) % MOD;
        cout << ans << '\n';
   }
}