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

int arr[100010];

int main()
{
	int N,i;
	scanf("%d",&N);

	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);
	
	int len = 1, maxlen = 1;
	for(i = 1; i < N; ++i)
	{
		if(arr[i] < arr[i-1])
		{
			if(len > maxlen) maxlen = len;
			len = 1;
		}
		else
			++len;
	}
	if(len > maxlen) maxlen = len;
	printf("%d\n", maxlen);

	return 0;
}