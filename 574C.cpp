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

long long int gcd(long long int a, long long int b)
{
	if(!b) return a;
	return gcd(b, a % b);
}

int main()
{
	int N,i;
	scanf("%d",&N);
	long long int lcm,k;
	for(i= 0; i < N; ++i)
		scanf("%d", &arr[i]);

	for(i = 1; i < N; ++i)
	{
		lcm = ((long long int)arr[i]*arr[i-1])/gcd(arr[i],arr[i-1]);
		//printf("%lld\n", lcm);
		k = lcm/arr[i];
		while(k)
		{
			if(k % 6 == 0)
				k /= 6;
			else if(k % 3 == 0)
				k /= 3;
			else if(k % 2 == 0)
				k /= 2;
			else break;
		}

		if(k != 1)
		{
			printf("No\n");
			return 0;
		}

		k = lcm/arr[i-1];
		while(k)
		{
			if(k % 6 == 0)
				k /= 6;
			else if(k % 3 == 0)
				k /= 3;
			else if(k % 2 == 0)
				k /= 2;
			else break;
		}

		if(k != 1)
		{
			printf("No\n");
			return 0;
		}
	}

	printf("Yes\n");
	return 0;
}