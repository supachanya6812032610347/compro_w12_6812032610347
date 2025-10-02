#include <stdio.h>

// ฟังก์ชัน doubleArray รับ pointer ของ array และขนาด array
void doubleArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        *(arr + i) = *(arr + i) * 2;  
        // ใช้ pointer บวก index เพื่อเข้าถึงค่าใน array 
        // แล้วคูณด้วย 2 และเก็บกลับไปในตำแหน่งเดิม
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5};  
    // ประกาศ array a ขนาด 5 ตัว มีค่าเริ่มต้น 1-5
    int size = 5;               
    // กำหนดขนาดของ array (จำนวนสมาชิก)

    printf("Before: ");         
    // แสดงข้อความ "Before" ก่อนแสดงค่าของ array
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);    
        // วนลูปพิมพ์ค่าทุกตัวใน array ก่อนเปลี่ยน
    }
    printf("\n");               
    // ขึ้นบรรทัดใหม่

    doubleArray(a, size);       
    // เรียกใช้ฟังก์ชัน doubleArray เพื่อคูณค่าทุกตัวใน array ด้วย 2

    printf("After:  ");         
    // แสดงข้อความ "After" ก่อนแสดงค่าหลังเปลี่ยน
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);    
        // วนลูปพิมพ์ค่าทุกตัวใน array หลังเปลี่ยน
    }
    printf("\n");               
    // ขึ้นบรรทัดใหม่

    return 0;                   
    // จบการทำงานของโปรแกรม
}