#include<stdio.h>
#include<string.h>

int main(){
	char str[100];
	printf("Nhap mot chuoi bat ki :");
	fgets(str, sizeof(str),stdin);
	printf("Chuoi cua ban la %s \n",str);
	printf("Do dai chuoi la %zu \n",strlen(str));
	return 0;\
}
