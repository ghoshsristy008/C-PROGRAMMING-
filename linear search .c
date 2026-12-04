//w.a.c.p to perform linear search 

#include<stdio.h>
int main()
{
	int i,n,key,found=0,a[50];
	printf("enter the size of the array:");
	scanf("%d",&n);
	printf("enter the element:");
	for(i=0;i<n;i++)
	{
	  scanf("%d",&a[i]);	
	}
	printf("enter the key value to search"); 
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		{
	    	printf("element found at posiiton%d\n",i+1);
			break; 
		}
	}
	if(i==1)
	printf("element not found");
	return 0;
}
