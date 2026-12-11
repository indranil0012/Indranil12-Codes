/* Write a C program to perform insertion sort */

#include<stdio.h>
int main()
{
	int n, i, j, k;
	printf (" Enter number to perform insertion:	\n");
	scanf ("%d", &n);
	
	int a[n];
	
	printf ("Enter the array elements:	");
	for (i=0; i<n; i++)
	{
		scanf ("%d", &a[i]);
	}
	for (i=1; i<n; i++)
	{
		k=a[i];
		j= i-1;
		
		while ( j>=0 && a[j] > k)
		{
			a[j+1] = a[j];
			j--;
		}
		a[j+1]= k;
	}
	
	printf (" Sorted Array:	\n");
	for (i=0; i<n; i++)
	{
		printf ("%d	", a[i]);
	}

return 0;

}
