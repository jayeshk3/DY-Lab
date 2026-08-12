#include <stdio.h>

void main()
{
    int num[] = {12, 24, 33 , 46, 55};
    int i = 0;
    int hashing[10] = {-1};
    for (i = 0; i < 5; i++)
    {
        if (hashing[num[i] % 10] == -1)
        {
            hashing[num[i] % 10] = num[i];
        }
        else{
            int j = hashing[num[i] % 10];
            while(hashing[j] != -1)
            {
                j++;
            }
            hashing[j] = num[i];
        }
    }
}