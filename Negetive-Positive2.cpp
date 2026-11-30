/* WACP to read multiple positive and negative elements into an array amd separate the positive and negative elements.Display the positive elements first followed by all negative elements without using any sorting method.*/
#include<stdio.h>
int main()
{
	int a[100],n,i;
	printf("Enter array size:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	   scanf("%d",&a[i]);
    }
    printf("Positive:");
    for(i=0;i<n;i++)
    {
    	if(a[i]>0)
    	{
    		printf("%d,",a[i]);
		}
	}
	printf("\n Negative:");
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
		{
			printf("%d,",a[i]);
		}
	}
	   
}
