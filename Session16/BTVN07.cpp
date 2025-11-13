#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "Hello my gmail is test123@gmail.com";

    int letters = 0;
    int digits = 0;
    int special = 0;

    printf("Chuoi ban dau: %s\n", str);
    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            letters++; 
        } else if (str[i] >= '0' && str[i] <= '9') {
            digits++; 
        } else if (str[i] != ' ') {
            special++; 
        }
    }
    printf("So ky tu la chu cai: %d\n", letters);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", special);
    return 0;
}
