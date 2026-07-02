#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct CaiTui{
	int a, c;	
	float t;
};

int n, b, x[100];
CaiTui m[100];
int fopt = -1, xopt[100];

bool cmp(CaiTui a, CaiTui b){
	return a.t > b.t;
}

ll check(int x[], int n){
	ll s = 0, tmp = 0;
	for(int i = 1; i <= n; ++i) s = s + x[i] * m[i].a;
	if(s <= b){
		for(int i = 1; i <= n; ++i){
			tmp = tmp + x[i] * m[i].c;
		}
	}
	else tmp = -1;
	return tmp;
}

void XnDq(int k, ll w, ll d){
	if(k > n){
		ll tmp = check(x, n);
		if(fopt < tmp){
			fopt = tmp;
			for(int i = 1; i <= n; ++i){
				xopt[i] = x[i];
			}
			return;
		}
	}
	for(int i = 1; i >= 0; --i){
		x[k] = i;
		w = w - x[k] * m[k].a;
		d = d + x[k] * m[k].c;
		ll g = d;
		if(k != n) g += w * (1.0 * m[k+1].c / m[k+1].a);
		if(w >= 0 && g > fopt) XnDq(k + 1, w, d);
		w = w + x[k] * m[k].a;
		d = d - x[k] * m[k].c;
	}
}

int main(){
	cin >> n >> b;
	for(int i = 1; i <= n; ++i){
		cin >> m[i].a >> m[i].c;
		m[i].t = 1.0 * m[i].c / m[i].a;
	}
	sort(m + 1, m + n + 1, cmp);
	XnDq(1, b, 0);
	cout << fopt;
	return 0;
}