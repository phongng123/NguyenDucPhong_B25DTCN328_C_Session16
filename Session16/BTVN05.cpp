#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world";
    int count = 0;
    printf("Chuoi ban dau: %s\n", str);
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ' ' && (str[i + 1] == ' ' || str[i + 1] == '\0')) {
            count++;
        }
    }
    printf("So tu trong chuoi la: %d\n", count);
    return 0;
}
