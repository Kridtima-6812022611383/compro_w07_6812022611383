#include <stdio.h>

int main(){
    int level;
    printf("Enter membership level (1-4): ");
    scanf("%d", &level);

    if (level == 1 ){
        printf("sliver member: 5%% discount\n");
    }else if (level == 2){
        printf("Gold member: 10%% discount + reward points\n");
    }else if (level ==3){
        printf("Platinum member: 15%% discount + reward points + birthday gift\n");
    }else if (level == 4){
        printf("Diamond member: All benefits + VIP events\n");
    }else{
        printf("Invalid membership level\n");
    }
    return 0;
}

// โปรเเกรมนี้จะทำงานโดยตรวจสอบเงื่อนไขของตัวแปร level ที่ผู้ใช้กรอกเข้ามา 
//โดยจะตรวจสอบเงื่อนไขบนลงล่างทีละเงื่อนไข ถ้าเงื่อนไขใดเป็นจริงก็จะทำงานในบล็อกของเงื่อนไขนั้นๆ
//เเละจะไม่ตรวจสอบเงื่อนไขถัดไปอีกต่อไป