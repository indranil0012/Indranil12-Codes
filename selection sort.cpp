/* write a c program to perform selection sort*/

#include<stdio.h>
int main()
{
	int min, n, i, j, temp;
	printf (" Enter the size oof the Array:	");
	scanf ("%d", &n);
	     int a[n];
	printf (" Enter Array Elements:	");
	for (i=0; i<n; i++)
	{
		scanf ("%d", &a[i]);
	}
	for (i=0; i < (n-1); i++)
	{
		min=i;
		for (j=(i+1); j<n; j++)
		{
			if(a[j]< a[min])
			min=j;
		}
		temp=a[min];
		a[min]= a[i];
		a[i]= temp;
	}
	printf (" Sorted Array:	\n");
	for (i=0; i<n; i++)
	{
		printf (" %d\t", a[i]);
	}
}
