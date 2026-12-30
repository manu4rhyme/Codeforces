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

int arr[1010];
int dp[1010][1010];
int taken[1010];
int N;

int rec(int i, int j)
{
	if(dp[i][j] != -1)
		return dp[i][j];

	int k, tans = 2, tmp;
	for(k = 0; k < N; ++k)
	{
		if(taken[k]) continue;
		if(arr[i] + arr[j] == arr[k])
		{
			taken[k] = 1;
			tmp = 1 + rec(j,k);
			if(tmp > tans)
				tans = tmp;
			taken[k] = 0;
		}
	}
	return (dp[i][j] = tans);
}

int main()
{
	int i,j;
	scanf("%d",&N);

	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);	
	

	for(i = 0; i < N; ++i)
		for(j = 0; j < N; ++j)
			dp[i][j] = -1;
	
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
		{
			if(i == j) continue;
			taken[i] = 1;
			taken[j] = 1;
			if(dp[i][j] == -1)
				dp[i][j] = rec(i,j);
			taken[i] = 0;
			taken[j] = 0;
		}
	}
	
	int ans = 0, ti, tj;
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
		{
			if(i == j) continue;
			if(dp[i][j] > ans)
			{
				ti = i;
				tj = j;
				ans = dp[i][j];
			}
			printf("%d %d %d\n", i,j,dp[i][j]);
		}
	}


	//printf("%d %d\n", i,j);
	printf("%d\n", ans);

	return 0;
}