// Code by manu4rhyme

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
#define bitcount    __builtin_popcountll
#define tr(it,c)  for(auto it=(c).begin();it!=(c).end();it++)
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

vector<int> arr;

int main()
{
	int T,N,M,X,i,x;
	long long int ans;
	scanf("%d",&T);
	while(T--)
	{
		arr.clear();
		scanf("%d", &N);
		scanf("%d", &M);
		scanf("%d", &X);
		for(i = 0; i < N; ++i)
		{
			scanf("%d", &x);
			arr.pb(x % M);
		}

		sort(arr.begin(), arr.end());
		vector<int>::iterator it = arr.begin();

		ans = 0;
		for(i = 0; i < N; ++i, ++it)
		{
			if(arr[i] <= X)
				ans += (1LL)*(upper_bound(arr.begin(), arr.end(),X-arr[i]) - arr.begin());

			ans += (1LL)*(upper_bound(arr.begin(), arr.end(),M-arr[i]+X) - lower_bound(arr.begin(), arr.end(),M-arr[i]));			
		}
		printf("%lld\n", ans);
	}

	return 0;
}
