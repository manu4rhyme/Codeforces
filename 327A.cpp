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
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int arr[110];

int main()
{
	int N,i,c;
	scanf("%d",&N);
	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);

	int curr = 0, l = 0 , ml = 0, mr = 0, max = 0;
	for(i = 0; i < N; ++i)
	{
		if(arr[i]) --curr;
		else ++curr;
		if(curr < 0) 
		{
			curr = 0;
			l = i+1;
		}
		if(curr > max)
		{
			max = curr;
			ml = l;
			mr = i;
		}
	}

	//printf("%d %d\n", ml,mr);

	if(ml >= 0 && mr >= 0)
	{
		for(i = ml; i <= mr; ++i)
			arr[i] = 1 - arr[i];
	}
	

	c = 0;
	for(i = 0; i < N; ++i)
		if(arr[i]) ++c;
	
	printf("%d\n", c);

	return 0;
}