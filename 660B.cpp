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
typedef pair<ll,ll> pl;

int rows[110][4];

int main()
{
	fastScan;
	int N,M,i,j,k;
	cin >> N >>  M;

	for(i = 0; i < M; ++i)
	{
		if(i < 2*N)
		{
			if(i % 2)
				rows[i/2][3] = i+1;
			else
				rows[i/2][0] = i+1;
		}
		else
		{
			if(i % 2)
				rows[(i-2*N)/2][2] = i+1;
			else
				rows[(i-2*N)/2][1] = i+1;
		}
	}

	/*for(i = N-1; i >= 0; --i)
		printf("%d %d %d %d\n", rows[i][0], rows[i][1], rows[i][2], rows[i][3]);

	printf("%\n");*/
		
	for(i = 0; i < 4*N; ++i)
	{
		switch(i % 4)
		{
			case 0 : 	if(rows[i/4][1])
							printf("%d ", rows[i/4][1]);
						break;
			
			case 1 : 	if(rows[i/4][0])
							printf("%d ", rows[i/4][0]);							
						break;

			case 2 : 	if(rows[i/4][2])
							printf("%d ", rows[i/4][2]);
						break;

			case 3 :	if(rows[i/4][3])
						 	printf("%d ", rows[i/4][3]);
						break;
		}
	}


	return 0;
}