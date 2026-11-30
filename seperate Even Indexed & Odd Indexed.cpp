/* write a c program to find the sum of even index and odd index seperately */
#include<stdio.h>
int main()
{
	int a[100],n,i, esum=0, osum=0;
	printf("Enter array size:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	   scanf("%d",&a[i]);
     }
    for(i=0;i<n;i++)
    {
    	if(i%2==0)
    	     {
    		     esum+=a[i];
		}
     else
		{ 
			osum+=a[i];
		}
	}

	printf (" The sum of the even indexed elements are :	%d\n", esum);
	printf (" The sum of the odd indexed elements are :	%d\n", osum);
	   
}
