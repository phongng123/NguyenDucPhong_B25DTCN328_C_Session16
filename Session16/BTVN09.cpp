#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world, o";
    char sentence;
    int i, j = 0;
    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &sentence);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != sentence && str[i] != sentence + 32 && str[i] != sentence - 32) { 
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
    printf("Chuoi sau khi xoa ky tu '%c': %s\n", sentence, str);
    return 0;
}
