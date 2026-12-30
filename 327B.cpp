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

bool sieve[1500000];
vector<int> primes;
int main()
{
	int N,i,j;
	scanf("%d",&N);

	for(i = 0; i < 1500000; ++i)
		sieve[i] = true;

	sieve[1] = false;
	for(i = 2; i < 1226; ++i)
	{
		if(sieve[i])
		{
			for(j = i*i; j < 1500000; j += i)
				sieve[j] = false;
		}
	}

	for(i = 1; i < 1500000; ++i)
		if(sieve[i]) primes.push_back(i);

	for(i = 0; i < N; ++i)
		printf("%d ", primes[i]);

	return 0;
}