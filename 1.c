#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
double* full_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("Ââåäèòå ýëåìåíò [%d]: ", i + 1);
        scanf("%lf", &ptr_array[i]);
    }
    return ptr_array;
}
double* calc_elements(double* ptr_array, int size)
{
    double* new_array;
    double sum = 0;
    int count = 0;
    new_array = (double*)malloc(sizeof(double));
    if (new_array == NULL)
    {
        puts("Îøèáêà âûäåëåíèÿ ïàìÿòè!");
        return NULL;
    }
    for (int i = 0; i < size; i++)
    {
        if (ptr_array[i] != 0)
        {
            sum += ptr_array[i];
            count++;
        }
    }
    if (count > 0)
        new_array[0] = sum / count;
    else
        new_array[0] = 0;
    return new_array;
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
int main()
{
    setlocale(LC_ALL, "RUS");
    int size;
    double* ptr_array;
    double* new_array;
    printf("Ââåäèòå ðàçìåð ìàññèâà: ");
    scanf("%d", &size);
    if (size <= 0)
    {
        printf("Îøèáêà! Ðàçìåð ìàññèâà äîëæåí áûòü áîëüøå íóëÿ.\n");
        return -1;
    }
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL)
    {
        puts("Îøèáêà âûäåëåíèÿ ïàìÿòè!");
        return -1;
    }
    printf("\nÇàïîëíåíèå èñõîäíîãî ìàññèâà:\n");
    full_elements(ptr_array, size);
    new_array = calc_elements(ptr_array, size);
    if (new_array == NULL)
    {
        free(ptr_array);
        return -1;
    }
    printf("\nÈñõîäíûé ìàññèâ:\n");
    put_elements(ptr_array, size);
    printf("\nÑðåäíåå àðèôìåòè÷åñêîå íåíóëåâûõ ýëåìåíòîâ:\n");
    put_elements(new_array, 1);
    free(ptr_array);
    free(new_array);
    return 0;
}
