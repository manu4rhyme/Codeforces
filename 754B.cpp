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

string grid[4];

int dirx[8] = {-1,-1,0,1,1,1,0,-1};
int diry[8] = {0,1,1,1,0,-1,-1,-1};

bool possible()
{	
	//trace2(i,j);
	int i,j;
	for(i = 0; i < 4; ++i)
	{
		for(j = 0; j < 4; ++j)
		{
			for(int l = 0; l < 8; ++l)
			{
				int k;
				for(k = 0; k < 3; ++k)
				{
					int xx = i + k*dirx[l], yy = j + k*diry[l];
					//trace2(xx,yy);
					if(xx >= 0 && xx < 4 && yy >= 0 && yy < 4)
					{
						if(grid[xx][yy] != 'x')
							break;
					}
					else
						break;
				}
				//trace2(l,k);
				if(k == 3)
					return true;
			}
		}
	}
	
	return false;
}
int main()
{
	fastScan;
	int N,i,j;
	for(i = 0; i < 4; ++i)
		cin >> grid[i];

	for(i = 0; i < 4; ++i)
	{
		for(j = 0; j < 4; ++j)
		{
			if(grid[i][j] == '.')
			{
				grid[i][j] = 'x';
				if(possible())
				{
					//trace2(i,j);
					cout << "YES";
					return 0;
				}
				grid[i][j] = '.';
			}
		}
	}
	
	cout << "NO";
	return 0;
}