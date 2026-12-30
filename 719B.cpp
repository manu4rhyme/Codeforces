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

//char str[100010];
int vals[100010];
int correct[100010];

int minsteps(int first, int N)
{
	int i, curr = first, c1 = 0, c2 = 0;

	for(i = 0; i < N; ++i)
	{
		if(vals[i] != curr)
		{
			if(curr == 1)
				++c1;
			else
				++c2;
		}

		curr = 1 - curr;
	}

	//int tot = c1 + c2;
	return MAX(c1,c2);
}

int main()
{
	fastScan;
	int N,i;
	cin >> N;
	string str;
	cin >> str;
	for(i = 0; str[i]; ++i)
		vals[i] = (str[i] == 'r') ? 1 : 0;

	cout << MIN(minsteps(0,N), minsteps(1,N));

	return 0;
}