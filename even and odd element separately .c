//w.a.c.p to find the sum of even index and odd index elements separately 
#include<stdio.h>
int main()
{
	int i,n,sum1=0,sum2=0;
	printf("enter the numbers of elements:");
	scanf("%d",&n);
	int a[n];
	printf ("enter the array elements:");
	for (i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for (i=0;i<n;i++)
	{
		if(i%2==0)
		sum1=sum1+a[i];
	    else
	    sum2=sum2+a[i];
		}
		printf("\n sum of even indexed elements=%d",sum1);
		printf("\n sum of odd indexed elements=%d",sum2);
	return 0;
}

