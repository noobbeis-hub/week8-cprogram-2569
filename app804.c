#include <stdio.h>
#include <windw.h>
int  main() {
    SetconsolOutputCP(65001)
    float score = 75.5;
    
    printf("Enter your score")
    scanf("%f", &score);

    if(score >= 80 && score < 100){         //score 80 - 100 = A
        printf("score:%.1f = Grade: A\n",score);

    }else if(score >=70 && score < 80){  //score 70 - 79 = B
        printf("score:%.1f = Grade: B\n",score);
    
    }else if(score >=60 && score < 70){ //score 60 - 69 = C
        printf("score:%.1f = Grade: C\n",score);
    }else if(score >=0 && score < 60){    //score 0 - 59 = F 
        printf("score:%.1f = grade f\n",score)

    }else{
        printf("score:%.1f = Grade: EROR\n",score); //score 0<>100 = EROR
    }
    printf("จบการทำงาน\n");
    return 0;
}