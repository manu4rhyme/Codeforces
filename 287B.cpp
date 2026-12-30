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
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

bool f(long long int t, long long int K, long long int N)
{
	return ((t*K) - ((t*(t+1))/2) + 1) < N;
}

int main()
{
	long long int N,K,i;
	scanf("%I64d",&N);
	scanf("%I64d",&K);

	/*if(((K*(K-1))/2)+1 < N)
	{
		printf("-1\n");
		return 0;
	}*/

	long long int lo = 0, hi = K, mid;
	while(lo < hi)
	{
		mid = (lo+hi)/2;
		if(f(mid, K, N)) lo = mid+1;
		else hi = mid;
	}

	if(f(lo, K, N))
		printf("-1\n");
	else
		printf("%I64d\n", lo);

	return 0;
}