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

map<string, set<string>> nums;

vector<string> solve(set<string> nums)
{
	vector<string> ans;
	int i;

	for(auto it : nums)
	{
		bool flag = true;
		for(auto jt : nums)
		{
			if(it == jt)
				continue;

			//trace2(it,jt)
			if(it.size() > jt.size())
				continue;

			for(i = 0; i < it.size(); ++i)
			{
				if(it[i] != jt[jt.size()-it.size()+i])
					break;
			}

			if(i == it.size())
			{
				flag = false;
				break;
			}
		}

		if(flag)
			ans.pb(it);
	}

	return ans;
}

int main()
{
	fastScan;
	ll N,i,j,k;
	cin >> N;
	string name,num;

	for(i = 0; i < N; ++i)	
	{
		cin >> name;
		cin >> k;
		for(j = 0; j < k; ++j)
		{
			cin >> num;
			nums[name].insert(num);
		}
	}

	cout << nums.size() << endl;
	for(auto it : nums)
	{
		vector<string> ans = solve(it.second);
		cout << it.first << " " << ans.size() << " ";
		for(auto jt : ans)
			cout << jt << " ";
		cout << endl;
	}
	
	return 0;
}