#include <stdio.h>

void BubbleSort(float array1[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (array1[j] > array1[j+1])
            {
                float temp = array1[j];
                array1[j] = array1[j+1];
                array1[j+1] = temp;
            }
        }
    }
}

void SelectionSort(float array1[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
        {
            if (array1[min] > array1[j])
            {
                min = j;
            }
        }
        if (min != i)
        {
            float temp = array1[min];
            array1[min] = array1[i];
            array1[i] = temp;
        }
    }
}

void main()
{   
    int n = 0;
    do 
    {
        printf("Enter total numbwr of students: ");
        scanf("%d", &n);
    }
    while(n < 0);
    float percentage[n] = {};
    for (int i = 0; i < n; i++)
    {
        printf("Enter percentage of student number %d: ", i + 1);
        scanf("%f", &percentage[i]);
    }
    int choice = 0;
    do{
        printf("What Sorting Algorithm would you like to use?\n1.Bubblesort\n2.SelectionSort\n3.Exit\n");
        scanf("%d", &choice);
        if(choice == 1)
        {
            BubbleSort(percentage, n);
            for (int j = n - 1 ; j > n - 6; j--)
            {
                printf("%f \n", percentage[j]);
            }
        }
        else if (choice == 2){
            SelectionSort(percentage, n);
            for (int j = n - 1 ; j > n - 6; j--)
            {
                printf("%f \n", percentage[j]);
            }
        }
        else if (choice == 3)
        {
            printf("Thank You!\n");
        }
    }
    while(choice != 3);
    
}