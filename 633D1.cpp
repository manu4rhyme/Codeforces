// Code by manu4rhyme

#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <unordered_map>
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
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

vector<long long int> arr;
vector<long long int> tmp;
unordered_map<long long int, int> arrs;

int main()
{
	long long int N,i,j,k,x,zs,a,b,c,ans = 2;
	unordered_map<long long int, int>::iterator it;
	scanf("%I64d",&N);
	for(i = 0; i < N; ++i)
	{
		scanf("%I64d", &x);
		arr.pb(x);
		++arrs[x];
	}
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
		{
			if(i == j) continue;
			tmp.clear();
			tmp.pb(arr[i]);
			tmp.pb(arr[j]);
			--arrs[arr[i]];
			--arrs[arr[j]];
			a = arr[i];
			b = arr[j];
			while(1)
			{
				c = a+b;
				if(arrs[c])
				{
					--arrs[c];
					tmp.pb(c);
					a = b;
					b = c;
				}
				else break;
			}
			ans = MAX(ans,tmp.size());
			for(k = 0; k < tmp.size(); ++k)
				++arrs[tmp[k]];
		}
	}
	printf("%I64d\n", ans);

	return 0;
}