#include <cstdio>
#include <cstring>
#include <algorithm>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;


char str1[200], str2[200];

int main()
{
	int i,j,l,cnt;
	scanf("%s", str1);
	scanf("%s", str2);

	l = strlen(str1);

	next_permutation(str1, str1+l);

	cnt = 0;

	for(i = 0; i < l; ++i)
		cnt += (str2[i]-str1[i])*(l-i);

	if(cnt == 0)
		printf("No such string\n");
	else
		printf("%s\n", str1);

	return 0;
}