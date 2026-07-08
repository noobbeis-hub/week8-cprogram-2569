#include<stdio.h>
#include<window.h>
int main(){
    SetconsolOutputCP(65001)
    float number;

    printf("กรุณากรอกจำนวนเต็ม: ");
    scanf(%d, &number);
    
    if(number % 2 ==0);{
        printf("เป็นจำนวนคู่\n");
    } else {
        printf("เป็นจำนวนคี่\n");
    }
    return 0;
}