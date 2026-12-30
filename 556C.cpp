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
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

vector<int> chains[100010];
vector<int> finalC;

int main()
{
	int N,k,m,i,j,x,ALs,ans;
	scanf("%d",&N);
	scanf("%d",&k);

	for(i = 0; i < k; ++i)
	{
		scanf("%d", &m);
		for(j = 0; j < m; ++j)
		{
			scanf("%d", &x);
			chains[i].push_back(x);
			finalC.push_back(x);
		}
	}

	sort(finalC.begin(), finalC.end());
	ALs = 0;
	ans = 0;

	for(i = 0; i < k; ++i)
	{
		if(chains[i][0] == finalC[0])
		{
			for(j = 1; j < chains[i].size(); ++j)
				if(chains[i][j] != finalC[j])
					break;

			ALs += chains[i].size()-j;
			ans += chains[i].size()-j;
		}
		else
		{
			ALs += chains[i].size();
			ans += chains[i].size()-1;
		}
	}

	printf("%d\n", ans+ALs);

	return 0;
}