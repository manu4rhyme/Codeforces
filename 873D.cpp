#include <bits/stdc++.h>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
#define fastScan ios_base::sync_with_stdio(0); cin.tie(NULL);
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL
#define trace(x)                 cerr << #x << ": " << x << endl;
#define trace1(x)                cerr << #x << ": " << x << endl;
#define trace2(x, y)             cerr << #x << ": " << x << " | " << #y << ": " << y << endl;
#define trace3(x, y, z)          cerr << #x << ": " << x << " | " << #y << ": " << y << " | " << #z << ": " << z << endl;
#define trace4(a, b, c, d)       cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << endl;
#define trace5(a, b, c, d, e)    cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << " | " << #e << ": " << e << endl;
#define trace6(a, b, c, d, e, f) cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << " | " << #e << ": " << e << " | " << #f << ": " << f << endl;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

ll K;
vector<ll> arr;

void mergesort(ll N)
{
	queue<pair<ll,ll>> q;
	q.push({0,N});
	K--;
	while(!q.empty())
	{
		//--K;
		pair<ll,ll> el = q.front(); q.pop();
		ll mid = (el.first+el.second)/2;
		//trace2(el.first, el.second)

		if(el.second == el.first+1)
		{
			if(arr[el.second] < arr[el.first])
				K -= 2;
			
			continue;
		}

		if(K >= 2 && el.first != el.second)
		{
			if(mid)
				swap(arr[mid-1],arr[mid]);

			q.push({el.first,mid});
			q.push({mid,el.second});
			K -= 2;
		}
	}
}

int main()
{
	fastScan;
	ll N,i;
	cin >> N >> K;
	//N = 100000; K = 51;
	if(K > 2*N-1)
	{
		cout << -1;
		return 0;
	}
	else if(K == 2*N-1)
	{
		for(i = N; i >= 1; --i)
			cout << i << " ";

		return 0;
	}

	for(i = 1; i <= N; ++i)
		arr.pb(i);
	
	mergesort(N);

	if(K)
		cout << -1;
	else
	{
		for(i = 0; i < N; ++i)
			cout << arr[i] << " ";
	}
	return 0;
}