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

int arr[2000];

int main()
{
	int N,i,m;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);

	if(!arr[0])
		m = 0;
	else
		m = N-arr[0];

	for(i = 1; i < N; ++i)
	{
		if(i % 2)
		{
			arr[i] -= m;
			if(arr[i] < 0) arr[i] += N;
		}
		else
			arr[i] = (arr[i]+m) % N;

		if(arr[i] != i)
		{
			printf("No\n");
			return 0;
		}
	}

	printf("Yes\n");
	return 0;
}