#include <bits/stdc++.h>
using namespace std;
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

map<int,int> xsames;
map<int,int> ysames;
map< pair<int, int>, int> sames;

int main()
{
	int N,i,x,y;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		sames[mp(x,y)]++;
		xsames[x]++;
		ysames[y]++;		
	}

	long long ans = 0;
	for(map<int,int>::iterator it = xsames.begin(); it != xsames.end(); ++it)
	{
		x = it->second;
		ans = ans + (1LL*(x)*(x-1))/2;
	}

	for(map<int,int>::iterator it = ysames.begin(); it != ysames.end(); ++it)
	{
		x = it->second;
		ans = ans + (1LL*(x)*(x-1))/2;
	}

	for(map< pair<int,int>, int >::iterator it = sames.begin(); it != sames.end(); ++it)
	{
		x = it->second;
		ans = ans - (1LL*(x)*(x-1))/2;
	}

	printf("%I64d\n", ans);

	return 0;
}
