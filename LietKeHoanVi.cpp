#include <bits/stdc++.h>

using namespace std;

int n, a[100];

void HvKe(int a[], int n){
	int i;
	for(i = 1; i <= n; i++) a[i] = i;
	while(1){
		for(i = 1; i <= n; i++) cout << a[i] << ' ';  
	    cout << endl; 
		i = n - 1;
		while(i > 0 && a[i] > a[i+1]) i--; 
		if(i == 0) return;
	 	int k = n; 
		while(a[k] < a[i]) k--;
		int tmp = a[i]; 
	   	a[i] = a[k]; 
		a[k] = tmp;
		int l = i + 1; 
		int r = n;
		while(l < r){
			tmp = a[l]; 
			a[l] = a[r]; 
			a[r] = tmp;  
	        l++; 
			r--;
		}
	} 
}

int main(){
	cout << "Nhap n = "; cin >> n;
	HvKe(a, n);
	return 0;
}
