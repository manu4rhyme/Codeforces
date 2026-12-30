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
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

struct intpt
{
	long long int intx1;
	long long int intx2;
};

bool comp(const intpt &a, const intpt &b)
{
	if(a.intx1 == b.intx1)
		return a.intx2 < b.intx2;
	return a.intx1 < b.intx1;
}

intpt pts[100010];

int main()
{
	long long int N,i,x1,x2,k,b;
	scanf("%I64d",&N);
	scanf("%I64d", &x1);
	scanf("%I64d", &x2);

	for(i = 0; i < N; ++i)
	{
		scanf("%I64d", &k);
		scanf("%I64d", &b);
		pts[i].intx1 = k*x1 + b;
		pts[i].intx2 = k*x2 + b;
		//printf("%I64d %I64d\n", pts[i].intx1, pts[i].intx2);
	}

	sort(pts, pts + N, comp);

	/*for(i = 0; i < N; ++i)
		printf("%I64d %I64d\n", pts[i].intx1, pts[i].intx2);*/

	for(i = 1; i < N; ++i)
	{
		if(pts[i-1].intx2 > pts[i].intx2)
		{
			//printf("sex\n");
			break;
		}
	}

	if(i == N)
		printf("NO\n");
	else
		printf("YES\n");

	return 0;
}