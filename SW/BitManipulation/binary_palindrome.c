/*
    Binary palindrome 

    1 1 0 0 - false
    1 0 0 1 - true
*/

#include<stdio.h>
#include<limits.h>
#include<stdint.h>

typedef bool (*palindrom_test)(uint32_t val);

bool is_binary_palindrome(uint32_t val)
{
    int NoOfBits = sizeof(val) * CHAR_BIT;

    int start = 0, end = NoOfBits - 1;

    while(start<end)
    {
        uint8_t a = (val >> start) & 1u;
        uint8_t b = (val >> end) & 1u;
        start++;
        end--;
        if(a!=b) return 0;
    }

    return 1;
}

void printf_binary(uint32_t value)
{
    uint32_t NoOfBits = sizeof(value) * CHAR_BIT;

    printf("\n");
    for(int i = NoOfBits - 1; i>=0;i--)
    {
        printf("%u ", (value>>i) & 1u);
    }
}


int main()
{
    palindrom_test testfunction = is_binary_palindrome;

    uint32_t number = 0xF000000F;

    bool result = testfunction(number);

    printf("Result = %d ", result);

    return 0;
}