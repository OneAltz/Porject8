#ifndef SOURCE_H
#define SOURCE_H

#include <stdio.h>
#include <ctype.h>

typedef struct occurrences
{
    int num_occurrences;
    double frequency;
} Occurrences;

char *my_str_n_cat(char *destination, const char *source, int n);
int binary_search(const int array[], int size, int target);
int compare_strings(const char *string1, const char *string2);
void bubble_sort(char *strings[], int number_of_strings);
int is_palindrome(const char *string, int length);
int prime_num_Helper(int Maybe_Number);
unsigned int sum_primes(unsigned int n);
void maximum_occurences(const char *string,Occurrences occurrences[],int *max_occurrences,char *max_character);
void max_consecutive_integers(int rows,int columns,int array[rows][columns],int **start,int *max_count);

#endif