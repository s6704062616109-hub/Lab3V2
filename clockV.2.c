#include<stdio.h>

int timec(int h1){
    int h;
    if(h1>=24){
        h=h1-24;
        //printf("%d",h);
        return h;
    }else{
    return h1;
    }
}

int main(){
    int h,m,s,p;
    char n1,n2;
    scanf("%d %c %d %c %d",&h,&n1,&m,&n2,&s);
    printf("Hour:%d \nMinute:%d \nSecond:%d\n",h,m,s);
    printf("Next minutes: ");scanf("%d",&p);
    (p<=121)? 1:printf("error\n");
    m=m+p;
    if(m>=120){h=h+2;m=m-120;}
    else if(m>=60){h=h+1;m=m-60;}
    else if(m<60){printf("Hour:%d \nMinute:%d \nSecond:%d\n",h,m,s);return 0;}

    printf("Hour:%d \nMinute:%d \nSecond:%d\n",timec(h),m,s);



    return 0;
}
