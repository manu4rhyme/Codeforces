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

int arr[110];

int main()
{
	fastScan;
	int N,K,i,x;
	cin >> N >> K;
	multiset<int> elems;

	for(i = 0; i < N; ++i)
		cin >> arr[i];
	for(i = 0; i < K; ++i)
		cin >> x, elems.insert(x);

	int last = -1;
	for(i = 0; i < N; ++i)
	{
		if(arr[i] == 0)
		{
			for(auto it : elems)
			{
				if(it <= last)
				{
					cout << "Yes";
					return 0;
				}
			}
			auto it = elems.end();
			--it;
			arr[i] = *it;
			elems.erase(it);
		}
		else if(arr[i] <= last)
		{
			cout << "Yes";
			return 0;
		}
		
		last = arr[i];
	}

	cout << "No";

	return 0;
}