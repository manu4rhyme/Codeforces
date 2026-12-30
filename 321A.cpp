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

char str[110];

int main()
{
	int a,b,i,j;
	scanf("%d", &a);
	scanf("%d", &b);
	scanf("%s", str);
	int tx,ty,x,y,k;
	tx = ty = x = y = 0;

	for(i = 0; str[i]; ++i)
	{
		if(tx == a && ty == b)
		{
			printf("Yes\n");
			return 0;
		}

		if(str[i] == 'U')
			++ty;
		else if(str[i] == 'D')
			--ty;
		else if(str[i] == 'L')
			--tx;
		else
			++tx;
	}

	if(tx == a && ty == b)
	{
		printf("Yes\n");
		return 0;
	}
	
	k = -1;

	if(tx == 0 && ty == 0)
	{
		printf("No\n");
		return 0;
	}
	else if(tx)
	{
		k = a/tx;
		k += 110;
		k = MAX(k-220, 0);
	}

	if(k < 0)
	{
		k = b/ty;
		k += 110;
		k = MAX(k-220, 0);
	}

	if(k < 0)
	{
		printf("No\n");
		return 0;
	}

	x = k*tx;
	y = k*ty;

	for(i = 0; i < 222; ++i)
	{
		for(j = 0; str[j]; ++j)
		{
			if(x == a && y == b)
			{
				printf("Yes\n");
				return 0;
			}

			if(str[j] == 'U')
				++y;
			else if(str[j] == 'D')
				--y;
			else if(str[j] == 'L')
				--x;
			else
				++x;
		}

		if(x == a && y == b)
		{
			printf("Yes\n");
			return 0;
		}
	}

	printf("No\n");
	return 0;
}