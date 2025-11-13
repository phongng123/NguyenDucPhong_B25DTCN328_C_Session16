#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "bcdac";
    int counted[100] = {0};
    int i, j;
    printf("Chuoi ban dau: %s\n", str);
    printf("Tan suat xuat hien cua cac ky tu:\n");
    for (i = 0; i < strlen(str); i++) {
        if (counted[i]) continue;
        int count = 1;
        for (j = i + 1; j < strlen(str); j++) {
            if (str[i] == str[j]) {
                count++;
                counted[j] = 1;
            }
        }
        printf("%c: %d\n", str[i], count);
    }
    return 0;
}
