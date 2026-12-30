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

int arr[1000010];
int main()
{
	int N,M,i,x;
	scanf("%d",&N);
	scanf("%d",&M);
	
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		if(x < 1000010)
			arr[x] = 1;
	}

	vector<int> ans;
	for(i = 1; i < 1000010; ++i)
	{
		if(!arr[i])
		{
			if(M >= i)
			{
				M -= i;
				ans.pb(i);
			}
			else 
				break;
		}
	}

	printf("%d\n", ans.size());
	for(i = 0; i < ans.size(); ++i)
		printf("%d ", ans[i]);

	return 0;
}