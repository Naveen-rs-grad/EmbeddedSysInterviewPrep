/*

    Problem : 
    You are given number of positions to swap and 2 positions
    You need to swap these bits

    For example : n = 2, pos = 1,5
    Before:  11 01 01 10
    After:   11 11 01 00

    swap [2,1] with [6,5]

*/

/*
    Solution:

    The trick is to use XOR operation

    set1 = (x >> p1) & ((1U << n) - 1);

    x         = 11010110
    x >> 1    = 01101011

    1U << 2   = 00000100
    Subtract 1: 00000011

      01101011
    & 00000011
    ------------
      00000011

    we call this as a

    similarly extract the other field and call it as b

    now we follow the trick below:

    let difference d = a xor b
    now d xor a = (a xor b) xor a
    a xor a = 0
    => d xor a = b

    similarly => d xor b = a

    which means if I got to field b and do xor with d I get a and simialry the for other field

*/

#include<stdio.h>
#include<limits.h>
#include<stdint.h>

void swap_bit_in_pos(int *value, int n,int pos1, int pos2)
{
    int a = (*value >> pos1) & ((1u<<n)-1);
    int b = (*value >> pos2) & ((1u<<n)-1);

    int d = a ^ b;

    int mask = (d<<pos1) | (d<<pos2);

    *value = (*value) ^ mask;
}

void printf_binary(unsigned int value)
{
    int NoOfBits = sizeof(value) * CHAR_BIT; // CHAR_BIT = 8 in most of the libraries, convertes bytes to bits

    printf("\n");
    for(int i = NoOfBits - 1; i>=0;i--)
    {
        printf("%u ", (value>>i) & 1u);
    }
}

int main()
{

    int value = 0xD6;

    printf("Before swap");
    printf_binary(value);
    swap_bit_in_pos(&value, 2, 1, 5);
    printf("\nAfter swap");
    printf_binary(value);

    return 0;
}

// gcc .\EmbeddedSysInterviewPrep\SW\BitManipulation\swap_bits_in_2_pos.c -o .\EmbeddedSysInterviewPrep\SW\BitManipulation\sbip.exe


