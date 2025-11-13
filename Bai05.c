//
//  Bai05.c
//  NgoXuanTai_B25DTCN313_MONC_SS17_btvn
//
//  Created by Xuan Tai on 13/11/25.
//

#include<stdio.h>
#include<string.h>

void toLowerCase(char str[]){
    for(int i=0;str[i] !='\0';i++){
        if(str[i]>='A'&&str[i]<='Z'){
            str[i]=str[i]+32;//chuyen tu chu hoa thanh chu thuong
        }
    }
}
int main(void){
    char str1[100], str2[100];
    printf("Nhap chuoi thu nhat:");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1,"\n")]=0;//xoa ki tu xuong dong
    
    printf("Nhap chuoi thu hai:");
    fgets(str2,sizeof(str1),stdin);
    str2[strcspn(str2,"\n")]=0;//xoa ki tu xuong dong
    
    //chuyen ca hai chuoi thanh chu thuong de so sanh
    toLowerCase(str1);
    toLowerCase(str2);
    
    //so sanh xem the nao
    if(strcspn(str1, str2)==0){
        printf("Giong nhau");
    }else{
        printf("Khac nhau");
    }
          
    return 0;
    
}
