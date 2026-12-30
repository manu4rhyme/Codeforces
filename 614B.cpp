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

char num[100010];
char nb[100010];

bool isB()
{
	int i, c = 0;
	
	for(i = 0; num[i]; ++i)
	{
		if(num[i] == '1') ++c;
		else if(num[i] != '0') return false;
	}

	if(c > 1) return false;

	return true;
}

int main()
{
	int N,i,zc = 0,f=0,f1=0;
	scanf("%d",&N);

	for(i = 0; i < N; ++i)
	{
		scanf("%s", num);
		if(num[0] == '0') f = 1;
		if(isB())
			zc += strlen(num)-1;
		else
		{
			f1 = 1;
			strcpy(nb, num);
		}
	}

	if(f)
		printf("0");
	else
	{
		if(f1) printf("%s", nb);
		else printf("1");

		for(i = 0; i < zc; ++i)
			printf("0");
	}

	return 0;
}