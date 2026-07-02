#include <bits/stdc++.h>

using namespace std;

int a[100], n, k;

void ThDq(int m){
	int i;
	if(m > k){
		for(i = 1; i <= k; ++i){
			cout << a[i] << ' ';
		}
		cout << '\n';
		return;
	}	
	for(i = a[m - 1] + 1; i <= n - k + m; ++i){
		a[m] = i;
		ThDq(m + 1);
	}
}

void LkDqTh(int a[], int n, int k){
	ThDq(1);	
}

int main(){
	cin >> n >> k;
	LkDqTh(a, n, k);
}