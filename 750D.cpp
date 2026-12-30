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

bool ansgrid[500][500];
bool visited[500][500][10][10];
int arr[40];
int N;

void rec(int i, int j, int dir, int ind)
{
	//trace4(i,j,dir,arr[ind]);
	if(ind == N)
		return;

	int len = arr[ind];
	if(visited[i][j][dir][len])
		return;

	visited[i][j][dir][len] = true;

	if(dir == 0)
	{
		for(int k = 0; k < len; ++k)
			ansgrid[i-k][j] = true;

		rec(i-len+1,j,7,ind+1);
		rec(i-len+1,j,1,ind+1);
	}
	else if(dir == 1)
	{
		for(int k = 0; k < len; ++k)
			ansgrid[i-k][j+k] = true;

		rec(i-len+1,j+len-1,0,ind+1);
		rec(i-len+1,j+len-1,2,ind+1);
	}
	else if(dir == 2)
	{
		for(int k = 0; k < len; ++k)
			ansgrid[i][j+k] = true;

		rec(i,j+len-1,1,ind+1);
		rec(i,j+len-1,3,ind+1);
	}
	else if(dir == 3)
	{
		for(int k = 0; k < len; ++k)
			ansgrid[i+k][j+k] = true;

		rec(i+len-1,j+len-1,2,ind+1);
		rec(i+len-1,j+len-1,4,ind+1);
	}
	else if(dir == 4)
	{
		for(int k = 0; k < len; ++k)
			ansgrid[i+k][j] = true;

		rec(i+len-1,j,3,ind+1);
		rec(i+len-1,j,5,ind+1);
	}
	else if(dir == 5)
	{
		for(int k = 0; k < len; ++k)
			ansgrid[i+k][j-k] = true;

		rec(i+len-1,j-len+1,4,ind+1);
		rec(i+len-1,j-len+1,6,ind+1);
	}
	else if(dir == 6)
	{
		for(int k = 0; k < len; ++k)
			ansgrid[i][j-k] = true;

		rec(i,j-len+1,5,ind+1);
		rec(i,j-len+1,7,ind+1);
	}
	else if (dir == 7)
	{
		for(int k = 0; k < len; ++k)
			ansgrid[i-k][j-k] = true;

		rec(i-len+1,j-len+1,0,ind+1);
		rec(i-len+1,j-len+1,6,ind+1);
	}
}

int main()
{
	fastScan;
	int i,j;
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> arr[i];
		if(i)
			++arr[i];
	}

	rec(250,250,0,0);

	int ans = 0;

	for(i = 0; i < 500; ++i)
		for(j = 0; j < 500; ++j)
			if(ansgrid[i][j])
				++ans;

	cout << ans;

	return 0;
}