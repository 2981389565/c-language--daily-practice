#include <stdio.h>
int main()
{
    printf("以四位数字表示时间，前两位为小时，后两位为分钟。\n");
    printf("请输入第一个时间：");
    int time1,time2;
    scanf("%d",&time1);
    int hour1=time1/100;
    int minute1=time1%100;
    printf("经过多长时间：");
    scanf("%d",&time2);
    int hour2=time2/100;
    int minute2=time2%100;
    int time3=(hour1+hour2)*60+(minute1+minute2);
    int hour4=time3/60;
    int minute4=time3%60;
    int time4=hour4*100+minute4;
    printf("现在的时间是：%d",time4);
    getchar();
    getchar();
    return 0;
}