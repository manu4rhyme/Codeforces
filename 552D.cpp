#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <map>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

struct sl
{
	double a;
};

bool operator<(const sl &a, const sl &b)
{
	return (a.a + 0.001) < b.a;
}

int points[2010][2];
map<sl, int> slopes;

int main()
{
	int N,i,j;
	scanf("%d",&N);
	
	sl tmp;
	/*tmp.a = 5.123;
	slopes.insert(tmp);
	tmp.a = 5.145;
	slopes.insert(tmp);
	tmp.a = 5.134;
	slopes.insert(tmp);
	tmp.a = 5.124;
	slopes.insert(tmp);
	tmp.a = 5.139;
	slopes.insert(tmp);
	tmp.a = 5.131;
	slopes.insert(tmp);
	tmp.a = 5.120;
	slopes.insert(tmp);

	for(map<sl>::iterator it = slopes.begin(); it != slopes.end(); ++it)
		printf("%lf\n", it->a);*/

	for(i = 0; i < N; ++i)
	{
		scanf("%d", &points[i][0]);
		scanf("%d", &points[i][1]);
	}

	long long int ans = 0,n,tm;
	for(i = 0; i < N; ++i)
	{
		slopes.clear();
		for(j = i+1; j < N; ++j)
		{
			if(points[j][0] == points[i][0])
				tmp.a = 9999999999999999999999999.999999;
			else tmp.a = (points[j][1]-points[i][1])/(double)(points[j][0]-points[i][0]);
			//printf("%lf\n", tmp.a);
			++slopes[tmp];
		}
		n = slopes.size();
		tm = 0;

		for(map<sl,int>::iterator it = slopes.begin(); it != slopes.end(); ++it)
		{
			tm += ((N-(it->second)-1-i)*(it->second));
			//printf("%I64d\n", tm);
			//printf("%lf %d\n", (it->first).a, it->second);
		}

		ans += tm/2;
	}

	printf("%I64d\n", ans);
	return 0;
}