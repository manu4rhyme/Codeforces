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

int arr[200010];
int ans[200010];

int main()
{
	int N,M,i,j,t,r,rlim, lo, hi, tr;
	scanf("%d",&N);
	scanf("%d",&M);

	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);

	vector< pair< pair<int,int> , int> > ops;
	vector< pair<int, int> > fops;

	for(i = 0; i < M; ++i)
	{
		scanf("%d", &t);
		scanf("%d", &r);
		ops.pb(mp(mp(r,t),i));
	}

	sort(ops.begin(), ops.end());
	fops.pb(ops[M-1].first);
	t = ops[M-1].second;
	tr = ops[M-1].first.first;

	for(i = M-2; i >= 0; --i)
	{
		if(ops[i].second > t)
		{
			if(ops[i].first.first == tr)
				fops[fops.size()-1].second = ops[i].first.second;
			else
			{
				fops.pb(ops[i].first);
				t = ops[i].second;
				r = ops[i].first.first;
			}
		}
	}


	for(i = fops[0].first; i < N; ++i)
		ans[i] = arr[i];

	sort(arr, arr+fops[0].first);
	lo = 0;
	hi = fops[0].first-1;

	for(i = 1; i < fops.size(); ++i)
	{
		if(fops[i-1].second == 1)
		{
			for(j = fops[i-1].first-1; j >= fops[i].first; --j, --hi)
			{
				ans[j] = arr[hi];
			}
		}
		else
		{
			for(j = fops[i-1].first-1; j >= fops[i].first; --j, ++lo)
			{
				ans[j] = arr[lo];
			}
		}
	}

	if(fops[fops.size()-1].second == 1)
	{
		for(j = fops[fops.size()-1].first-1; j >= 0; --j, --hi)
		{
			ans[j] = arr[hi];
		}
	}
	else
	{
		for(j = fops[fops.size()-1].first-1; j >= 0; --j, ++lo)
		{
			ans[j] = arr[lo];
		}
	}

	for(i = 0; i < N; ++i)
		printf("%d ", ans[i]);

	return 0;
}