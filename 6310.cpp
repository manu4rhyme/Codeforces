#include <bits/stdc++.h>
using namespace std;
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

int arr1[1010];
int arr2[1010];

int main()
{
	int N,i,j,k,a,b,ans;

	scanf("%d",&N);

	for(i = 1; i <= N; ++i)
		scanf("%d", &arr1[i]);

	for(i = 1; i <= N; ++i)
		scanf("%d", &arr2[i]);

	ans = -1000;

	for(i = 1; i <= N; ++i)
	{
		for(j = i; j <= N; ++j)
		{
			a = b = 0;
			for(k = i; k <= j; ++k)
			{
				a |= arr1[k];
				b |= arr2[k];
			}
			ans = MAX(ans, a+b);
		}
	}

	printf("%d\n", ans);

	return 0;
}