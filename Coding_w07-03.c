#include <stdio.h> // เรียกใช้ไลบรารีมาตรฐาน

int main(){ // ฟังก์ชันหลักของโปรแกรม
    int level; // ประกาศตัวแปรเก็บจำนวนเต็ม
    printf("Enter level (1-4): "); // ให้ผู้ใช้กรอกค่า level เเละ รับค่าด้วย scanf
    scanf("%d", &level);
    if (level <= 0){ // ตรวจสอบเงื่อนไข ว่าถ้า level น้อยกว่าหรือเท่ากับ 0 ให้เเสดงข้อความว่า ไม่อนุญาตให้กรอกต่ำกว่า 1
        printf("The level below 1 is not allowed\n");
    }else if (level > 4){ // ถ้าเงื่อนไขเเรกไม่จริง ให้ตรวจสอบต่อ ว่า level มากกว่า 4 หรือไม่ ถ้าใช่ ให้เเสดงข้อความว่า ไม่อนุญาตให้กรอกเกิน 4
        printf("The level above 4 is not allowed\n");
    }
    
    switch (level){ // ใช้ switch-case ในการตรวจสอบค่า level
        case 1: 
        printf("Beginner\n"); // ถ้า level เท่ากับ 1 ให้เเสดงข้อความว่า Beginner
        case 2:
        printf("Intermediate\n"); // ถ้า level เท่ากับ 2 ให้เเสดงข้อความว่า Intermediate
        case 3:
        printf("Advanced\n"); // ถ้า level เท่ากับ 3 ให้เเสดงข้อความว่า Advanced
        break; // ใช้ break เพื่อออกจาก switch-case 
        case 4: 
        printf("Expert\n");  // ถ้า level เท่ากับ 4 ให้เเสดงข้อความว่า Expert
        break;
        default: // ถ้า level ไม่ตรงกับกรณีใดๆ เบย ให้เเสดงข้อความว่า Invalid level
        printf("Invalid level\n");
    }
    return 0; // คืนค่า 0  จบโปรแกรม
}
    //อภิปรายได้ว่า โค้ดนี้ในกรณี level 0,1,2,3,4,10 ที่เข้าเงื่อนไขคือ 1,2,3,4 จะเเสดงผลตามที่กำหนดไว้ตามระดับ  
    // เเต่ถ้า level เป็น 0 หรือ 10 จะไม่เข้าเงื่อนข้างต้นเเต่ จะไปเข้าเเบบอื่นเเทน 0 จะเข้าเงื่อนไข default เเละ 10 จะเข้าเงื่อนไข level > 4
    //เพราะได้อัปเกรดโปรเเกรม เพื่อเเจ้งให้รู้ว่า level ที่ต่ำกว่า 1 หรือมากกว่า 4 ไม่ได้รับอนุญาตให้กรอก