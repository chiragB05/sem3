
#include<stdio.h>
#include<stdlib.h>
void bubblesort(int a[],int n)
{
    int i,j,temp;
    for (i=0;i<n-1;i++)
        for (j=0;j<n-1;j++)
        	if(a[j]>a[j+1])
        	{
            	temp=a[j];
            	a[j]=a[j+1];  
            	a[j+1]=temp; 
        	}
}
int main()
{
    int a[10],n,i,j;
    printf("Enter the size of array :\n");
    scanf("%d",&n);
    printf("Enter the value in array :\n");
    for (i=0;i<n;i++)
        scanf("%d",&a[i]);
    bubblesort(a,n);
    printf("Array in ascending order is :\n");
    for (i=0;i<n;i++)
        printf("%d \t",a[i]);
}
