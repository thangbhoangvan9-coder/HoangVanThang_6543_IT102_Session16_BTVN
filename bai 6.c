#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world";
    int dem = 0;

    printf("Chuoi hien tai: %s\n", str);

  
    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            dem++;
        }
    }

    printf("So ky tu la chu cai trong chuoi: %d\n", dem);

    return 0;
}

 