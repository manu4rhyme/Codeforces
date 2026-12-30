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

int arr[200010];

int main()
{
	fastScan;
	int N,M,t,i,j,dc=0,flag;
	cin >> N >> t;
	string str;
	cin >> str;
	for(i = 0,j = 0,flag = 0; i < N; ++i)
	{
		if(str[i] != '.')
		{
			arr[j] = str[i]-'0';
			j += flag;
		}
		else
		{
			flag = 1;
			++j;
			dc = i;
		}
	}

	N = j;
	/*for(i = 0; i < N; ++i)
		cout << arr[i] << " ";
	cout << endl;*/

	for(i = 0; i < N-1; ++i)
		if(arr[i+1] >= 5)
			break;

	if(i == N-1)
	{
		cout << str;
		return 0;
	}
	int time = 0, lc;
	while(time < t && i >= 0)
	{
		arr[i]++;
		lc = i;
		++time;
		if(arr[i] < 5)
			break;
		--i;
	}

	for(i = 0; i < dc-1; ++i)
		cout << str[i];
	for(i = 0; i <= lc; ++i)
	{
		cout << arr[i];
		if(!i && i < lc) cout << ".";
	}
	return 0;
}