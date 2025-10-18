#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

#include "ex.h"


void printFactors(int n){
    printf("Factor: ");
    for(int i = 1; i <= n; i++){
        if(n % i == 0)
            printf("%d  ", i);
    }
    printf("\n");
}

void areStringsEqual(char s1[], char s2[]){
    if(strcmp(s1, s2) == 0)
        printf("Equal\n");
    else
        printf("Not Equal\n");
}

void charFrequency(char str[], char ch){
    int count = 0;
    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] == ch){
            count ++;
        }
    }
    printf("The feq of %c is %d\n", ch, count);
}

void countVowels(char str[]){
    int count = 0;
    for(int i = 0; str[i] != '\0'; i++){
        
        switch (str[i])
        {
        case 'u':
            count++;
            break;
        case 'e':
            count++;
            break;
        case 'o':
            count++;
            break;
        case 'a':
            count++;
            break;
        case 'i':
            count++;
            break;
        default:
            break;
        }
    }
    printf("The value of Vowels is: %d\n", count);
}

void numbersDivisibleInRange(int divisor, int start, int end){
    printf("All Number Divisible: ");
    for(int i = start; i <= end; i++){
        if(i % divisor ==0)
            printf("%d ", i);
    }
    printf("\n");
}

int factorialIterative(int n){
    int N=1;
    if(n == 0 || n == 1)
        return 1;
    for(int i = 1; i <= n; i++){
        N *= i;
    }
    return N;
}

int factorialRecursive(int n){
    if(n == 0 || n == 1)
        return 1;
    return n * factorialRecursive(n -1);
}

