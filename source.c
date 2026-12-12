#include "Source.h"
char *my_str_n_cat(char *destination, const char *source, int n)
{
    char *dest_ptr = destination;
    const char *src_ptr = source;
    while (*dest_ptr != '\0') {dest_ptr++;}
    while (n > 0 && *src_ptr != '\0'){*dest_ptr = *src_ptr; dest_ptr++; src_ptr++; n--;}
    *dest_ptr = '\0';
    return destination;
}

int binary_search(const int array[], int size, int target)
{
    int left = 0;
    int right = size - 1;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (array[mid] == target){return mid;}
        else if (target < array[mid]){right = mid - 1;}
        else{left = mid + 1;}
    }
    return -1;
}

int compare_strings(const char *string1, const char *string2)
{
    while (*string1 != '\0' && *string1 == *string2){string1++;string2++;}
    return (unsigned char)*string1 - (unsigned char)*string2;
}

void bubble_sort(char *strings[], int number_of_strings)
{
    int unsorted_marker = number_of_strings - 1;
    while (unsorted_marker > 0)
    {
        int current_marker = 1;
        while (current_marker <= unsorted_marker)
        {
        if (compare_strings(strings[current_marker], strings[current_marker - 1]) < 0)
        {
        char *temporary = strings[current_marker];
        strings[current_marker] = strings[current_marker - 1];
        strings[current_marker - 1] = temporary;
        }
        current_marker++;
        }
    unsorted_marker--;
    }
}

int is_palindrome(const char *string, int length)
{
    if (length <= 0){return 1;}
    const char *left = string;
    const char *right = string + length - 1;
    while (left <= right && isspace((unsigned char)*left)){left++;}
    while (left <= right && isspace((unsigned char)*right)){right--;}
    if (left >= right){return 1;}
    if (*left != *right){return 0;}
    return is_palindrome(left + 1, (int)(right - left - 1));
}

int prime_num_Helper(int Maybe_Number)
{
    int count = 0;
    for(int i = 1; i <= Maybe_Number; ++i) {if(Maybe_Number % i == 0){count++;}}
    if(count == 2){printf("This number is prime\n");return 1;}
    else{printf("This number is not prime\n"); return 0;}
}
unsigned int sum_primes(unsigned int n)
{
    if(n < 2){return 0;}
    if(prime_num_Helper(n) == 1){return n + sum_primes(n - 1);}
    else{return sum_primes(n - 1);}
}

void maximum_occurences(const char *string, Occurrences occurrences[], int *max_occurrences, char *max_character)
{
    int total_characters = 0;
    int maximum = 0;
    unsigned char maximum_character = '\0';
    for (int i = 0; i < 256; i++){occurrences[i].num_occurrences = 0; occurrences[i].frequency = 0.0;}
    while (*string != '\0')
    {
        unsigned char character = (unsigned char)*string;
        occurrences[character].num_occurrences++;
        total_characters++;
        if (occurrences[character].num_occurrences > maximum)
        {maximum = occurrences[character].num_occurrences; maximum_character = character;}
        string++;
    }
    if (total_characters > 0){for (int i = 0; i < 256; i++){occurrences[i].frequency =(double)occurrences[i].num_occurrences / total_characters;}}
    *max_occurrences = maximum;
    *max_character = (char)maximum_character;
}

void max_consecutive_integers(int rows, int columns, int array[rows][columns], int **start, int *max_count)
{
if (rows <= 0 || columns <= 0){*start = NULL; *max_count = 0; return;}
int *best_start = &array[0][0];
int best_count = 1;
int *current_start = &array[0][0];
int current_count = 1;
int total_values = rows * columns;
    for (int index = 1; index < total_values; index++)
    {
        int current_row = index / columns;
        int current_column = index % columns;
        int previous_index = index - 1;
        int previous_row = previous_index / columns;
        int previous_column = previous_index % columns;
        int *current_value = &array[current_row][current_column];
        if (*current_value == array[previous_row][previous_column]){current_count++;}
        else{current_start = current_value; current_count = 1;}
        if (current_count > best_count){best_count = current_count; best_start = current_start;}
    }
    *start = best_start;
    *max_count = best_count;
}