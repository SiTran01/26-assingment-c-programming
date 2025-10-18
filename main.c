#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ex.h"

int main()
{
    
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printFactors(n);

    char s1[100], s2[100];
    printf("Enter s1, s2: ");
    scanf("%s", s1);   scanf("%s", s2);
    areStringsEqual(s1, s2);

    printf("Enter the chacracter u want check: ");
    char ch;
    while ((getchar()) != '\n'); // clear buffer
    scanf("%c", &ch);
    charFrequency(s1, ch);
    countVowels(s2);
    

    int start, end;
    int numb;
    printf("End a range: ");
    scanf("%d%d", &start, &end);
    printf("\nEnter a number: ");
    scanf("%d", &numb);
    numbersDivisibleInRange(numb, start, end);
    printf("factorialIterative of n is: %d\n", factorialIterative(numb));
    fibonacciIterative(numb);
    fibonacciRecursive(numb);
    if(isPrime(numb))
        printf("This is a Prime\n");
    else
        printf(" This is not\n");
    printPrimesInRange(start, end);
    if(isPerfect(numb))
        printf("This is perfect number\n");
    else
        printf("This is not perfect number\n");
    printPerfectInRange(start, end);

    if(isPalindrome(end))
        printf("This is a Palindrome number\n");
    else
        printf("This is not Palindrome number\n");


    while ((getchar()) != '\n');
    char str[200];
    fgets(str, sizeof(str), stdin);

    if(isPangram(str))
        printf("This is a Pangram\n");
    else
        printf("This is not Pangram\n");

    charFrequencyAll(str);

    if(isArmstrong(end))
        printf("This is a Armstrong number\n");
    else
        printf("This is not Armstrong number\n");

    printArmstrongInRange(start, end);

    reverseWords(str);
    printf("%s\n", str);

    if(isValidPassword("Abc@1234"))
        printf("Valid Password\n");
    else
        printf("Invalid Password\n");
    printf("%d", myAtoi("   -1234abc"));
}