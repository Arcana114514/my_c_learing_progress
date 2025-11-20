#include <stdio.h>
#include <string.h>

int main() {
    char str[30000] = {0};
    char temp[30000] = {0};
    int q, dowhat, a, b;

    scanf("%d", &q);
    scanf("%s", str);  // 使用scanf读取初始字符串，避免换行问题

    for(int i = 0; i < q; i++) {
        char anotherstr[10000] = {0};
        scanf("%d", &dowhat);

        switch(dowhat) {
            case 1:
                scanf("%s", anotherstr);
                strcat(str, anotherstr);
                printf("%s", str);
                break;

            case 2:
                scanf("%d %d", &a, &b);
                if (a >= 0 && a < strlen(str)) {
                    int len = strlen(str);
                    int copy_len = b;
                    if (a + b > len) {
                        copy_len = len - a;
                    }
                    strncpy(temp, str + a, copy_len);
                    temp[copy_len] = '\0';
                    strcpy(str, temp);
                } else {
                    str[0] = '\0';                  }
                printf("%s", str);
                break;

            case 3:
                scanf("%d", &a);
                scanf("%s", anotherstr);

                if (a < 0) a = 0;
                if (a > strlen(str)) a = strlen(str);

                strcpy(temp, str + a);
                str[a] = '\0';
                // 连接要插入的字符串
                strcat(str, anotherstr);
                // 连接之前保存的后半部分
                strcat(str, temp);

                printf("%s", str);
                break;

            case 4:
                scanf("%s", anotherstr);
                char* place = strstr(str, anotherstr);
                if(place == NULL) {
                    printf("-1");
                } else {
                    printf("%d", place - str);
                }
                break;
        }

        if(i < q - 1) {
            printf("\n");
        }
    }
    return 0;
}
