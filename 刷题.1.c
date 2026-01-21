#include<stdio.h>
#include<string.h>
#include<math.h>
int bToD(char str[]); 
int main() {
	char str1[31],str2[31],str3[31];
	int i = 0;
	int num1 = -1, num3 = -1, num2 = -1;
		while (1) {
			num1++;
			scanf_s("%c", &str1[num1],1);
			if (str1[num1] == 32 || str1[num1] == '\n') {
				str1[num1] = '\0';
				break;
			}
		}
		while (1) {
			num2++;
			scanf_s("%c", &str2[num2],1);
			if (str2[num2] == 32 || str2[num2] == '\n') {
				str2[num2] = '\0';
				break;
			}
		}
		while (1) {
			num3++;
			scanf_s("%c", &str3[num3],1);
			if (str3[num3] == 32||str3[num3]=='\n') {
				str3[num3] = '\0';
				break;
			}
		}
		int tmp;
		int a = bToD(str1);
		int b = bToD(str2);
		int c = bToD(str3);
		if (a > b) {
			tmp = b;
			b = a;
			a = tmp;
		}
		if (b > c) {
			tmp = c;
			c = b;
			b = tmp;
		}
		if (a > c) {
			tmp = c;
			c = a;
			a = tmp;
		}
		printf("%d %d %d", a, b, c);
	return 0;
}
int bToD(char str[]) {
	int num = 0;
	int sz = strlen(str);
	int m = sz-1;
	for (int i = 0; i <sz; i++) {
		int x;
		x = (int)str[i] - '0';
		num += x * pow(2, m);
		m--;
	}
	return num;
}