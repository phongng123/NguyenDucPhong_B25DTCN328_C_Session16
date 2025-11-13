#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "Toi that la dep trai";
    char sentence;
    int count = 0;
    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap mot ky tu bat ky: ");
    scanf("%c", &sentence);
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == sentence) {
            count++;
        }
    }
    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", sentence, count);
    return 0;
}
