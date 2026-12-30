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

vector<int> poss[100010];
vector< pair<int,int> > ans;

int main()
{
	int N,i,x,j,d;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		poss[x].push_back(i);
	}

	for(i = 0; i < 100010; ++i)
	{
		if(poss[i].size())
		{
			if(poss[i].size() == 1)
			{
				ans.push_back(mp(i,0));
				continue;
			}
			if(poss[i].size() == 2)
			{
				ans.push_back(mp(i, poss[i][1]-poss[i][0]));
				continue;
			}
			d = poss[i][1]-poss[i][0];
			for(j = 2; j < poss[i].size(); ++j)
			{
				if(poss[i][j]-poss[i][j-1] != d)
					break;
			}

			if(j == poss[i].size()) ans.push_back(mp(i, d));
		}
	}

	printf("%d\n", ans.size());
	for(i = 0; i < ans.size(); ++i)
		printf("%d %d\n", ans[i].first, ans[i].second);
	
	return 0;
}