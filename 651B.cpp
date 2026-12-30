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

int cnts[1010];

int main()
{
	int N,i,x,ans;
	scanf("%d",&N);
	set<int> arr;
	for(i = 0; i < N; ++i)	
	{
		scanf("%d", &x);
		arr.insert(x);
		++cnts[x];
	}

	ans = 0;
	for(set<int>::iterator it = arr.begin(); it != arr.end(); ++it)
	{
		while(cnts[*it])
		{
			//x = i;
			--cnts[*it];
			set<int>::iterator jt = it;
			++jt;
			for(; jt != arr.end(); ++jt)
			{
				if(cnts[*jt])
				{
					++ans;
					--cnts[*jt];
				}
			}			
		}
	}

	printf("%d\n", ans);

	return 0;
}