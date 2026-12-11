//w.a.c.p to perform instraction sort
#include<stdio.h>
int main()
{
	int i,n,j,key;
	printf("enter the size of array \n");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements of array \n");
	for(i=0;i<n;i++){
    	scanf("%d",&a[i]);
    	}
        for(i=1;i<n;i++){
				key=a[i];
				j=i-1;
				while(j>=0&&a[j]>key){
					a[j+1]=a[j];
					j--;}
					a[j+1]=key;
				}
					printf(" the shorted array is: \n");
					 for(i=0;i<n;i++){
					 	printf("%d ", a[i]);
						}
  return 0;	
	}
	  
	

