#include <stdio.h>
#include <stdlib.h>

//---------------------------------- Прототипи ----------------------------------

void fill_int_array(unsigned int * uiptr, unsigned int size_of_array);
void fill_float_array(float * fptr, unsigned int size_of_array);

void print_int_array(const unsigned int * uiptr, unsigned int size_of_array);
void print_float_array(const float * fptr, unsigned int size_of_array);

unsigned int sum(const unsigned int * uiptr, unsigned int size_of_array);
double product(const float * fptr, unsigned int size_of_array);

double mean_value(const unsigned int * A, unsigned int Size);   // середнє значення масиву A
unsigned int find_min(const unsigned int * A, unsigned int Size); // мінімум масиву A
float find_max(const float * B, unsigned int Size);              // максимум масиву B

//------------------------------- Опис функції main() ----------------------------

int main()
{
    unsigned int * A;
    float * B;

    unsigned int Size;      // розмір динамічних масивів
    unsigned int amount;    // сума елементів масиву A
    double mult;            // добуток елементів масиву B

    double average_value;   // середнє значення елементів масиву A
    unsigned int min_value; // мінімальне значення в масиві A
    float max_value;        // максимальне значення в масиві B

    printf("Enter size of array: ");
    if (scanf("%u", &Size) != 1 || Size == 0) {
        printf("Incorrect size of array");
        return 1;
    }

    A = (unsigned int *) calloc(Size, sizeof(unsigned int));
    B = (float *) malloc(Size * sizeof(float));

    if (A == NULL || B == NULL) {
        printf("Memory has not been allocated");
        free(A);
        free(B);
        exit(0);
    }

    fill_int_array(A, Size);
    fill_float_array(B, Size);
    print_int_array(A, Size);
    print_float_array(B, Size);

    amount = sum(A, Size);
    mult = product(B, Size);
    printf("\n\nSum = %u", amount);
    printf("\nProduct = %.3lf", mult);

    average_value = mean_value(A, Size);
    printf("\n\nAverage value (array A) = %.3lf", average_value);

    min_value = find_min(A, Size);
    printf("\nMin value (array A) = %u", min_value);

    max_value = find_max(B, Size);
    printf("\nMax value (array B) = %.2f\n", max_value);

    free(A);
    free(B);
    return 0;
}

//------------------------------- Опис функцій -----------------------------------

// Завдання 6: A[j] = Size - (j + 1)
void fill_int_array(unsigned int * A, unsigned int Size)
{
    unsigned int j;

    for (j = 0; j < Size; j++)
        A[j] = Size - (j + 1);
}

//--------------------------------------------------------------------------------

// Завдання 5: B[j] = 5.0 * j + 5.0
void fill_float_array(float * B, unsigned int Size)
{
    unsigned int j;

    for (j = 0; j < Size; j++)
        B[j] = 5.0 * j + 5.0;
}

//--------------------------------------------------------------------------------

void print_int_array(const unsigned int * A, unsigned int Size)
{
    unsigned int j;

    printf("\n\nArray of UNSIGNED INT values:\n");

    for (j = 0; j < Size; j++)
        printf("%5u", A[j]);
}

//--------------------------------------------------------------------------------

void print_float_array(const float * B, unsigned int Size)
{
    unsigned int j;

    printf("\n\nArray of FLOAT values:\n");

    for (j = 0; j < Size; j++)
        printf("%7.2f", B[j]);
}

//--------------------------------------------------------------------------------

unsigned int sum(const unsigned int * A, unsigned int Size)
{
    unsigned int j, S = 0;

    for (j = 0; j < Size; j++)
        S += A[j];

    return S;
}

//--------------------------------------------------------------------------------

double product(const float * B, unsigned int Size)
{
    unsigned int j;
    double M = 1.0;

    for (j = 0; j < Size; j++)
        M *= B[j];

    return M;
}

//--------------------------------------------------------------------------------

// Завдання 2: середнє значення елементів масиву A
double mean_value(const unsigned int * A, unsigned int Size)
{
    unsigned int j;
    double S = 0.0;   // double, щоб уникнути переповнення unsigned int

    for (j = 0; j < Size; j++)
        S += A[j];

    return S / Size;
}

//--------------------------------------------------------------------------------

// Завдання 3: мінімальне значення в масиві A
unsigned int find_min(const unsigned int * A, unsigned int Size)
{
    unsigned int j;
    unsigned int min = A[0];

    for (j = 1; j < Size; j++)
        if (A[j] < min)
            min = A[j];

    return min;
}

//--------------------------------------------------------------------------------

// Завдання 4: максимальне значення в масиві B
float find_max(const float * B, unsigned int Size)
{
    unsigned int j;
    float max = B[0];

    for (j = 1; j < Size; j++)
        if (B[j] > max)
            max = B[j];

    return max;
}
