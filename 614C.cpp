// Code by manu4rhyme

#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <set>
#include <climits>
#include <iostream>
#define bitcount    __builtin_popcountll
#define tr(it,c)  for(auto it=(c).begin();it!=(c).end();it++)
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int main()
{
	double px,py,x,y,mind = (double)BINF,maxd = -1.0,d,lx,ly,ld;
	int i,N;
	scanf("%d",&N);
	scanf("%lf",&px);
	scanf("%lf",&py);

	scanf("%lf",&lx);
	scanf("%lf",&ly);
	d = (px-lx)*(px-lx) + (py-ly)*(py-ly);
	if(d < mind) mind = d;
	if(d > maxd) maxd = d;
	ld = d;

	for(i = 1; i < N; ++i)
	{
		scanf("%lf",&x);
		scanf("%lf",&y);
		d = (px-x)*(px-x) + (py-y)*(py-y);
		if(d == ld)
		{
			x = (x+lx)/2.0;
			y = (y+ly)/2.0;
			d = (px-x)*(px-x) + (py-y)*(py-y);
		}
		if(d < mind) mind = d;
		if(d > maxd) maxd = d;
		lx = x;
		ly = y;
		ld = d;
	}

	printf("%0.15lf\n", M_PI*(maxd-mind));

	return 0;
}