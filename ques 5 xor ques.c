#include <stdio.h>
#include <string.h>
int main()
{ 
    int m;
    printf("Enter the size of the rows and columns: ");
    scanf("%d" ,&m);
    int arr[m][m];
    printf("Enter the elements(must be binary): ");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&arr[i][j]);
            if(arr[i][j]!=0 && arr[i][j]!=1)
            {
            printf("Enter valid elements");
            return 0;
            }
        }
    }
    int brr[m][m];
     printf("Enter the elements: ");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&brr[i][j]);
            if(brr[i][j]!=0 && brr[i][j]!=1)
            {
            printf("Enter valid elements");
            return 0;
            }
        }
    }
    
    int crr[m][m];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<m;j++)
        {
            crr[i][j]=arr[i][j] ^ brr[i][j];
        }
    }
     printf("The resultant matrix is: \n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<m;j++)
        {
            printf("%d ",crr[i][j]);
        }
        printf("\n");
    }

}