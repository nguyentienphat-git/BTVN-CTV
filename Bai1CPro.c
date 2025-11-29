#include<stdio.h>

int main(){
    int a;

    printf("Hay nhap so mong muon:");
    scanf_s("%d",&a);
    
    if(a&1){
        printf("\nDay la so le");
    }
    else{printf("\nDay la so chan");}
}