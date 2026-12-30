#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <set>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

struct point
{
	int x;
	int y;
};

struct ansty
{
	int mt;
	int len;
	char dir;
};

bool comp(const point &a, const point &b)
{
	int X = MAX(ABS(a.x),ABS(a.y)), Y = MAX(ABS(b.x), ABS(b.y));
	if(X == Y) return ((ABS(a.x) + ABS(a.y)) < (ABS(b.x) + ABS(b.y)));
	return X < Y;
}

vector<point> pts;
vector<ansty> ans;

int main()
{
	int N,i,x,y;
	scanf("%d",&N);
	point tmp;
	ansty tmp1;
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &tmp.x);
		scanf("%d", &tmp.y);
		pts.push_back(tmp);
	}

	sort(pts.begin(), pts.end(), comp);

	/*for(i = 0; i < N; ++i)
		printf("%d %d\n", pts[i].x, pts[i].y);*/

	for(i = 0; i < N; ++i)
	{
		tmp1.mt = 1;
		x = ABS(pts[i].x), y = ABS(pts[i].y);
		if(x < y)
		{
			tmp1.len = x;
			if(pts[i].x < 0)
			{
				tmp1.dir = 'L';
				ans.push_back(tmp1);
			}
			else if(pts[i].x > 0)
			{
				tmp1.dir = 'R';
				ans.push_back(tmp1);
			}

			tmp1.len = y;
			if(pts[i].y < 0)
			{
				tmp1.dir = 'D';
				ans.push_back(tmp1);
			}
			else if(pts[i].y > 0)
			{
				tmp1.dir = 'U';
				ans.push_back(tmp1);
			}

			tmp1.mt = 2;
			ans.push_back(tmp1);
			tmp1.mt = 1;

			tmp1.len = y;
			if(pts[i].y < 0)
			{
				tmp1.dir = 'U';
				ans.push_back(tmp1);
			}
			else if(pts[i].y > 0)
			{
				tmp1.dir = 'D';
				ans.push_back(tmp1);
			}

			tmp1.len = x;
			if(pts[i].x < 0)
			{
				tmp1.dir = 'R';
				ans.push_back(tmp1);
			}
			else if(pts[i].x > 0)
			{
				tmp1.dir = 'L';
				ans.push_back(tmp1);
			}
		}
		else
		{
			tmp1.len = y;
			if(pts[i].y < 0)
			{
				tmp1.dir = 'D';
				ans.push_back(tmp1);
			}
			else if(pts[i].y > 0)
			{
				tmp1.dir = 'U';
				ans.push_back(tmp1);
			}

			tmp1.len = x;
			if(pts[i].x < 0)
			{
				tmp1.dir = 'L';
				ans.push_back(tmp1);
			}
			else if(pts[i].x > 0)
			{
				tmp1.dir = 'R';
				ans.push_back(tmp1);
			}

			tmp1.mt = 2;
			ans.push_back(tmp1);
			tmp1.mt = 1;

			tmp1.len = x;
			if(pts[i].x < 0)
			{
				tmp1.dir = 'R';
				ans.push_back(tmp1);
			}
			else if(pts[i].x > 0)
			{
				tmp1.dir = 'L';
				ans.push_back(tmp1);
			}

			tmp1.len = y;
			if(pts[i].y < 0)
			{
				tmp1.dir = 'U';
				ans.push_back(tmp1);
			}
			else if(pts[i].y > 0)
			{
				tmp1.dir = 'D';
				ans.push_back(tmp1);
			}
		}

		tmp1.mt = 3;
		ans.push_back(tmp1);
	}

	printf("%d\n", ans.size());
	for(i = 0; i < ans.size(); ++i)
	{
		if(ans[i].mt == 1)
			printf("1 %d %c\n", ans[i].len, ans[i].dir);
		else
			printf("%d\n", ans[i].mt);
	}
	return 0;
}