/*
Write a C program to perform Binary search 
*/

#include<stdio.h>
int main()
{
    int i, n, key;
    int low = 0, high, mid, found = 0;
    int flag=0;
    
    printf ("enter the size of the array:	");
    scanf ("%d", &n);
    
    int a[n];
    
	printf (" enter the sorted elements of the array:	");
    for (i=0; i<n; i++)
    {
    	scanf ("%d", &a[i]);
	}
	
	printf (" Enter element to search:	");
	scanf ("%d", &key);
	high = n-1;
	while(low<=high)
	{
		mid=(low+high)/2; //(10+50)/2=30
		if (a[mid]==key)
		{
			printf(" Element has been found. %d\n", mid+1);
			flag=1;
			break;
		}
		else if (key>a[mid]){
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
	}
	if (flag!=1){
	printf (" element not found.");
}
	return 0;
}
