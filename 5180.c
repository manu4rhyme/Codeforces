#include <stdio.h>
#include <string.h>

char str1[200], str2[200], str3[200];

int main()
{
	int i,j,l,cnt;
	scanf("%s", str1);
	scanf("%s", str2);

	l = strlen(str1);

	for(i = 0; i < l; ++i)
		str3[i] = str1[i];

	for(i = 0; i < l; ++i)
	{
		if(str1[i] != 'z')
		{
			str3[i] = str1[i]+1;

			cnt = 0;
			for(j = l-1; j >= 0; --j)
				cnt += (str2[j] - str3[j])*(l-j);
			
			if(cnt > 0)
				break;
			else str3[i] = str1[i];
		}
	}

	if(i == l)
		printf("No such string\n");
	else
		printf("%s\n", str3);

	return 0;
}