#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
double* full_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++)
    {
        ptr_array[i] = (double)rand() / RAND_MAX * 2 - 1;
    }

    return ptr_array;
}
int put_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%.2lf ", ptr_array[i]);
    }

    printf("\n");
    return 0;
}
int delete_k(double* ptr_arr, int size)
{
    double sum = 0;
    double average;
    int new_size = 0;
    for (int i = 0; i < size; i++)
    {
        sum += ptr_arr[i];
    }
    average = sum / size;
    printf("\nŃđĺäíĺĺ ŕđčôěĺňč÷ĺńęîĺ: %.2lf\n", average);
    for (int i = 0; i < size; i++)
    {
        if (ptr_arr[i] >= average)
        {
            ptr_arr[new_size] = ptr_arr[i];
            new_size++;
        }
    }
    return new_size;
}
int insert_element(double** ptr_arr, int size)
{
    int k = -1;
    for (int i = 0; i < size; i++)
    {
        if ((*ptr_arr)[i] < 0)
        {
            k = i;
            break;
        }
    }
    if (k == -1)
    {
        printf("\nÎňđčöŕňĺëüíűő ýëĺěĺíňîâ íĺň. Âńňŕâęŕ íĺâîçěîćíŕ.\n");
        return size;
    }
    double* new_array = (double*)realloc(*ptr_arr,
        (size + 1) * sizeof(double));
    if (new_array == NULL)
    {
        printf("Îřčáęŕ âűäĺëĺíč˙ ďŕě˙ňč!\n");
        return size;
    }
    *ptr_arr = new_array;
    for (int i = size; i > k; i--)
    {
        (*ptr_arr)[i] = (*ptr_arr)[i - 1];
    }
    (*ptr_arr)[k] = -999;
    return size + 1;
}
int main()
{
    setlocale(LC_ALL, "RUS");
    srand((unsigned int)time(NULL));
    int size;
    double* ptr_array;
    printf("Ââĺäčňĺ đŕçěĺđ ěŕńńčâŕ: ");
    scanf("%d", &size);
    if (size <= 0)
    {
        printf("Îřčáęŕ! Đŕçěĺđ ěŕńńčâŕ äîëćĺí áűňü áîëüřĺ íóë˙.\n");
        return -1;
    }
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL)
    {
        printf("Îřčáęŕ âűäĺëĺíč˙ ďŕě˙ňč!\n");
        return -1;
    }
    full_elements(ptr_array, size);
    printf("\nČńőîäíűé ěŕńńčâ:\n");
    put_elements(ptr_array, size);
    size = delete_k(ptr_array, size);
    printf("\nĚŕńńčâ ďîńëĺ óäŕëĺíč˙ ýëĺěĺíňîâ:\n");
    put_elements(ptr_array, size);
    int new_size = insert_element(&ptr_array, size);
    if (new_size != size)
    {
        size = new_size;
    }
    printf("\nĚŕńńčâ ďîńëĺ âńňŕâęč -999:\n");
    put_elements(ptr_array, size);
    free(ptr_array);
    return 0;
}
