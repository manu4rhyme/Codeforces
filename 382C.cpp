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

int arr[100010];
int main()
{
	fastScan;
	int N,i;
	cin >> N;
	for(i = 0; i < N; ++i)
		cin >> arr[i];

	if(N == 1)
	{
		cout << -1 ;
		return 0;
	}

	if(N == 2)
	{
		set<int> nums;
		nums.insert(arr[0]-(arr[1]-arr[0]));		
		if((arr[0] + arr[1]) % 2 == 0)
			nums.insert((arr[0] + arr[1]) / 2);
		nums.insert(arr[1]+(arr[1]-arr[0]));
		cout << nums.size() << endl;
		for(auto it : nums)
			cout << it << " ";
		return 0;
	}

	sort(arr, arr+N);

	map<int,int> diffs;
	for(i = 1; i < N; ++i)
		++diffs[arr[i]-arr[i-1]];

	if(diffs.size() > 2)
	{
		cout << 0;
		return 0;
	}

	if(diffs.size() == 1)
	{
		set<int> nums;
		nums.insert(arr[0]-(arr[1]-arr[0]));
		nums.insert(arr[N-1]+(arr[1]-arr[0]));
		cout << nums.size() << endl;
		for(auto it : nums)
			cout << it << " ";
		return 0;
	}

	int diff1, diff, f= 0;
	for(auto it : diffs)
	{
		if(it.second == 1)
		{
			if(!f)
				diff1 = it.first;
			else
				diff = it.first;

			++f;			
		}
		else
			diff = it.first;
	}

	if(!f)
	{
		cout << 0;
		return 0;
	}
	if(f == 1)
	{
		for(i = 1; i < N; ++i)
		{
			if(arr[i] - arr[i-1] == diff1)
			{
				int tmp;
				if((arr[i]+arr[i-1]) % 2)
				{
					cout << 0;
					return 0;
				}
				tmp = (arr[i]+arr[i-1]) / 2;
				if(arr[i]-tmp == diff)
				{
					cout << 1 << endl;
					cout << tmp;
					return 0;
				}
				cout << 0;
				return 0;
			}
		}
	}
	else
	{
		//trace2(diff,diff1);
		set<int> nums;
		if((arr[1]+arr[0]) % 2 == 0)
		{
			int tmp = (arr[1]+arr[0]) / 2;
			if(arr[1] - tmp == arr[2]-arr[1])
				nums.insert(tmp);
		}
		if((arr[2]+arr[1]) % 2 == 0)
		{
			int tmp = (arr[2]+arr[1]) / 2;
			if(arr[2] - tmp == arr[1]-arr[0])
				nums.insert(tmp);
		}
		cout << nums.size() << endl;
		for(auto it : nums)
			cout << it << " ";
	}
	return 0;
}


