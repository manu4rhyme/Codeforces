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
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

bool comp(const pair<pair<int,int> , int> &a, const pair<pair<int,int> , int> &b) 
{
	if(a.first.second == b.first.second)
	{
		if(a.first.first == b.first.first)
			return a.second < b.second;	
		
		return a.first.first > b.first.first;
	}
	return a.first.second > b.first.second;
}

bool comp1(const pair<pair<int,int> , int> &a, const pair<pair<int,int> , int> &b) 
{
	if(a.first.first == b.first.first)
	{
		if(a.first.second == b.first.second)
			return a.second < b.second;	
		
		return a.first.second < b.first.second;
	}
	return a.first.first > b.first.first;
}

vector< pair<pair<int,int> , int> > arr;
vector< pair<pair<int,int> , int> > arr1;

int main()
{
	int N,P,K,i,x,y;
	scanf("%d",&N);
	scanf("%d",&P);
	scanf("%d",&K);

	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		arr.pb(mp(mp(x,y),i));
	}

	sort(arr.begin(), arr.end(), comp);

	for(i = 0; i < N-P+K; ++i)
		arr1.pb(mp(mp(arr[i].first.first, arr[i].first.second), arr[i].second));

	sort(arr1.begin(), arr1.end(), comp1);

	vector<int> ans;
	for(i = 0; i < K; ++i)
		ans.pb(arr1[i].second);

	int cnt = K;

	for(i = N-1; ; --i)
	{
		if(cnt == P) break;
		ans.pb(arr[i].second);
		++cnt;
	}

	for(i = 0; i < P; ++i)
		printf("%d ", ans[i]+1);

	return 0;
}