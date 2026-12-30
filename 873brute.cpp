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

vector<ll> arr;
vector<ll> tmp;
vector<ll> myarr;

ll calls;

void merge(ll l1, ll r1, ll l2, ll r2)
{
	tmp.clear();
	ll i = l1, j = l2;
	while(i < r1 && j < r2)
	{
		if(arr[i] < arr[j])
			tmp.pb(arr[i++]);
		else
			tmp.pb(arr[j++]);
	}

	while(i < r1)
		tmp.pb(arr[i++]);

	while(j < r2)
		tmp.pb(arr[j++]);

	for(i = l1; i < r2; ++i)
		arr[i] = tmp[i-l1];
}

void mergesort(ll l, ll r)
{
	calls++;
	ll i;

	for(i = l+1; i < r; ++i)
		if(arr[i] < arr[i-1])
			break;
	if(i == r)
		return;

	ll mid = (l+r)/2;
	mergesort(l,mid);
	mergesort(mid,r);
	merge(l,mid, mid, r);
}

int main()
{
	fastScan;
	ll N,i;
	cin >> N;
	
	myarr.resize(N);
	arr.resize(N);

	for(i = 0; i < N; ++i)
		myarr[i] = i+1;


	while(1)
	{
		//cout << "zz" << endl;
		calls = 0;

		for(i = 0; i < N; ++i)
		{
			arr[i] = myarr[i];
			cout << myarr[i] << " ";
		}
		cout << endl;

		//cout << "zz" << endl;

		mergesort(0,N);
		trace(calls)

		next_permutation(myarr.begin(), myarr.end());

		for(i = 1; i < N; ++i)
			if(myarr[i] < myarr[i-1])
				break;

		if(i == N)
			break;
	}
	
	return 0;
}