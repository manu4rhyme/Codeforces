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

struct leg
{
	int len;
	int d;
};

leg legs[100010];
int lcs[100010];
int dcs[100010];
int lens[100010];
vector<int> lends[100010];
int dcounts[300];
int tdcounts[300];

int main()
{
	int N,i,n,lim,c,k,j;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &legs[i].len);
		++lcs[legs[i].len];
	}

	for(i = 0; i < N; ++i)
	{
		scanf("%d", &n);
		legs[i].d = n;
		lends[legs[i].len].push_back(n);
		++dcounts[n];
	}

	n = 0;
	for(i = 0; i < 100010; ++i)
		if(lcs[i]) lens[n++] = i;

	lim = N;
	int ans = INF, tans, alrm = 0;

	/*for(i = 0; i < n; ++i)
		printf("%d ", lens[i]);
	printf("\n");*/

	for(i = n-1; i >= 0; --i)
	{
		tans = alrm;

		for(j = 0; j < lends[lens[i]].size(); ++j)
			alrm += lends[lens[i]][j];


		if(lcs[lens[i]] <= (lim/2))
		{

			for(j = 0; j < 300; ++j)
				tdcounts[j] = dcounts[j];

			for(j = 0; j < lends[lens[i]].size(); ++j)
				--tdcounts[lends[lens[i]][j]];


			
			c = 0;
			k = lim-(2*lcs[lens[i]])+1;

			for(j = 0; j < 300; ++j)
			{
				if(c + tdcounts[j] >= k)
				{
					tans += (k-c)*j;
					break;
				}
				else
					tans += tdcounts[j]*j;

				c += tdcounts[j];
			}
		}

		//printf("%d\n", tans);
		if(tans < ans) ans = tans;

		for(j = 0; j < lends[lens[i]].size(); ++j)
		{
			//printf("%d\n", lends[lens[i]][j]);
			--dcounts[lends[lens[i]][j]];
		}

		lim -= lcs[lens[i]];
	}

	printf("%d\n", ans);

	return 0;
}