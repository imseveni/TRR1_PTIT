#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct Item{
	ll w, v;
	double r;
	int id;
};

int n;
ll b;
Item a[105];
ll ansV, ansW, curV, curW;
int best[105], cur[105];

bool cmp(Item a, Item b){
	return a.r > b.r;	
}

double bound(int i){
	double res = curV;
	ll remain = b - curW;
	while(i <= n && a[i].w <= remain){
		remain -= a[i].w;
		res += a[i].v;
		++i;
	}
	if(i <= n){
		res += a[i].v * (double)remain / a[i].w;
	}
	return res;
}

void Try(int i){
	if(i > n){
		if(curV > ansV){
			ansV = curV;
			ansW = curW;
			for(int j = 1; j <= n; ++j){
				best[j] = cur[j];
			}
		}
		return;
	}	
	if(curW + a[i].w <= b){
		curW += a[i].w;
		curV += a[i].v;
		cur[i] = 1;
		Try(i + 1);
		curW -= a[i].w;
		curV -= a[i].v;
		cur[i] = 0;
	}
	if(bound(i + 1) > ansV){
		cur[i] = 0;
		Try(i + 1);
	}
}

int main(){
	cin >> n >> b;
	for(int i = 1; i <= n; ++i){
		cin >> a[i].w >> a[i].v;
		a[i].r = 1.0 * a[i].v / a[i].w;
		a[i].id = i;
	}
	sort(a + 1, a + n + 1, cmp);
	Try(1);
	int cnt = 0;
	for(int i = 1; i <= n; ++i){
		if(best[i] == 1){
			++cnt;
		}
	}
	cout << ansV << '\n' << cnt << '\n';
	for(int i = 1; i <= n; ++i){
		if(best[i] == 1){
			cout << a[i].w << ' ' << a[i].v << '\n';
		}
	}
}