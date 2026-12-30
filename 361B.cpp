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

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int main()
{
	int N,K,i;
	
	scanf("%d", &N);
	scanf("%d", &K);

	if(N == K)
	{
		printf("-1\n");
		return 0;
	}

	if(N-1 == K)
	{
		for(i = 1; i <= N; ++i)
			printf("%d ", i);
		return 0;
	}

	printf("%d ", K+2);

	for(i = 2; i <= K+1; ++i)
		printf("%d ", i);

	for(; i < N; ++i)
		printf("%d ", i+1);

	printf("%d ", 1);
;

	return 0;
}