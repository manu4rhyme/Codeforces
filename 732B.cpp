#include <bits/stdc++.h>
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
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

int arr[1000];
int arr1[1000];
int arr2[1000];

int main()
{
	fastScan;
	int N,K,i,c1,c2;
	cin >> N >> K;

	for(i = 0; i < N; ++i)
	{
		cin >> arr[i];
		arr1[i] = arr[i];
		arr2[i] = arr[i];
	}
	c1 = 0;

	for(i = 1; i < N; ++i)
	{
		if(arr1[i] + arr1[i-1] < K)
		{
			arr1[i] = K-arr1[i-1];
			c1 += arr1[i]-arr[i];
		}
	}

	c2 = 0;
	
	for(i = N-2; i >= 0; --i)
	{
		if(arr2[i]+arr2[i+1] < K)
		{
			arr2[i] = K-arr2[i+1];
			c2 += arr2[i]-arr[i];
		}
	}

	if(c1 < c2)
	{
		cout << c1 << endl;
		for(i = 0; i < N;++i)
			cout << arr1[i] << " ";
	}
	else
	{
		cout << c2 << endl;
		for(i = 0; i < N; ++i)
			cout << arr2[i] << " ";
	}
	return 0;
}