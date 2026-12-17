#include "bits/stdc++.h"

#define start ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL); cout.precision(20); 
#define epsilon 1e-07
#define pi 2 * acos(0.0);
#define mod 1000000007   // 1e9+7
#define debug true
#define cerr if(debug) cerr
#define watch(x) cerr << #x << " = " << x << endl;

#define inf std::numeric_limits<ll>().max()


using namespace std;

typedef long long ll;
typedef unsigned long long ull;

int main() {
	start;
	int t;
	cin >> t;
	while (t--) {
		int n;
		cin >> n;
		string s;
		cin >> s;
		int ans = 0;
		if (s[0] == '1') {
			for(int i=1; i<n; i++) {
				if (s[i] == '0') ans++;
			}
		} else {
			vector<int> t0(n, 0), t1(n, 0);
			t0[0] = 1; 
			t1[0] = 0;
			for(int i=1; i<n; i++) {
				if (s[i]	== '0') {
					t0[i] = t0[i-1] + 1; 
					t1[i] = t1[i-1];
				} else {
					t0[i] = t0[i-1]; 
					t1[i] = t1[i-1] + 1;
				}
			}
			ans = n+1;
			for(int i=0; i<n; i++) {
				ans = min(ans, t0[n-1]-t0[i] + t1[i]); 
			}
		}
		cout << ans << endl;
	} 
}
