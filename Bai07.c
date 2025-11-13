//
//  Bai07.c
//  NgoXuanTai_B25DTCN313_MONC_SS17_btvn
//
//  Created by Xuan Tai on 13/11/25.
//


#include <stdio.h>
#include <string.h>

int main() {
    char A[200], B[100];

    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);
    A[strcspn(A, "\n")] = 0; // Xóa ký tự xuống dòng

    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);
    B[strcspn(B, "\n")] = 0;

    if (strstr(A, B) != NULL)
        printf("Co\n");  // B là chuỗi con của A
    else
        printf("Khong\n");  // B không phải chuỗi con của A

    return 0;
}

