#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

// 定义最大常量
#define MAX_M 105
#define MAX_N 1005
#define MAX_L 1005
#define MAX_PATH 5000

// 键盘布局字符串

void bubbleSort(int arr[],int n)
{
    int swapped=1;
    while(swapped)
    {
        swapped=0;
        for(int i=0;i<n-1;i++)
        {
            if(arr[i]>arr[i+1])
            {
                swap(&arr[i],&arr[i+1]);
                swapped=1;
            }
        }
    }
}

void insertionSort(int arr[],int n)
{
    int i=1;
    for(i=1;i<n;i++)
    {
        int key=arr[i];
        int j=i-1;
        for(;j>=0&&arr[j]<key;j--)
        {
            arr[j+1]=arr[j];
        }
        arr[j+1]=key;
    }
}

void selectSort(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        int minplace=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[minplace])
                minplace=j;
        }
        swap(&arr[i],&arr[minplace]);
    }
}

int midseach(int arr[],int n,int key)
{
    int left=0,right=n-1;
    while(left<right)
    {
        int middle=(left+right)/2;
        if(arr[middle]>key)
        {
            right=middle-1;
        }
        else if(arr[middle]<key)
        {
            left=middle+1;
        }
        else
        {
            return middle;
        }
    }
    return -1;
}
