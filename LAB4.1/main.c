#include <stdio.h>
#include <stdlib.h>

//---------------------------------   Прототипи ----------------------------------------
void fill_int_array( unsigned int * uiptr, unsigned int size_of_array );
void fill_float_array( float * fptr, unsigned int size_of_array );
void print_int_array( const unsigned int * uiptr, unsigned int size_of_array );
void print_float_array( const float * fptr, unsigned int size_of_array);
unsigned int sum ( const unsigned int * uiptr, unsigned int size_of_array );
double product( const float * fptr, unsigned int size_of_array );
double mean_value( const unsigned int * A, unsigned int Size );
unsigned int find_min( const unsigned int * A, unsigned int Size );
float find_max( const float * B, unsigned int Size );

//---------------------------- Опис функції main() ----------------------------------------
int main()
{
    unsigned int * A;
    float * B;
    unsigned int Size;      // змінна для збереження розміру динамічного масиву
    unsigned int amount;    // змінна для збереження суми елементів масиву А
    double mult;            // змінна для збереження добутку елементів масиву В
    double average_value;   // середнє значення елементів масиву А
    unsigned int min_value; // мінімальне значення в масиві А
    float max_value;        // максимальне значення в масиві В

    printf("Enter size of array: ");
    scanf("%u", &Size);

    A = (unsigned int *) calloc (Size, sizeof(unsigned int) );
    B = (float *) malloc (Size * sizeof(float) );

    if( A == NULL || B == NULL ){
        printf("Memory has not been allocated");
        exit(0);
    }

    fill_int_array( A, Size );
    fill_float_array( B, Size );

    print_int_array( A, Size );
    print_float_array( B, Size );

    amount = sum( A, Size );
    mult = product( B, Size );

    average_value = mean_value( A, Size );
    min_value = find_min( A, Size );
    max_value = find_max( B, Size );

    printf("\n\nSum = %u", amount);
    printf("\nProduct = %.3lf", mult);

    printf("\nAverage value = %.3lf", average_value);
    printf("\nMin value = %u", min_value);
    printf("\nMax value = %.2f", max_value);

    free(A);
    free(B);

    return 0;
}
//---------------------------------------- Опис Функцій ----------------------------------------

void fill_int_array( unsigned int * A, unsigned int Size )
{
    unsigned int j;

    for( j = 0; j <= Size-1; j++ ){
        A[j] = Size - (j + 1);
    }
}

//--------------------------------------------------------------------------------------------------------

void fill_float_array( float * B, unsigned int Size )
{
    unsigned int j;

    for( j = 0; j <= Size-1; j++ ){
        B[j] = 5.0 * j + 5.0;
    }
}

//--------------------------------------------------------------------------------------------------------

void print_int_array( const unsigned int * A, unsigned int Size )
{
    unsigned int j;

    printf("\n\nArray of UNSIGNED INT values:\n");

    for( j = 0; j < Size; j++ )
        printf("%5d", A[j] );
}

//--------------------------------------------------------------------------------------------------------

void print_float_array( const float * B, unsigned int Size )
{
    unsigned int j;

    printf("\n\nArray of FLOAT values:\n");

    for( j = 0; j < Size; j++ )
      printf("%7.2f", B[j] );
}

