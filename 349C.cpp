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

int arr[100010];

int main()
{
	int N,i,max,min1,min2;
	long long int ans = 0;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);

	sort(arr, arr+N);

	min1 = arr[0];
	min2 = arr[1];
	max = arr[N-1];
	ans = (min2-min1);
	max -= ans;
	if(max == min1)
	{
		ans += (max+1);
		printf("%I64d\n", ans);
		return 0;
	}
	ans =  ans + (2*min1);
	max -= (2*min1);
	if(max > 0) ans = ans + max;

	printf("%I64d\n", ans);
	return 0;
}