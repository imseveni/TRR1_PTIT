#include <bits/stdc++.h>

using namespace std;

struct CaiTui{
	int a, c;
	float t;	
};

int n, b;
int MIN = INT_MAX, ans = -1, res[105];
int w[105], v[105], cur[105];
float g[105];
CaiTui x[105];

bool cmp(CaiTui a, CaiTui b){
	return a.t > b.t;	
}

void Try(int i){
	int check = w[i - 1] / x[i].a;
	if(check > 0){
		w[i] = w[i - 1] - x[i].a;
		v[i] = v[i - 1] + x[i].c;
		float g1 = v[i];
		if(i != n) g1 += w[i] * (1.0 * x[i + 1].c / x[i + 1].a);
		float g2 = v[i - 1];
		if(i != n) g2 += w[i - 1] * (1.0 * x[i + 1].c / x[i + 1].a);
		if(g1 >= g2){
			g[i] = g1;
			cur[i] = 1;
		} 
		else{
			g[i] = g2;
			cur[i] = 0;
			w[i] = w[i - 1];
			v[i] = v[i - 1];
		}
	}
	else{
		w[i] = w[i - 1];
		v[i] = v[i - 1];
		g[i] = v[i] + w[i] * (1.0 * x[i + 1].c / x[i + 1].a);
		cur[i] = 0;
	}
	if(i == n){
		if(v[i] > ans){
			ans = v[i];
			for(int j = 1; j <= n; ++j){
				res[j] = cur[j];
			}
		}
	}
	else if(g[i] > ans){
		Try(i + 1);	
	}
	else return;
}

int main(){
	cin >> n >> b;
	for(int i = 1; i <= n; ++i){
		cin >> x[i].a >> x[i].c;
		x[i].t = 1.0 * x[i].c / x[i].a;
	}
	sort(x + 1, x + n + 1, cmp);
	w[0] = w[1] = b;
	Try(1);
	cout << ans << '\n';
	for(int i = 1; i <= n; ++i){
		if(res[i]) cout << x[i].a << ' ' << x[i].c << '\n';
	}
}