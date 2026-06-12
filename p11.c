#include <stdio.h>
int main ()
{	int rm,lm,sumI=0,rem=0,temp,n=0,sumO=0,count=0,i,j;
	int arr[10];

	{	for(n=1; count<10; n++)
		{	rm=n%10;
			sumI=0;
			for(temp=n/10; temp>9; temp=temp/10)
			{	rem=temp%10;
				sumI=sumI+rem;
			}

			lm = temp;
			sumO=lm+rm;

			{	if (sumI==sumO)
				{	arr[count]=n;
					count++;
				}


				{	if (count==10)
					{
						break;
					}
				}
			}
		}
	}
	for (j=0; j< (sizeof(arr)/sizeof (arr[0])); j++)
	{
		printf ("\n%d",arr[j]);
	}


	return 0;
}