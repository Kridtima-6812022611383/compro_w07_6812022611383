#include <stdio.h> // เรียกใช้ไลบรารีมาตรฐาน

int main(){  // ฟังก์ชันหลักของโปรแกรม
    float score;  // ประกาศตัวแปรเก็บคะแนน เเบบทศนิยม
    printf("Enter your midterm score: ");
    scanf("%f", &score); // รับค่าคะแนนจากผู้ใช้
    if (score >= 50){ // ตรวจสอบเงื่อนไข ว่าถ้าคะเเนนมากกว่าหรือเท่ากัย 50 ให้เพิ่งเศษ อีก 5% 
        score = score + (score*0.05);// ก็คือ 0.5 เท่าของคะเเนน
    }
    printf("Your final score is: %.2f\n", score); // เเสดงผลคะเเนสุดท้ายกำหนดทศนิยม 2 ตำเเหน่ง
    printf("End of evaluation\n"); // เเสดงข้อความว่าสิ้นสุดเเล้ว
    return 0; // คืนค่า 0 จัฟ
}