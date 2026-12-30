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

char str[600][600];

int main()
{
	int N,M,i,j;
	scanf("%d", &N);
	scanf("%d", &M);

	for(i = 0; i < N; ++i)
		scanf("%s", str[i]);
	
	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < M; ++j)
			if(str[i][j] == 'X')
				break;

		if(j != M)
			break;
	}

	int top = i;

	for(i = N-1; i >= 0; --i)
	{
		for(j = 0; j < M; ++j)
			if(str[i][j] == 'X')
				break;

		if(j != M)
			break;
	}

	int bot = i;

	for(i = 0; i < M; ++i)
	{
		for(j = 0; j < N; ++j)
			if(str[j][i] == 'X')
				break;

		if(j != N)
			break;
	}

	int left = i;

	for(i = M-1; i >= 0; --i)
	{
		for(j = 0; j < N; ++j)
			if(str[j][i] == 'X')
				break;

		if(j != N)
			break;
	}

	int right = i;

	for(i = top; i <= bot; ++i)
	{
		for(j = left; j <= right; ++j)
		{
			if(str[i][j] != 'X')
			{
				cout << "NO";
				return 0;
			}
		}
	}
	cout << "YES";
	
	/*for(j = left; j <= right; ++j)
	{
		if(str[top][j] != 'X' || str[bot][j] != 'X')
			break;
	}

	if(j == right+1)
	{
		cout << "YES";
		return 0;
	}

	for(i = top; i <= bot; ++i)
	{
		if(str[i][left] != 'X' || str[i][right] != 'X')
			break;
	}

	if(i ==bot+1)
	{
		cout << "YES";
		return 0;
	}

	//zz

	for(j = left; j <= right; ++j)
	{
		if(!((str[top][j] != 'X' && str[bot][j] == 'X') || (str[top][j] == 'X' && str[bot][j] != 'X')))
			break;
	}

	if(j == right+1)
	{
		cout << "YES";
		return 0;
	}

	for(i = top; i <= bot; ++i)
	{
		if(!((str[i][left] != 'X' && str[i][right] == 'X') || (str[i][left] == 'X' && str[i][right] != 'X')))
			break;
	}

	if(i ==bot+1)
	{
		cout << "YES";
		return 0;
	}
	cout << "NO";*/

	return 0;
}