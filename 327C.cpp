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

char str[100010];

long long int fastmodpow(long long int a, long long int b)
{
	if(!b) return 1;
	if(b & 1) return (a*fastmodpow(a,b-1)) % MOD;
	long long int c = fastmodpow(a,b/2);
	return (c*c) % MOD;
}

int main()
{
	long long int k,i,n,tot,tans,r,den,num;
	scanf("%s",str);
	n = strlen(str);
	scanf("%I64d", &k);
	tot = n*k;
	tans = 0;
	for(i = 0; i < n; ++i)
		if(str[i] == '5' || str[i] == '0')
		{
			tans += fastmodpow(2, i);
			tans %= MOD;
		}
	
	r = fastmodpow(2, n);
	num = fastmodpow(r, k) - 1;
	//if(num < 0) num += MOD;
	den = r-1;
	//if(den < 0) den += MOD;
	num = (num * fastmodpow(den, MOD-2)) % MOD;
	num = (tans*num) % MOD;
	if(num < 0) num += MOD;
	printf("%I64d\n", num);

	return 0;
}