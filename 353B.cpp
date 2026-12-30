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

vector<int> pos[110];
set<int> lh,rh;
int arr[210];
int ans[210];

int main()
{
	int N,i,x,c,j,us;
	scanf("%d",&N);
	
	for(i = 0; i < (2*N); ++i)
	{
		scanf("%d", &x);
		arr[i] = x;
		pos[x].push_back(i);
	}
	us = 0;
	for(i = 0; i < 110; ++i)
	{
		if(pos[i].size())
		{
			ans[pos[i][0]] = 1;
			lh.insert(i);
			++us;
			if(us == N) break;
		}
	}

	if(us == N)
	{
		for(i = 0; i < (2*N); ++i)
		{
			if(!ans[i])
			{
				ans[i] = 2;
				rh.insert(arr[i]);
			}
		}

		printf("%d\n", lh.size()*rh.size());
		for(i = 0; i < (2*N); ++i)
			printf("%d ", ans[i]);
		printf("\n");

		return 0;
	}

	x = 0;
	for(i = 0; i < 110; ++i)
	{
		if(pos[i].size() > 1)
		{
			ans[pos[i][1]] = 2;
			rh.insert(i);
			++x;
		}
	}
	c = 0;
	for(i = 0; i < (2*N); ++i)
	{
		if(!ans[i])
		{
			ans[i] = 2;
			rh.insert(arr[i]);
			++c;
			if(c == N-x) break;
		}
	}
	for(i = 0; i < (2*N); ++i)
	{
		if(!ans[i])
		{
			ans[i] = 1;
			lh.insert(arr[i]);
		}
	}
	printf("%d\n", lh.size()*rh.size());
	for(i = 0; i < 2*N; ++i)
		printf("%d ", ans[i]);

	printf("\n");
	return 0;
}