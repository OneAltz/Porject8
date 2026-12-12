#include "Source.h"

int main(void)
{
    int passed = 0;
    int total = 0;

    /* Test my_str_n_cat */
    char destination[100] = "Hello ";
    const char source[] = "World!";
    const char *expected_concat = "Hello Wor";
    char *concat_result = my_str_n_cat(destination, source, 3);

    printf("===== my_str_n_cat =====\n");
    printf("Result:   %s\n", concat_result);
    printf("Expected: %s\n", expected_concat);

    /* Test binary_search */
    int array[] = {2, 5, 8, 12, 16, 23, 38};
    int size = sizeof(array) / sizeof(array[0]);
    int found_index = binary_search(array, size, 12);
    int missing_index = binary_search(array, size, 10);

    printf("\n===== binary_search =====\n");
    printf("Search for 12: %d \n", found_index);
    printf("Search for 10: %d \n", missing_index);
    /* Test bubble_sort */
    char *strings[] = {"Banana", "Orange", "Apple", "Grape", "Cherry"};
    int number_of_strings = 5;
    const char *expected_strings[] = {"Apple", "Banana", "Cherry", "Grape", "Orange"};
    printf("\n===== bubble_sort =====\n");
    printf("Before sorting:\n");
    for(int i = 0; i < number_of_strings; ++i){printf("%s\n", strings[i]);}
    bubble_sort(strings, number_of_strings);
    printf("\nAfter sorting:\n");
    for(int i = 0; i < number_of_strings; ++i){printf("%s\n", strings[i]);}
    int sort_is_correct = 1;
    //for (int i = 0; i < number_of_strings; ++i){if (compare_strings(strings[i], expected_strings[i]) != 0){sort_is_correct = 0;}}
    printf("Expected order: Apple, Banana, Cherry, Grape, Orange\n");
    /* Test is_palindrome */
    printf("\n===== is_palindrome =====\n");
    int racecar_result = is_palindrome("racecar", 7);
    int phrase_result = is_palindrome("never odd or even", 17);
    int hello_result = is_palindrome("hello", 5);
    printf("racecar:            %d \n", racecar_result);
    printf("never odd or even:  %d \n", phrase_result);
    printf("hello:              %d \n", hello_result);
    /* Test prime_num_Helper */
    printf("\n===== prime_num_Helper =====\n");
    printf("Testing 7:\n");
    int seven_result = prime_num_Helper(7);
    printf("Testing 8:\n");
    int eight_result = prime_num_Helper(8);
    /* Test sum_primes */
    printf("\n===== sum_primes =====\n");
    unsigned int sum_10 = sum_primes(10);
    unsigned int sum_20 = sum_primes(20);
    unsigned int sum_1 = sum_primes(1);
    printf("Sum of primes from 2 to 10: %u \n", sum_10);
    printf("Sum of primes from 2 to 20: %u \n", sum_20);
    printf("Sum of primes with n = 1: %u \n", sum_1);
    /* Test maximum_occurences */
    printf("\n===== maximum_occurences =====\n");
    const char occurrence_text[] = "test string";
    Occurrences occurrence_table[256];
    int maximum_count = 0;
    char maximum_character = '\0';
    maximum_occurences(occurrence_text,occurrence_table,&maximum_count,&maximum_character);
    printf("String: %s\n", occurrence_text);
    printf("Most common character: '%c'\n", maximum_character);
    printf("Maximum occurrences: %d \n", maximum_count);
    printf("Frequency of 't': %.6f \n", occurrence_table[(unsigned char)'t'].frequency,3.0 / 11.0);
    /* Test bonus max_consecutive_integers */
    printf("\n===== max_consecutive_integers BONUS =====\n");
    int integer_table[4][5] = {{-5, 6, 0, 2, 2},{ 2, 2, 2, 9, 3},{ 3, 3, 2, 1, -8},{ 7, -2, 6, 0, 4}};
    int *sequence_start = NULL;
    int sequence_length = 0;
    max_consecutive_integers(4, 5, integer_table, &sequence_start, &sequence_length);
    printf("Longest sequence starts with value: %d\n", *sequence_start);
    printf("Longest sequence length: %d (expected 5)\n", sequence_length);
    printf("Expected start value: row 0, column 3\n");
    printf("\n========================\n");
    return 0;
}