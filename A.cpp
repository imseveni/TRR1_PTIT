#include <bits/stdc++.h>

using namespace std;

int n, k, t;
int a[105];

bool next(){
	int i = k;
	while(i > 0 && a[i] == n - k + i) --i;
	if(i == 0) return 0;
	++a[i];
	for(int j = i + 1; j <= k; ++j){
		a[j] = a[j - 1] + 1;
	}
	return 1;
}

int main(){
	cin >> n >> k >> t;
	for(int i = 1; i <= k; ++i){
		cin >> a[i];
	}
	while(t--){
		if(!next()){
			cout << 0 << '\n';
			continue;
		}
		for(int i = 1; i <= k; ++i){
			cout << a[i] << ' ';
		}
		cout << '\n';
	}
}