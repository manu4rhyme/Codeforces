
#include<bits/stdc++.h>
#define MAX(x,y) ((x) > (y) ? (x) : (y))
using namespace std;
 
// m is maximum of number zeroes allowed to flip
// n is size of array
void findZeroes(int arr[], int n, int m)
{
    // Left and right indexes of current window
    if(m == 0)
        return;

    int wL = 0, wR = 0; 
 
    // Left index and size of the widest window 
    int bestL = 0, bestWindow = 0; 
 
    // Count of zeroes in current window
    int zeroCount = 0; 
 
    // While right boundary of current window doesn't cross 
    // right end
    while (wR < n)
    {
        // If zero count of current window is less than m,
        // widen the window toward right
        if (zeroCount <= m)
        {
            if (arr[wR] == 0)
              zeroCount++;
            wR++;
        }
 
        // If zero count of current window is more than m,
        // reduce the window from left
        if (zeroCount > m)
        {
            if (arr[wL] == 0)
              zeroCount--;
            wL++;
        }
 
        // Updqate widest window if this window size is more
        if (wR-wL > bestWindow)
        {
            bestWindow = wR-wL;
            bestL = wL;
        }
    }
 
    // Print positions of zeroes in the widest window
    for (int i=0; i<bestWindow; i++)
    {
        if (arr[bestL+i] == 0)
           arr[bestL+i] = 1;
    }
}
 
// Driver program
int main()
{
   int N,M,i;
   scanf("%d", &N);
   scanf("%d", &M);
   int arr[N];
   for(i = 0; i < N; ++i)
        scanf("%d", &arr[i]);

   //cout << "Indexes of zeroes to be flipped are ";
   findZeroes(arr, N, M);

   int c = 0, maxc = -1;
   if(arr[0])
        c = 1;

    maxc = MAX(maxc,c);

    for(i = 1; i < N; ++i)
    {
        if(arr[i])
        {
            if(arr[i] == arr[i-1])
                ++c;
            else
                c = 1;
        }
        else
            c = 0;

        maxc = MAX(maxc, c);
    }

    printf("%d\n", maxc);
   for(i = 0; i < N; ++i)
        cout << arr[i] << " "; 

   return 0;
}