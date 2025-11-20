#include <stdio.h>
#include <assert.h>
// 1. 实现 my_strlen
size_t my_strlen(const char *str) {

    assert(str != NULL);
    const char *p = str; // 【修正】加上 const
    for(; *p != '\0'; p++);
    return p - str;
}

// 2. 实现 my_strcpy
char *my_strcpy(char *dest, const char *src) {
    assert(dest != NULL && src != NULL);
    char *start = dest; // 【关键修正】保存首地址
    while((*dest++ = *src++)); // 这里的括号是为了消除编译器赋值警告
    return start; // 【关键修正】返回首地址
}

// 3. 实现 my_strcat
char *my_strcat(char *dest, const char *src) {
    assert(dest != NULL && src != NULL);
    char *p = dest;
    // 这里不需要 const char *q，因为之后 *q 要赋值给 *p，用 src 即可

    while(*p != '\0') p++; // 找到 dest 结尾
    while((*p++ = *src++)); // 拼接到后面

    return dest;
}

// 4. 实现 my_strcmp
int my_strcmp(const char *s1, const char *s2) {
    assert(s1 != NULL && s2 != NULL);

    while(*s1 == *s2) {
        if (*s1 == '\0') {
            return 0; // 两个都同时结束，完全相等
        }
        s1++;
        s2++;
    }
    // 【关键修正】返回字符值的差，而不是地址的差
    // 使用 (unsigned char) 转换是为了处理扩展 ASCII 码的标准做法
    return *(unsigned char *)s1 - *(unsigned char *)s2;
}

// 5. 实现 my_strstr
char *my_strstr(const char *haystack, const char *needle) {
    assert(haystack != NULL && needle != NULL);

    if(*needle=='\0')return (char *)haystack;
    const char *h_ptr;
    const char *n_ptr;

    for(;*haystack!='\0';haystack++)
    {
        h_ptr=haystack;
        n_ptr=needle;
        while(*h_ptr==*n_ptr &&*n_ptr !='\0')
        {
            h_ptr++;
            n_ptr++;
        }
        if(*n_ptr =='\0')
        {
            return (char *)haystack;
        }
    }


    return NULL;
}

int main()
{
    return 0;
}
