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
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int arr[1000010];
int counts[1000010];

int main()
{
	int N,i,j,x;
	scanf("%d", &N);

	for(i = 0; i < N; ++i)
	{
		scanf("%d",  &x);
		arr[x] = 1;
	}

	for(i = 1; i < 1000001; ++i)
	{
		if(arr[i])
		{
			for(j = 2*i; j < 1000001; j += i)
			{
				if(arr[j])
				{
					counts[j] = MAX(counts[j], counts[i]+1);
					//printf("%d\n", j);
				}
			}
		}
	}

	int max = -1;
	for(i = 1; i < 1000001; ++i)
	{
		max = MAX(max, counts[i]);
		//if(arr[i]) printf("%d\n", counts[i]);
	}

	printf("%d\n", max+1);

	return 0;

}