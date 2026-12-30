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

vector< pair<int, pair<int,int> > > bhl;
vector< pair<int, pair<int,int> > > bvl;

vector< pair<int, pair<int,int> > > hl;
vector< pair<int, pair<int,int> > > vl;

int main()
{
	int N,i,j,tmp,csp,cep,x1,x2,y1,y2,curry;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x1);
		scanf("%d", &y1);
		scanf("%d", &x2);
		scanf("%d", &y2);
		if(x2 < x1)
		{
			tmp = x2;
			x2 = x1;
			x1 = tmp;
		}
		if(y2 < y1)
		{
			tmp = y2;
			y2 = y1;
			y1 = tmp;
		}
		if(y1 == y2)
			bhl.pb(mp(y1,mp(x1,x2)));
		else
			bvl.pb(mp(x1,mp(y1,y2)));
	}

	sort(bhl.begin(), bhl.end());
	sort(bvl.begin(), bvl.end());

	for(i = 0; i < bhl.size(); )
	{
		curry = bhl[i].first;
		csp =  bhl[i].second.first;
		cep = bhl[i].second.second;
		for(j = i; j < bhl.size(); ++j)
		{
			if(bhl[j].first != curry)
				break;

			if(bhl[j].second.first > cep)
			{
				hl.pb(mp(curry, mp(csp, cep)));
				csp = bhl[j].second.first;
				cep = bhl[j].second.second;
			}
			else if(bhl[j].second.first >= csp && bhl[j].second.first <= cep)
				cep = MAX(cep, bhl[j].second.second);
		}
		hl.pb(mp(curry, mp(csp, cep)));
		i = j;
	}


	return 0;
}
