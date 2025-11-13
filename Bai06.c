//
//  Bai06.c
//  NgoXuanTai_B25DTCN313_MONC_SS17_btvn
//
//  Created by Xuan Tai on 13/11/25.
//


#include <stdio.h>
#include <string.h>

int main( ){
    char str[200];
    fgets(str,200,stdin);
    str[strcspn(str,"\n")]= '\0';
    
    int position = 0;
    int maxLength = 0;
    
    int n = strlen(str);
    int i = 0;
    while (i<n){
        int j = i;
        int count = 0 ;
        while(str[j]!= ' ' && j < n){
            j++;
            count++;
        }
        if(maxLength < count){
            position = i;
            maxLength = count;
        }
        i = j + 1;
    }
    printf("Tu co do dai lon nhat la:");
    for(int i = position ; i < position + maxLength ; i++){
        printf("%c",str[i]);
    }
    printf("\nTu co do dai lon nhat la: ");
}

