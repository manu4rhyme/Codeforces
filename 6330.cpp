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

long long int gcd(long long int a, long long int b)
{
	if(!b) return a;
	return gcd(b ,a % b);
}

int main()
{
	int a,b,c,i,j,k;
	scanf("%d",&a);
	scanf("%d",&b);
	scanf("%d",&c);
	
	for(i = 0; ; ++i)
	{
		if(i*a > c)
			break;

		for(j = 0; ; ++j)
		{
			k = i*a + j*b;
			if(k > c)
				break;
			if(k == c)
			{
				printf("Yes\n");
				return 0;
			}
		}
	}

	printf("No\n");

	return 0;
}