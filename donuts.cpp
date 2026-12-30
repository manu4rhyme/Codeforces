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

int arr[20010];

int main()
{
	int T,N,M,i,j,x;
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d", &N);
		scanf("%d", &M);

		for(i = 0; i < M; ++i)
			scanf("%d", &arr[i]);

		sort(arr, arr+M);
		
		x = 0;
		for(i = M-2, j = 0; i > j; --i)
		{
			arr[M-1] += arr[i]+1;
			arr[i] = 0;
			++x;
			--arr[j];
			if(!arr[j]) ++j;
		}
		if(arr[M-1] != N)
			++x;

		printf("%d\n", x);
	}

	return 0;
}