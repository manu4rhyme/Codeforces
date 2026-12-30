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

int arr[100010];
//set<int> checkM;

bool checkSorted(int N)
{
	int i;
	for(i = 1; i < N; ++i)
	{
		if(arr[i] >= arr[i-1])
			continue;
		else 
			break;
	}

	if(i == N) return true;

	for(i = 1; i < N; ++i)
	{
		if(arr[i] <= arr[i-1])
			continue;
		else
			break;
	}

	if(i == N)
		return true;

	return false;
}

int main()
{
	int N,i;
	scanf("%d",&N);

	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);
	
	if(N <= 2)
	{
		printf("-1\n");
		return 0;
	}

	for(i = 1; i < N; ++i)
		if(arr[i] != arr[i-1])
			break;

	if(i == N)
	{
		printf("-1\n");
		return 0;
	}

	int k = 0, temp;
	if(checkSorted(N))
	{
		for(i = 1; i < N; ++i)
			if(arr[i] != arr[k])
			{
				temp = arr[i];
				arr[i] = arr[k];
				arr[k] = temp;
				if(!checkSorted(N)) printf("%d %d\n", k+1, i+1);
				else
					printf("-1\n");
				return 0;
			}
			else ++k;
	}
	//checkM.insert(arr[0]);

	k = 0;
	for(i = N-1; i > 0; --i)
	{
		if(arr[i] != arr[k])
		{
			temp = arr[i];
			arr[i] = arr[k];
			arr[k] = temp;
			if(checkSorted(N))
			{
				temp = arr[i];
				arr[i] = arr[k];
				arr[k] = temp;
			}
			else
			{
				printf("%d %d\n", k+1, i+1);
				return 0;
			}
		}
		/*else
			++k;*/

	}

	k = 1;
	for(i = N-1; i >= 0; --i)
	{
		if(arr[i] != arr[k])
		{
			temp = arr[i];
			arr[i] = arr[k];
			arr[k] = temp;
			if(checkSorted(N))
			{
				temp = arr[i];
				arr[i] = arr[k];
				arr[k] = temp;
			}
			else
			{
				printf("%d %d\n", k+1, i+1);
				return 0;
			}
		}
		/*else
			++k;*/

	}

	/*for(i = N-1; i > 1; --i)
	{
		if(arr[i] != arr[1])
		{
			temp = arr[1];
			arr[1] = arr[i];
			arr[i] = temp;
			if(checkSorted(N))
			{
				printf("-1\n");
				return 0;
			}
			else
			{
				printf("%d %d\n", 2, i+1);
				return 0;
			}
		}
	}*/

	//printf("%d\n", 1/0);
	printf("-1\n");

	return 0;
}