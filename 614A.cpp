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

int main()
{
	long long int l,r,k,c,f,i;
	scanf("%I64d", &l);
	scanf("%I64d", &r);
	scanf("%I64d", &k);
	c = 1;
	f = 1;
	while(1)
	{
		if(c >= l && c <= r)
		{
			printf("%I64d ", c);
			f = 0;
		}
		if(((double)c)*k <= r)
			c *= k;
		else
			break;
	}

	if(f)
		printf("-1\n");
	return 0;
}