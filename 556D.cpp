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

struct breq
{
	int id;
	long long int lmin;
	long long int lmax;
	int choices;
};

bool operator<(const breq &a, const breq &b)
{
	if(a.choices == b.choices)
	{
		if(a.lmin == b.lmin)
		{
			if(a.lmax == b.lmax)
				return a.id < b.id;

			return a.lmax < b.lmax;
		}
		return a.lmin < b.lmin;
	}
	return a.choices < b.choices;
}

set<breq> breqs;
vector<long long int> bridges;
vector< pair<long long int, long long int> > isls;
//map<long long int, int> bs;
map<long long int, set<int> > bi;
int ans[300010];

int main()
{
	int N,M,i;
	long long int x,y;
	scanf("%d",&N);
	scanf("%d",&M);

	for(i = 0; i < N; ++i)
	{
		scanf("%I64d", &x);
		scanf("%I64d", &y);
		isls.push_back(mp(x,y));
	}

	for(i = 0; i < M; ++i)
	{
		scanf("%I64d", &x);
		bridges.push_back(x);
		//++bs[x];
		bi[x].insert(i+1);
	}

	if(M < (N-1))
	{
		printf("No\n");
		return 0;
	}

	sort(bridges.begin(), bridges.end());
	breq temp;
	for(i = 0; i < (N-1); ++i)
	{
		temp.lmin = isls[i+1].first - isls[i].second;
		temp.lmax = isls[i+1].second - isls[i].first;
		temp.id = i;
		temp.choices = upper_bound(bridges.begin(), bridges.end(), temp.lmax) - lower_bound(bridges.begin(), bridges.end(), temp.lmin);
		if(!temp.choices)
		{
			printf("No\n");
			return 0;
		}
		breqs.insert(temp);
	}

	//map<long long int, int>::iterator ibs;
	map<long long int, set<int> >::iterator ibi;
	int ix;

	for(set<breq>::iterator it = breqs.begin(); it != breqs.end(); ++it)
	{
		temp = *it;
		ibi = bi.lower_bound(it->lmin);
		ix = *((ibi->second).begin());
		ans[temp.id] = ix;
		if((ibi->second).size() == 1)
			bi.erase(ibi->first);
		else (ibi->second).erase(ix);
	}

	printf("Yes\n");
	for(i = 0; i < N-1; ++i)
		printf("%d ", ans[i]);
	printf("\n");

	return 0;
}