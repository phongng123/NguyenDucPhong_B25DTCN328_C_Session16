#include<stdio.h>
#include<string.h>

int main(){
	char sentence[20];
	printf("Nhap vao mot chuoi ky tu: ");
	fgets(sentence, sizeof(sentence), stdin);
	sentence[strcspn(sentence, "\n")] = '\0';
	fputs(sentence, stdout);
	printf("\nDo dai cua sentence = %d\n", strlen(sentence));
	return 0;
}