void fibonacciIterative(int n){
    int a = 0, b = 1, next;
    printf("Fibonacci (non-recursion): ");
    for(int i = 0; i < n; i++){
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

int fib(int n){
    if(n == 0)
        return 0;
    if(n == 1)
        return 1;
    return fib(n - 1) + fib(n - 2);
}

void fibonacciRecursive(int n){
    printf("Fibonacci (recursion): ");
    for(int i = 0; i < n; i++){
        printf("%d ", fib(i));
    }
    printf("\n");
}

void checkNameInList(char name[], char list[][50], int size){
    for(int i = 0; i < size; i++){
        if(strcmp(name, list[i]) == 0){
            printf("Welcome\n");
            return;
        }
    }
    printf("See u next next time\n");
}

int isPrime(int n){
    if(n < 2)
        return 0;
    for(int i = 2; i < n; i++){
        if(n % i == 0){
            return 0;
        }
    }
    return 1;
}

void printPrimesInRange(int start, int end){
    printf("All Prime in the Range: ");
    for(int i = start; i <= end; i++){
        if(isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
}

int isPerfect(int n){
    int sum = 0;
    for(int i = 1; i < n; i++){
        if(n % i == 0){
            sum += i;
        }
    }
    return (n == sum) ? 1 : 0;
}

void printPerfectInRange(int start, int end){
    printf("All perfect number in range: ");
    for(int i = start; i <= end; i++){
        if(isPerfect(i))
            printf("%d ", i);
    }
    printf("\n");
}

int isPalindrome(int n){
    int original = n;
    int reversed = 0;
    while(n > 0){
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n = n/10;
    }
    return (reversed == original) ? 1 : 0;
}

int isPangram(char str[]){
    int letter[26] = {0};
    for(int i = 0; str[i] != '\0'; i++){
        char ch = tolower(str[i]);
        if(ch >= 'a' && ch <= 'z'){
            letter[ch - 'a'] = 1;
        }
    }

    for(int i = 0; i < 26; i++){
        if(letter[i] == 0){
            return 0;
        }
    }
    return 1;
}

int isAnagram(char s1[], char s2[]){
    int count1[26] = {0};
    int count2[26] = {0};

    for(int i = 0; s1[i] != '\0'; i++){
        if(isalpha(s1[i]))
            count1[tolower(s1[i]) - 'a']++;
    }

    for(int i = 0; s2[i] != '\0'; i++){
        if(isalpha(s2[i]))
            count2[tolower(s2[i]) - 'a']++;
    }

    for(int i = 0; i < 26; i++){
        if(count1[i] != count2[i])
            return 0;
    }
    return 1;
}

void charFrequencyAll(char str[]){
    int freq[256] = {0};
    for(int i = 0; str[i] != '\0'; i++){
        freq[(unsigned char)str[i]]++;
    }

    printf("Character freqencies: \n");
    for(int i = 0; i < 256; i++){
        if(freq[i] > 0){
            printf("'%c' : %d\n", i, freq[i]);
        }
    }
}

int isArmstrong(int n){
    int original = n;
    int sum = 0;
    int digits = 0;

    int temp = n;
    while(temp > 0){
        digits++;
        temp /= 10;
    }

    temp = n;
    while(temp > 0){
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }
    return (sum == original) ? 1 : 0;
}

void printArmstrongInRange(int start, int end){
    printf("All Armstrong in range: ");
    for(int i = start; i <= end; i++){
        if(isArmstrong(i))
            printf("%d ", i);
    }
    printf("\n");
}

void sieveOfEratosthenes(int start, int end){
    if(end < 2){
        printf("No primes in this range.\n");
        return;
    }

    int size = end + 1;
    int isPrime[size];
    memset(isPrime, 1, sizeof(isPrime));

    isPrime[0] = isPrime[1] = 0;

    for(int i = 2; i*i <= end; i++){
        if(isPrime[i]){
            for(int j = i*i; j <= end; j += i){
                isPrime[j] = 0; 
            }
        }
    }

    
    printf("Primes in range: ");
    for(int i = start; i <= end; i++){
        if(isPrime[i])
            printf("%d ", i);
    }
    printf("\n");
}

void improvedPrimePrint(int start, int end){
    if(end < 2){
        printf("No primes in this range.\n");
        return;
    }

    // 1. Tìm prime ≤ sqrt(end)
    int limit = sqrt(end) + 1;
    int *prime = (int *)malloc((limit + 1) * sizeof(int));
    memset(prime, 1, limit + 1);

    prime[0] = prime[1] = 0;
    for(int i = 2; i*i <= limit; i++){
        if(prime[i]){
            for(int j = i*i; j <= limit; j += i)
                prime[j] = 0;
        }
    }

    int primesCount = 0;
    for(int i = 2; i <= limit; i++){
        if(prime[i])
            primesCount++;
    }

    int *primeList = (int *)malloc(primesCount * sizeof(int));
    int idx = 0;
    for(int i = 2; i <= limit; i++){
        if(prime[i])
            primeList[idx++] = i;
    }

    free(prime);

    // 2. Đánh dấu prime trong range start → end
    int rangeSize = end - start + 1;
    int *isPrimeRange = (int *)malloc(rangeSize * sizeof(int));
    for(int i = 0; i < rangeSize; i++)
        isPrimeRange[i] = 1;

    for(int i = 0; i < primesCount; i++){
        int p = primeList[i];
        int firstMultiple = (start + p - 1)/p * p;
        if(firstMultiple < p*p) 
            firstMultiple = p*p;
        for(int j = firstMultiple; j <= end; j += p){
            isPrimeRange[j - start] = 0;
        }
    }

    // 3. In kết quả
    printf("Primes in range [%d, %d]: ", start, end);
    for(int i = 0; i < rangeSize; i++){
        if(isPrimeRange[i] && (i + start) >= 2)
            printf("%d ", i + start);
    }
    printf("\n");

    free(primeList);
    free(isPrimeRange);
}

void wordFrequency(char sentence[]){
    char word[100][50];
    int count[100] = {0};
    int wordCount = 0;

    char temp[1000];
    strcpy(temp, sentence);

    for(int i = 0; temp[i]; i++){
        temp[i] = tolower(temp[i]);
    }

    char *token = strtok(temp, " ,.!?;:");
    while (token != NULL)
    {
        int found = 0;
        for(int i = 0; i < wordCount; i++){
            if(strcmp(word[i], token) == 0){
                count[i]++;
                found = 1;
                break;
            }
            if(!found){
                strcpy(word[wordCount], token);
                count[wordCount]++;
                wordCount++;
            }
            token = strtok(NULL, " ,.!?;:");
        }
    }

    for(int i = 0; i < wordCount; i++){
        printf("'%s' : %d\n", word[i], count[i]);
    }
    
}

void reverseWords(char sentence[]){
    int n = strlen(sentence);
    int start = 0;

    for(int i = 0; i <= n; i++){
        if(sentence[i] == ' ' || sentence[i] == '\0'){
            int end = i - 1;
            while(start < end){
                char temp = sentence[start];
                sentence[start] = sentence[end];
                sentence[end] = temp;
                start++;
                end--;
            }
            start = i + 1;
        }
    }
}

int isValidPassword(char password[]){
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;

    for(int i = 0; password[i] != '\0'; i++){
        if(isupper(password[i]))
            hasUpper = 1;
        else if(islower(password[i]))
            hasLower = 1;
        else if(isdigit(password[i]))
            hasDigit = 1;
        else
            hasSpecial = 1;
    }
    if(hasUpper && hasLower && hasDigit && hasSpecial)
        return 1;
    else
        return 0;
}

int myAtoi(char str[]){
    int i = 0, sign = 1, result = 0;

    while(str[i] == ' ')
        i++;

    if(str[i] == '-'){
        sign = -1;
        i++;
    } else if(str[i] == '+'){
        i++;
    }
    while(str[i] >= '0' && str[i] <= '9'){
        result = result * 10 + (str[i] - '0');
        i++;
    }

    return sign * result;
}
