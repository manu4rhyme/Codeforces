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

int ts[150010];
set< pair<int, int> > online;

int main()
{
	int N,K,Q,i,ty,id,f;
	scanf("%d",&N);
	scanf("%d",&K);
	scanf("%d",&Q);

	for(i = 0; i < N; ++i)
		scanf("%d", &ts[i]);

	while(Q--)
	{
		scanf("%d", &ty);
		scanf("%d", &id);
		--id;

		if(ty == 1)
			online.insert(mp(ts[id], id));
		else
		{
			set< pair<int, int> >::iterator it = online.end();
			if(online.empty())
			{
				printf("NO\n");
				continue;
			}
			--it;
			f = 0;
			for(i = 0; i < K; ++i)
			{
				if((it->second) == id)
				{
					f = 1;
					break;
				}

				if(it == online.begin())
					break;

				--it;
			}

			if(f)
				printf("YES\n");
			else
				printf("NO\n");
		}
	}

	return 0;
}