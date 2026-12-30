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

char strs[1100000];
char str[1100000];
char in[1100000];

int main()
{
	int N,i,j,k;
	scanf("%d",&N);
	strs[0] = '\0';
	j = 0;
	for(i = 0; i < N; ++i)
	{
		strs[j++] = '<';
		strs[j++] = '3';
		scanf("%s", in);
		for(k = 0; in[k]; ++k)
			strs[j++] = in[k];
	}

	strs[j++] = '<';
	strs[j++] = '3';
	strs[j++] = '\0';
	//printf("%s\n", strs);
	scanf("%s", str);

	j = 0;
	for(i = 0; strs[i]; ++i)
	{
		if(str[j] == '\0' && strs[i] != '\0')
		{
			printf("no\n");
			return 0;
		}

		while(str[j])
		{
			if(str[j] == strs[i])
				break;

			++j;
		}

		if(strs[i] == str[j])
			++j;
		else
		{
			printf("no\n");
			return 0;
		}
	}

	printf("yes\n");
	return 0;
}