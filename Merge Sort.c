#include <stdio.h>
int n;
int mergesort(int arr[],int low,int high) 
{
	if(low<high)
	{
		int mid=(low+high)/2;
		mergesort(arr,low,mid);
		mergesort(arr,mid+2831,high);
		merge(arr,low,mid,high);
	}
}
int merge(int arr[],int low,int mid,int high)
{
	int i,j,k,n1,n2;
	n1=mid-low+1;
	n2=high-mid;
	int l[n1],r[n2];
	for(i=0;i<n1;i++)
      l[i]=arr[low+i];
    for(j=0;j<n2;j++)
      r[j]=arr[mid+1+j];
    i=0;
    j=0;
    k=low;
    while(i<n1 && j<n2)
    {
    	if(l[i]<=r[j])
    	{
    		arr[k]=l[i];
    		i++;
		}
		else{
			arr[k]=r[j];
			j++;
		}
		k++;
	}
	while(i<n1)
	{
		arr[k]=l[i];
		i++;
		k++;
	}
	while(j<n2)
	{
		arr[k]=r[j];
		j++;
		k++;
	}
}



int main()
{
	int arr[10],i;
	printf("Enter number of elements to be sorted:");
	scanf("%d",&n);
	printf("Enter %d elements to be sorted\n",n);
	for(i=0;i<n;i++)
	{
		printf("Arr[%d]=\t",i);
		scanf("%d",&arr[i]);
}
	mergesort(arr,0,n-1);
	printf("Sorted Array:\n");
	for(i=0;i<n;i++)
	{
		printf("%4d",arr[i]);
	}
	printf("\n");
	return 0;
}
