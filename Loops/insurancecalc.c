#include <stdio.h>

int main(){
    int age,income,riskscore,discount,finalpremium;
    scanf("%d %d %d",&age,&income,&riskscore);
    int premium;
    if(age<25){
        premium=12000;
    }
    else if(age<=34){
        premium=15000;
    }
    else if(age<=44){
        premium=18000;
    }
    else if(age<=54){
        premium=22000;
    }
    else if(age<=64){
        premium=27000;
    }
    else{
        premium=35000;
    }


    if(riskscore<=20){
        discount=premium*0.1;
        finalpremium=premium-discount;
    }
    else if(riskscore<=50){
       finalpremium=premium*.95;
    }
    else if(riskscore<=80){
        finalpremium=premium;
    }
    else{
        finalpremium=premium*115/100;
    }

    if(income>=1200000){
        finalpremium=finalpremium-2000;
    }


printf("%d",finalpremium);



}
