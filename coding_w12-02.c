#include <stdio.h>

// ฟังก์ชัน swap ใช้ pointer เพื่อสลับค่าของ a และ b
void swap(int *a, int *b) {
    int temp;    // ตัวแปรชั่วคราวเก็บค่า
    temp = *a;   // เก็บค่าที่ *a ไว้ใน temp
    *a = *b;     // นำค่าของ *b มาใส่ใน *a
    *b = temp;   // นำค่าของ temp มาใส่ใน *b
}

int main() {
    int a = 5, b = 10;   // กำหนดค่าเริ่มต้นให้ a และ b

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ฟังก์ชัน swap โดยส่ง address ของ a และ b
    swap(&a, &b);

    // แสดงค่าหลังสลับ
    printf("After  swap: a = %d, b = %d\n", a, b);

    return 0;
}