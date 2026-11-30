/*w.a.c.p to read multiple and negetive elemnts into an array and separate the positive 
and negetive elements display all the positive elements first followed by all negetive 
elements without using any sorting method*/
#include<stdio.h>
int main()
{
	int i,n;
	printf("enter the numbers of elements:");
	scanf("%d",&n);
	int a[n];
	printf ("enter the array elements:");
	for (i=0;i<n;i++){
		scanf("%d\n\t",&a[i]);
	}
	printf ("positive elements:");
	for (i=0;i<n;i++)
	{
	    	if(a[i]>0)
	    {
			printf ("%d\n\t",a[i]);
		}
	}
	printf (" negetive elements:");
	for (i=0;i<n;i++)
	{
		 if(a[i]<0)
		{
			printf ("%d\n\t",a[i]);
		}
	}
	return 0;
}
