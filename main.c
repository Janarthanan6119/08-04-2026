/*Given a numeric string, calculate the weighted sum of its digits.
Each digit should be multiplied by its position index starting from 1, 
and all results should be added together.
Input
A string containing digits (0–9).
Output
Print the weighted sum.

Input:1234
Calculation:
(1 × 1) + (2 × 2) + (3 × 3) + (4 × 4)
= 1 + 4 + 9 + 16
= 30
Output:30
*/
#include<stdio.h>
#include<string.h>
int main(){
    char str[10];
    scanf("%s",str);
    int sum=0;
    for(int i=0;i<strlen(str);i++){
        sum=sum+(str[i]-'0')*(i+1);
    }
    printf("%d",sum);
}