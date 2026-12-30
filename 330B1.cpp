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

bool possconn[1010][1010];

int main()
{
	int N,M,i,j;
	scanf("%d",&N);
	scanf("%d",&M);

	for(i = 0; i < N; ++i)
		for(j = 0; j < N; ++j)
			possconn[i][j] = true;

	while(M--)
	{
		scanf("%d", &i);
		scanf("%d", &j);
		--i;
		--j;
		possconn[i][j] = false;
		possconn[j][i] = false;
	}

	int cnts, ans;

	for(i = 0; i < N; ++i)
	{
		cnts = 0;
		for(j = 0; j < N; ++j)
			if(possconn[i][j]) ++cnts;
		
		if(cnts == N)
		{
			ans = i;
			break;
		}
	}

	printf("%d\n", N-1);
	for(i = 0; i < N; ++i)
	{
		if(ans == i)
			continue;
		printf("%d %d\n", ans+1, i+1);
	}

	return 0;
}