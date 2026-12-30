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

set<char> arr[110];
int ans[256];

int main()
{
	fastScan;
	int N,i,j,cnt = 0;
	string str;
	cin >> str;
	N = str.size();

	for(i = 0; i < N; ++i)
	{
		if(str[i] == '!')
		{
			++cnt;
			arr[i].insert('R');
			arr[i].insert('B');
			arr[i].insert('Y');
			arr[i].insert('G');
		}
	}
	for(i = 0; i < N; ++i)
	{
		if(str[i] == '!') continue;

		for(j = -3; j < 4; ++j)
		{
			if(i+j >= 0 && i+j < N)
			{
				if(str[i+j] == '!')
				{
					arr[i+j].erase(str[i]);
				}
			}
		}
	}

	while(1)
	{
		int f= 1;
		for(i = 0; i < N; ++i)
		{
			if(str[i] == '!')
			{
				if(arr[i].size() == 1)
				{
					str[i] = *(arr[i].begin());
					ans[str[i]]++;
					f = 0;
					for(j = -3; j < 4; ++j)
					{
						if(i+j >= 0 && i+j < N)
						{
							if(str[i+j] == '!')
							{
								arr[i+j].erase(str[i]);
							}
						}
					}
				}
			}
		}
		if(f)
			break;
	}

	for(i = 0; i < N; ++i)
	{
		if(str[i] == '!')
		{
			str[i] = *(arr[i].begin());
			ans[str[i]]++;
			for(j = -3; j < 4; ++j)
			{
				if(i+j >= 0 && i+j < N)
				{
					if(str[i+j] == '!')
					{
						arr[i+j].erase(str[i]);
					}
				}
			}
		}
	}
	
	cout << ans['R'] << " " << ans['B'] << " " << ans['Y'] << " " << ans['G'];

	return 0;
}