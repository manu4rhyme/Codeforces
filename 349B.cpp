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

struct numpaint
{
	int intg;
	int pnt;
};
numpaint nums[9];

bool comp(const numpaint &a, const numpaint &b)
{
	if(a.pnt == b.pnt) return a.intg > b.intg;
	return a.pnt < b.pnt;
}

int k;

void rec(int pntleft)
{
	int md = nums[0].intg, p,i;
	for(i = 1; i < 9; ++i)
	{
		if(nums[i].pnt <= (pntleft+nums[0].pnt))
		{
			if(nums[i].intg > md)
			{
			 	md = nums[i].intg;
			 	p = pntleft + nums[0].pnt - nums[i].pnt;
			}
		}
	}

	if(md == nums[0].intg) return;
	printf("%d", md);
	++k;
	rec(p);
}
int main()
{
	int v,i,digs,pntleft;
	scanf("%d",&v);
	
	for(i = 0; i < 9; ++i)
	{
		nums[i].intg = i+1;
		scanf("%d", &nums[i].pnt);
	}

	sort(nums, nums+9, comp);

	digs = v/nums[0].pnt;
	pntleft = v % nums[0].pnt;

	//printf("%d %d\n", digs, pntleft);
	if(!digs)
	{
		printf("-1\n");
		return 0;
	}

	k = 0;
	rec(pntleft);
	
	for(; k < digs; ++k)
		printf("%d", nums[0].intg);

	printf("\n");

	return 0;
}