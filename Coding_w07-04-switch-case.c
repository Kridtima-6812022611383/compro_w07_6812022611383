#include <stdio.h>

int main(){
    int level;
    printf("Enter membership level (1-4):");
    scanf("%d", &level);
    
    switch (level){
        case 1:
            printf("sliver member: 5%% discount\n");
            break;
        case 2:
            printf("Gold member: 10%% discount + reward points\n");
            break;
        case 3:
            printf("Platinum member: 15%% discount + reward points + birthday gift\n");
            break;
        case 4:
            printf("Diamond member: All benefits + VIP events\n");
            break;
        default:
            printf("Invalid membership level\n");
    }
    return 0;
}

// โปรเเกรมนี้จะทำงานโดยตรวจสอบเงื่อนไขของตัวแปร level ที่ผู้ใช้กรอกเข้ามา เหมือนกับ If-else
//เเต่จะต่างตรงที่ใช้ switch-case ในการตรวจสอบเงื่อนไข ซึ่งโปรเเกรมจะกระโดดไปยังกรณีที่ตรงกับค่า level ที่กรอกเข้ามา
//เเล้วทำงานในบล็อกของกรณีนั้นๆ เเละจะไม่ตรวจสอบเงื่อนไขอื่นๆ ต่อไป

//โดยผมคิดว่า switch-case จะเหมาะมากกว่าเพราะ อ่านง่าย กระชับ เหมาะกับค่าคงที่ที่จำนวนไม่เยอะ