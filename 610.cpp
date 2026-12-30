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

long long int arr[200010];

int main()
{
	long long int N,i,min,diff;
	scanf("%I64d",&N);
	
	min = INF;
	for(i = 0; i < N; ++i)
	{
		scanf("%I64d", &arr[i]);
		min = MIN(min, arr[i]);
	}

	for(i = 0; i < N; ++i)
		arr[i] -= min;

	vector<int> inds;
	for(i = 0; i < N; ++i)
		if(!arr[i]) inds.pb(i);

	for(i = 0; i < N; ++i)
		if(!arr[i])
		{
		 	inds.pb(N+i);
		 	break;
		}

	diff = -1;
	for(i = 1; i < inds.size(); ++i)
		diff = MAX(diff, inds[i]-inds[i-1] - 1);

	printf("%I64d\n", min*N + diff);

	return 0;
}