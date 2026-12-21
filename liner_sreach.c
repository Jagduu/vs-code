#include<stdio.h>  
int main()
{
    int diver[100];
    int i,n ,t;
    char F;
    for(i=0;i<100;i++)
    {
         printf("/(press -E/)to enter the elements of the array\n /(press -S/)to search the elements of the array\n /(press -Q/)to quit the program\n");
    scanf(" %c", &F);
    switch(F)
    {
    case 'E':
    case 'e':
        printf("Enter the number of elements in the array: ");
        scanf("%d", &n);
       
        for(i=0; i<n; i++)
        {  printf("Enter %d elements:\n", i+1);
            scanf("%d", &diver[i]);
        }
        break;
    case 'S':
    case 's':
        printf("Enter the element to search for: ");
        scanf("%d", &t);
        for(i=0; i<n; i++)
        {
            if(diver[i] == t)
            {
                printf("Element %d found at index %d\n", t, i);
                break;
            }
            if(i == n-1)
            {
                printf("Element %d not found in the array\n", t);
                break;
            }
        }
        break;
    case 'Q':
    case 'q':
        printf("Quitting the program.\n");
        break;
    default:
        printf("Invalid option. Please try again.\n");
        }
    }
    return 0;   
}