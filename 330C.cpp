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

char mat[110][110];

int main()
{
	int N,i,j;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
		scanf("%s", &mat[i]);
	
	vector< pair<int, int> > ans;
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
		{
			if(mat[i][j] == '.') 
			{
				ans.pb(mp(i,j));
				break;
			}
		}
	}

	if(ans.size() == N)
	{
		for(i = 0; i < N; ++i)
			printf("%d %d\n", ans[i].first+1, ans[i].second+1);

		return 0;
	}

	ans.clear();
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
		{
			if(mat[j][i] == '.')
			{
				ans.pb(mp(j,i));
				break;
			}
		}
	}

	if(ans.size() == N)
	{
		for(i = 0; i < N; ++i)
			printf("%d %d\n", ans[i].first+1, ans[i].second+1);

		return 0;
	}

	printf("-1\n");
	return 0;
}