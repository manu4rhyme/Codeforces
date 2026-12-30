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

set<pair<int, string> > scores[10010];

int main()
{
	int N,M,i,r,s;
	scanf("%d",&N);
	scanf("%d",&M);
	string x;

	for(i = 0; i < N; ++i)
	{
		cin >> x;
		scanf("%d", &r);
		scanf("%d", &s);
		scores[r].insert(mp(s,x));
	}

	set<pair<int, string> >::iterator it,jt,kt;
	for(i = 1; i <= M; ++i)
	{
		it = scores[i].end();
		--it;
		jt = it;
		--jt;
		if(jt == scores[i].begin())
		{
			cout << it->second << " " << jt->second << endl;
			continue;
		}
		kt = jt;
		--kt;
		if(kt->first == jt->first)
			printf("?\n");
		else
			cout << it->second << " " << jt->second << endl;
	}

	return 0;
}
