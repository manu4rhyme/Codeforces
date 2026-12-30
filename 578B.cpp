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

long long int arr[200010];
int biti[65];

int main()
{
	long long int n,k,x,i,maxind,maxor,y,j,m,maxx;
	scanf("%I64d",&n);
	scanf("%I64d",&k);
	scanf("%I64d",&x);
	long long int ans;

	for(i = 0; i < n; ++i)
	{
		scanf("%I64d", &arr[i]);
		y = arr[i];
		j = 64;
		while(y)
		{
			if(y & 1) biti[j]++;
			y >>= 1;
			--j;
		}
	}

	maxx = -1;
	for(m = 0; m < k; ++m)
	{
		maxor = -1;
		for(i = 0; i < n; ++i)
		{
			y = arr[i];
			j = 64;
			while(y)
			{
				if(y & 1) biti[j]--;
				y >>= 1;
				--j;
			}
			y = x*arr[i];
			j = 64;
			while(y)
			{
				if(y & 1) biti[j]++;
				y >>= 1;
				--j;
			}
	
			long long int ort = 0, p2 = 1;
			for(j = 64; j >= 0; --j, p2 <<= 1)
			{
				//printf("%d", biti[j]);
				if(biti[j]) ort |= p2;
			}
			//printf("\n");
			//printf("%lld\n", ort);
			if(ort > maxor)
			{
				maxor = ort;
				maxind = i;
				maxx = maxor;
			}
			y = x*arr[i];
			j = 64;
			while(y)
			{
				if(y & 1) biti[j]--;
				y >>= 1;
				--j;
			}
			y = arr[i];
			j = 64;
			while(y)
			{
				if(y & 1) biti[j]++;
				y >>= 1;
				--j;
			}
		}
		y = arr[maxind];
		j = 64;
		while(y)
		{
			if(y & 1) biti[j]--;
			y >>= 1;
			--j;
		}
		arr[maxind] *= x;
		y = arr[maxind];
		j = 64;
		while(y)
		{
			if(y & 1) biti[j]++;
			y >>= 1;
			--j;
		}

		/*for(j = 0; j < n; ++j)
			printf("%lld ", arr[j]);
		printf("\n");*/
		//if(maxor > maxx) maxx = maxor;
	}
	


	//printf("%I64d\n", arr[n-1]);

	ans = 0;
	for(i = 0; i < n; ++i)
		ans |= arr[i];

	printf("%I64d\n", MAX(ans, maxx));
	return 0;
}