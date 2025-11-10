#include <stdio.h>
int main(){
    int n,one,ten,hundred,thousend;
    printf("Enter any number :\n");
    scanf("%d",&n);
    thousend =n/1000;
    n=n%1000;
    hundred=n/100;
    n=n%100;
    ten=n/10;
    n=n%10;
    switch(thousend)
    {
        case 1: printf("one thousend "); break;
        case 2: printf("two thousend "); break;
        case 3: printf("three thousend "); break;
        case 4: printf("four thousend "); break;
        case 5: printf("five thousend "); break;
        case 6: printf("six thousend "); break;
        case 7: printf("seven thousend "); break;
        case 8: printf("eight thousend "); break;
        case 9: printf("nine thousend "); break;
    }
    switch(hundred)
    {
      case 1: printf("one hundred "); break;
        case 2: printf("two hundred "); break;
        case 3: printf("three hundred "); break;
        case 4: printf("four hundred "); break;
        case 5: printf("five hundred "); break;
        case 6: printf("six hundred "); break;
        case 7: printf("seven hundred "); break;
        case 8: printf("eight hundred "); break;
        case 9: printf("nine hundred "); break;  
    }
    switch(ten)
    {
        case 1: printf("ten "); break;
        case 2: printf("twenty "); break;
        case 3: printf("thirty "); break;
        case 4: printf("fourty "); break;
        case 5: printf("fivety "); break;
        case 6: printf("sixty "); break;
        case 7: printf("seventy "); break;
        case 8: printf("eighty "); break;
        case 9: printf("ninety "); break;
    }
    switch(n)
    {
        case 1: printf("one "); break;
        case 2: printf("two "); break;
        case 3: printf("three "); break;
        case 4: printf("four "); break;
        case 5: printf("five "); break;
        case 6: printf("six "); break;
        case 7: printf("seven "); break;
        case 8: printf("eight"); break;
        case 9: printf("nine "); break;
    }
    return 0;
    
}