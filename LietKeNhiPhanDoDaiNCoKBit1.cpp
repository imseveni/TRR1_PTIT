#include <bits/stdc++.h>

using namespace std;

int n, k, x[100];

int Check(int x[], int n, int k){
	int s = 0;
    for(int i = 1; i <= n; i++) s = s + x[i];
    if(s == k) return 1;
    else return 0;
}
    
void XnpKt(int x[], int n, int k){
	int i;
   	for(i = 1; i<= n; i++) x[i] = 0;
   	while(1){
		int tmp = Check(x, n, k); 
    	if(tmp == 1){        
	        for(i = 1; i<= n; i++) cout << x[i];
	        cout << endl;        
		}
		i = n;
		while(i > 0 && x[i] == 1){
			x[i] = 0; 
			i--;
		}
		if(i == 0) return; 
		else x[i] = 1; 
	}
}

int main(){
   cout << "Nhap n = "; cin >> n;
   cout << "Nhap k = "; cin >> k;
   XnpKt(x, n, k);
   return 0;
}
