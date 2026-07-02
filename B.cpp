#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll n, MIN = LLONG_MAX, ans = LLONG_MAX;
ll a[20][20], b[20], c[20], used[20];

void Try(int i, ll cost){
	if(cost >= ans) return;
	ll tmp = (n - i + 1) * MIN;
	if(cost + tmp >= ans) return;
	if(i == n){
		ll sum = cost + a[b[n]][1];
		if(sum < ans){
			ans = sum;
			for(int i = 1; i <= n; ++i) c[i] = b[i];
		}
		return;
	}	
	for(int j = 2; j <= n; ++j){
		if(!used[j]){
			used[j] = 1;
			b[i + 1] = j;
			Try(i + 1, cost + a[b[i]][j]);
			used[j] = 0; 
		}
	}
}

int main(){
	cin >> n;
	for(int i = 1; i <= n; ++i){
		for(int j = 1; j <= n; ++j){
			cin >> a[i][j];
			if(i != j) MIN = min(MIN, a[i][j]);	
		}
	}
	used[1] = 1;
	b[1] = 1;
	Try(1, 0);
	cout << ans << '\n';
	for(int i = 1; i <= n; ++i) cout << c[i] << ' '; 
}