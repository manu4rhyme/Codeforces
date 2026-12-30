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

struct ci
{
	int num;
	int id;
};

bool comp(const ci &a, const ci &b)
{
	if(a.num == b.num)
	{
		return a.id < b.id;
	}
	return a.num < b.num;
}

ci arr[110];

int main()
{
	int N,i,ti;
	scanf("%d",&N);

	for(i = 0; i < N; ++i)
	{
		arr[i].id = i+1;
		scanf("%d", &arr[i].num);
	}

	int ans = 0;
	sort(arr, arr+N, comp);

	while(arr[N-1].id != 1)
	{
		for(i = 0; i < N; ++i)
			if(arr[i].id == 1)
			{
				ti = i;
				break;
			}

		if(arr[N-1].num > 0) 
		{
			--arr[N-1].num;
			++arr[ti].num;
		}
		++ans;
		sort(arr,arr+N, comp);
	}

	printf("%d\n", ans);

	return 0;
}