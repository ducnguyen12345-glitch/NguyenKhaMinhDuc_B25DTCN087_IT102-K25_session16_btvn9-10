#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world";
    char a;
    
    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf(" %c", &a); 

    int j = 0; 
    
    for(int i = 0; i < strlen(str); i++) {
        if(str[i] != a) { 
            str[j++] = str[i]; 
        }
    }
    str[j] = '\0'; 

    printf("Chuoi sau khi xoa: %s\n", str);

    return 0;
}

