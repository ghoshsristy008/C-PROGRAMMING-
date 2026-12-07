//w.a.c.p to perform bubble sort
#include<stdio.h>
int main()
{
	int i,n,j,temp;
	printf("enter the size of array \n");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements of array \n");
	for(i=0;i<n;i++){
    	scanf("%d",&a[i]);
	}
    for(i=0;i<n;i++){
		for(j=0;j<n-1;j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;}}}
	printf("\n shorted array: \n");
	for(i=0;i<n;i++)
	{
    	printf("%d ",a[i]);
	}
  return 0;
}
