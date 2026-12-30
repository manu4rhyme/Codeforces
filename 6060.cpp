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
	int a,b,c,x,y,z,extr;
	scanf("%d",&a);
	scanf("%d",&b);
	scanf("%d",&c);
	scanf("%d",&x);
	scanf("%d",&y);
	scanf("%d",&z);

	extr = 0;
	if(x < a)
	{
		extr += (a-x)/2;
		a = x;
	}
	if(y < b)
	{
		extr += (b-y)/2;
		b = y;
	}
	if(z < c)
	{
		extr += (c-z)/2;
		c = z;
	}

	if(a < x)
	{
		if(a+extr >= x)
		{
			extr -= (x-a);
			a = x;
		}
		else
		{ 
			printf("No\n");
			return 0;
		}
	}

	if(b < y)
	{
		if(b+extr >= y)
		{
			extr -= (y-b);
			b = y;
		}
		else
		{ 
			printf("No\n");
			return 0;
		}
	}

	if(c < z)
	{
		if(c+extr >= z)
		{
			extr -= (z-c);
			c = z;
		}
		else
		{ 
			printf("No\n");
			return 0;
		}
	}

	printf("Yes\n");
	
	return 0;
}