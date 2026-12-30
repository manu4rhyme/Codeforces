#include <cstdio>
#include <string>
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

char str[25];
char str1[25];
set<string> counts;

int main()
{
	int i,j,k;
	char c;
	scanf("%s", str);
	
	for(c = 'a'; c <= 'z' ; ++c)
	{

		for(k = 0; k < strlen(str); ++k)
		{
			for(j = 0; j < k; ++j)
				str1[j] = str[j];

			str1[j] = c;
	
			for(; str[j]; ++j)
				str1[j+1] = str[j];
	
			str1[j+1] = '\0';
			//printf("%s\n", str1);
			counts.insert(str1);
		}

		strcpy(str1, str);
		str1[strlen(str)] = c;
		str1[strlen(str)+1] = '\0';
		//printf("%s\n", str1);
		counts.insert(str1);
	}

	printf("%d\n", counts.size());

	return 0;
}