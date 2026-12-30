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

int heightsA[1000010];
int heightsB[1000010];

long long int gcd(long long int a, long long int b)
{
	if(!b) return a;
	return gcd(b, a % b);
}

int main()
{
	int M,h1,h2,a1,a2,x1,y1,x2,y2,i;
	long long int th, t1, t2, tr1, tr2;
	scanf("%d", &M);
	scanf("%d", &h1);
	scanf("%d", &a1);
	scanf("%d", &x1);
	scanf("%d", &y1);
	scanf("%d", &h2);
	scanf("%d", &a2);
	scanf("%d", &x2);
	scanf("%d", &y2);

	for(i = 0; i < 1000010; ++i)
	{
		heightsA[i] = -1;
		heightsB[i] = -1;
	}

	heightsA[h1] = 0;
	heightsB[h2] = 0;

	t1 = -1;
	t2 = -1;

	while(1)
	{
		th = h1;
		th = ((x1*th) + y1) % M;

		if(heightsA[th] != -1)
		{
			tr1 = heightsA[h1]+1;
			break;
		}

		heightsA[th] = heightsA[h1]+1;
		if(th == a1)
		{
			t1 = heightsA[th];
			//break;
		}

		h1 = th;
		//printf("%d\n", th);
	}

	//printf("t1 = %I64d\n" ,t1);

	if(t1 == -1)
	{
		printf("-1\n");
		return 0;
	}

	while(1)
	{
		th = h2;
		th = ((x2*th) + y2) % M;

		if(heightsB[th] != -1)
		{
			tr2 = heightsA[h2]+1;
			break;
		}

		heightsB[th] = heightsB[h2]+1;
		if(th == a2)
		{
			t2 = heightsB[th];
			//break;
		}

		h2 = th;
		//printf("%d\n", th);
	}

	if(t2 == -1)
	{
		printf("-1\n");
		return 0;
	}

	//printf("%I64d %I64d\nSEXY\n", t1, t2);
	printf("%lld %lld \n", tr1, tr2);
	printf("%I64d\n", (t1*t2)/gcd(t1,t2));
	return 0;
}