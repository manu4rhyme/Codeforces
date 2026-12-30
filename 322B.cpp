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

int main()
{
	int r,g,b,i,ans1=0,ans2=0, ans3=0,ans4=0;
	scanf("%d",&r);
	scanf("%d",&g);
	scanf("%d",&b);

	i = MIN(r, MIN(g,b));
	ans1 = i;
	ans1 += ((r-i)/3) + ((g-i)/3) + ((b-i)/3);

	if(i > 0)
	{
		ans2 = i-1;
		ans2 += ((r-i+1)/3) + ((g-i+1)/3) + ((b-i+1)/3);
	}

	if(i > 1)
	{
		ans3 = i-2;
		ans3 += ((r-i+2)/3) + ((g-i+2)/3) + ((b-i+2)/3);
	}

	if(i > 2)
	{
		ans3 = i-3;
		ans3 += ((r-i+3)/3) + ((g-i+3)/3) + ((b-i+3)/3);
	}

	printf("%d\n", MAX(MAX(ans1,ans4), MAX(ans2, ans3)));
	return 0;	
}