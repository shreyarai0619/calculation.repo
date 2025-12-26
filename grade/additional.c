#include<stdio.h> 
    int main() {

    int score;
    printf("90-100\n");
     printf("80-90\n");
     printf("70-80\n");
     printf("60-70\n");
     printf("50-60\n");
     printf("40-50\n");
    scanf("%d",&score);
    
    switch (score) {
        case 1: 
        printf("Your grade is A.Excellent work!");
        break;
         case 2: 
        printf("Your grade is B.Well done");
        break;
          case 3: 
        printf("Your grade is C.Good job");
        break;
          case 4: 
        printf("Your grade is D.You passed,but you could do better");
        break;
          case 5: 
        printf("Your grade is E.Passed");
        break;
          case 6: 
        printf("Your grade is F.Sorry, you failed");
        break;
        case 7:
        printf("Unvalid number");
       
    }
  return 0;
    }
