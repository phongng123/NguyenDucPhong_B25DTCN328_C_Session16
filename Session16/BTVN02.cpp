#include<stdio.h>
#include<string.h>

int main(){
	char sentence[20];
	printf("Nhap mot chuoi ky tu: ");
	fgets(sentence, sizeof(sentence), stdin);
	sentence[strcspn(sentence, "\n")] = '\0';
	printf("Chuoi vua nhap la: ");
	fputs(sentence, stdout);
	printf("\n");
	int length = strlen(sentence);
	for(int i=0;i<length;i++){
		printf("Word[%d] = %c\n", i, sentence[i]);
	}
	return 0;
}
