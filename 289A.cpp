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

int main()
{
	int N,K,i;
	long long int tot = 0,x,y;
	scanf("%d",&N);
	scanf("%d",&K);

	while(N--)
	{
		scanf("%I64d", &x);
		scanf("%I64d", &y);
		tot += (y-x+1);
	}

	tot %= K;
	if(tot)
		printf("%I64d", K-tot);
	else
		printf("0");

	return 0;
}