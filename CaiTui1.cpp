#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n, b, a[100], c[100], x[100];
int fopt = -1, xopt[100];

ll check(int x[], int n){
	ll s = 0, tmp = 0;
	for(int i = 1; i <= n; ++i) s = s + x[i] * a[i];
	if(s <= b){
		for(int i = 1; i <= n; ++i){
			tmp = tmp + x[i] * c[i];
		}
	}
	else tmp = -1;
	return tmp;
}

void XnpKt(int x[], int n){
	for(int i = 1; i <= n; ++i) x[i] = 0;
	while(1){
		long tmp = check(x, n);
		if(fopt < tmp){
			fopt = tmp;
			for(int i = 1; i <= n; ++i) xopt[i] = x[i];
		}
		int i = n;
		while(i > 0 && x[i] == 1){
			x[i] = 0;
			--i;
		}
		if(i == 0){
			cout << fopt << '\n';
			for(i = 1; i <= n; ++i){
				cout << xopt[i] << ' ';
			}
			return;
		}
		else x[i] = 1;
	}
}

int main(){
	cin >> n >> b;
	for(int i = 1; i <= n; ++i){
		cin >> a[i] >> c[i];
	}
	XnpKt(x, n);
	return 0;
}