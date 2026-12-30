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

long long int arr[200010];
long long int psums[200010];
long long int psumindsl[200010];
long long int psumindsr[200010];

int main()
{
	int N,K,i;
	scanf("%d",&N);
	scanf("%d",&K);

	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);

	for(i = 0; i < K; ++i)
		psums[0] += arr[i];

	for(i = 1; i <= N-K; ++i)
	{
		psums[i] = psums[i-1];
		psums[i] -= arr[i-1];
		psums[i] += arr[i+K-1];
	}

	/*for(i = 0; i <= N-K; ++i)
		printf("%I64d ", psums[i]);
	printf("\n");*/

	psumindsl[0] = 0;
	for(i = 1; i <= N-K; ++i)
	{
		if(psums[i] > psums[psumindsl[i-1]])
			psumindsl[i] = i;
		else
			psumindsl[i] = psumindsl[i-1];
	}

	/*for(i = 0; i <= N-K; ++i)
		printf("%I64d ", psumindsl[i]);
	printf("\n");*/

	psumindsr[N-K] = N-K;
	for(i = N-K-1; i >= 0; --i)
	{
		if(psums[i] >= psums[psumindsr[i+1]])
			psumindsr[i] = i;
		else
			psumindsr[i] = psumindsr[i+1];
	}

	/*for(i = 0; i <= N-K; ++i)
		printf("%I64d ", psumindsr[i]);
	printf("\n");*/

	long long int max = -BINF, maxa, maxb;
	for(i = 0; i <= N-(2*K); ++i)
	{
		if(max < (psums[psumindsl[i]] + psums[psumindsr[i+K]]))
		{
			max = (psums[psumindsl[i]] + psums[psumindsr[i+K]]);
			maxa = psumindsl[i];
			maxb = psumindsr[i+K];
		}
	}

	printf("%I64d %I64d\n", maxa+1, maxb+1);

	return 0;
}