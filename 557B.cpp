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

int arr[200010];

int main()
{
	int N,W,i,n;
	double x,c;
	scanf("%d",&N);
	scanf("%d",&W);
	n = 2*N;
	for(i = 0; i < n; ++i)
		scanf("%d", &arr[i]);

	sort(arr, arr+n);

	if(2*arr[0] <= arr[N])
		x = arr[0];
	else
		x = arr[N]/2.0;

	c = (double)W/(3.0*N);

	if(c > x)
		printf("%0.8lf\n", 3*N*x);
	else
		printf("%0.8lf\n", 3*N*c);

	return 0;
}