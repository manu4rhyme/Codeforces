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

long long int arr[100010];

int main()
{
	long long int N,i,c,wt;

	scanf("%I64d",&N);

	for(i = 0; i < N; ++i)
		scanf("%I64d", &arr[i]);

	sort(arr, arr+N);

	c = 0;
	wt = arr[0];

	for(i = 1; i < N; ++i)
	{
		if(wt > arr[i])
			++c;
		else
			wt += arr[i];
	}

	printf("%I64d\n", N-c);

	return 0;
}