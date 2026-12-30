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

vector<int> edges[100010];
bool visited[100010];

bool isCyclicUtil(int v, int parent)
{
    visited[v] = true;
    int i;
    for (i = 0; i < edges[v].size(); ++i)
    {
        if (!visited[edges[v][i]])
        {
           if (isCyclicUtil(edges[v][i], v))
              return true;
        }
        else if (edges[v][i] != parent)
           return true;
    }
    return false;
}

int main()
{
	int N,M,i,x,y;
	scanf("%d",&N);
	scanf("%d",&M);
	
	for(i = 0; i < M; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		edges[x].pb(y);
		edges[y].pb(x);
	}

	int ans = 0;
	for(i = 1; i <= N; ++i)
	{
		if(!visited[i])
		{
			ans = ans + (!isCyclicUtil(i,-1));
		}
	}

	printf("%d\n", ans);
	return 0;
}
