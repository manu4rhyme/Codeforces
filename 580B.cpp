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
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

map<int, long long int> mtoff;

int main()
{
	int N,d,i,x;
	scanf("%d",&N);
	scanf("%d",&d);
	long long int c=0,m=0,y;
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		scanf("%I64d", &y);
		mtoff[x] += (long long int)y;
	}

	map<int,long long int>::iterator it = mtoff.begin(), jt = mtoff.begin(), X = mtoff.begin();
	++jt;
	++X;
	++X;
	c = it->second;
	m = c;
	while(jt != mtoff.end())
	{
		if(jt->first - it->first >= d)
		{
			c -= it->second;
			++it;
		}
		else
		{
			c += jt->second;
			++jt;
			++X;
			if(c > m)
				m = c;
		}
		if(it == X)
			break;
	}

	printf("%I64d\n", m);
	return 0;
}