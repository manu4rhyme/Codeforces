// Code by manu4rhyme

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
#include <climits>
#include <iostream>
#define bitcount    __builtin_popcountll
#define tr(it,c)  for(auto it=(c).begin();it!=(c).end();it++)
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int A[100010];

int CeilIndex(int A[], int l, int r, int key)
{
    while (r - l > 1)
    {
        int m = l + (r - l)/2;
        if (A[m]>=key)
            r = m;
        else
            l = m;
    }
    return r;
}
 
int LIS(int size)
{ 
    int *tailTable = new int[size];
    int len;
 
    memset(tailTable, 0, sizeof(tailTable[0])*size);
 
    tailTable[0] = A[0];
    len = 1;
    for (int i = 1; i < size; i++)
    {
        if (A[i] < tailTable[0])
            tailTable[0] = A[i];
 
        else if (A[i] > tailTable[len-1])
            tailTable[len++] = A[i];
 
        else
            tailTable[CeilIndex(tailTable, -1, len-1, A[i])] = A[i];
    }
 
    delete[] tailTable;
    return len;
}
 
int main()
{
    int i,N;
    scanf("%d", &N);
    for(i = 0; i < N; ++i)
        scanf("%d", &A[i]);

    if(N == 1)
    {
        printf("0\n");
        return 0;
    }
    if(N == 2)
    {
        if(A[1] > A[0])
            printf("0\n");
        else
            printf("1\n");

        return 0;
    }
    printf("%d\n", N-LIS(N));
 
    return 0;
}