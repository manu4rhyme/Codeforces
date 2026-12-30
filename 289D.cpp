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

int counts;
bool visited[10];
int ans[10];

int dfs(int i, int arr[])
{
	visited[i] = true;
	if(ans[i] != -1) return ans[i];
	if(arr[i] == 0) return (ans[i] = 1);

	if(!visited[arr[i]])
		return (ans[i] = dfs(arr[i], arr));
	else
		return (ans[i] = ans[arr[i]]);

	return (ans[i] = 0);
}

bool check(int arr[], int N)
{
	int i,j;

	for(i = 0; i < N; ++i)
	{
		ans[i] = -1;
		visited[i] = false;
	}

	for(i = 0; i < N; ++i)
	{
		if(ans[i] == -1)
			j = dfs(i, arr);
	}

	for(i = 0; i < N; ++i)
		if(ans[i] == -1 || ans[i] == 0) return false;

	return true;
}

void rec(int N, int i, int arr[])
{
	int j;
	if(i == N)
	{
		/*for(j = 0; j < N; ++j)
			printf("%d ", arr[j]);

		printf("\n");*/

		if(check(arr, N))
			++counts;

		return;
	}

	for(j = 0; j < N; ++j)
	{
		arr[i] = j;
		rec(N,i+1,arr);
	}
}

long long int fastmodpow(long long int a, long long int b)
{
	if(a == 1 || !b)
		return 1;

	if(b & 1)
		return (fastmodpow(a,b-1)*a) % MOD;

	long long int c= fastmodpow(a, b/2);
	return (c*c) % MOD;
}

int ANSS[9] = {0, 1, 2, 9, 64, 625, 7776, 117649, 2097152};

int main()
{
	int N,K,i;
	scanf("%d",&N);
	scanf("%d",&K);
	/*int arr[N];
	rec(N, 0, arr);
	printf("%d\n", counts);*/
	long long int z = fastmodpow(N-K, N-K);
	z = (z*ANSS[K]) % MOD;
	printf("%I64d\n", z);
	return 0;
}