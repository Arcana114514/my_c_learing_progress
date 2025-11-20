#include <stdio.h>
#include <assert.h> // 用于 assert 断言，养成检查 NULL 指针的好习惯

// --- 函数声明 (Prototypes) ---
// 提示：使用 const 意味着该函数承诺不会修改传入的字符串

// 1. 计算字符串长度
size_t my_strlen(const char *str);

// 2. 字符串复制 (返回 dest 指针是为了支持链式调用)
char *my_strcpy(char *dest, const char *src);

// 3. 字符串拼接 (将 src 拼接到 dest 后面)
char *my_strcat(char *dest, const char *src);

// 4. 字符串比较 (相等返回0, s1>s2返回正数, s1<s2返回负数)
int my_strcmp(const char *s1, const char *s2);

// 5. 查找子串 (返回子串第一次出现的地址，找不到返回 NULL)
char *my_strstr(const char *haystack, const char *needle);


int main() {
    // ================= 测试区域 =================

    // 1. 测试 my_strlen
    printf("--- Test strlen ---\n");
    char *s1 = "Hello World";
    printf("Standard Length: 11\n");
    printf("Your Length:     %zu\n\n", my_strlen(s1));

    // 2. 测试 my_strcpy
    printf("--- Test strcpy ---\n");
    char src[] = "Copy Me!";
    char dest[20]; // 确保空间足够
    my_strcpy(dest, src);
    printf("Expected: Copy Me!\n");
    printf("Actual:   %s\n\n", dest);

    // 3. 测试 my_strcat
    printf("--- Test strcat ---\n");
    char cat_dest[50] = "Hello";
    char cat_src[] = " C Programmer";
    my_strcat(cat_dest, cat_src);
    printf("Expected: Hello C Programmer\n");
    printf("Actual:   %s\n\n", cat_dest);

    // 4. 测试 my_strcmp
    printf("--- Test strcmp ---\n");
    char *cmp_a = "Apple";
    char *cmp_b = "Banana";
    char *cmp_c = "Apple";
    printf("Compare A vs B (Expect negative): %d\n", my_strcmp(cmp_a, cmp_b));
    printf("Compare A vs C (Expect 0):        %d\n\n", my_strcmp(cmp_a, cmp_c));

    // 5. 测试 my_strstr
    printf("--- Test strstr ---\n");
    char *big_str = "Coding is fun";
    char *sub = "is";
    char *result = my_strstr(big_str, sub);
    if(result) {
        printf("Found substring: '%s'\n", result); // 应该打印 "is fun"
    } else {
        printf("Substring not found.\n");
    }

    return 0;
}

// ================= 你的实现区域 =================

// 1. 实现 my_strlen
size_t my_strlen(const char *str) {
    assert(str != NULL); // 这是一个好习惯
    char *p=str;
    for(;*p!='\0';p++);
    return p-str;

    return 0; // 占位符，记得修改
}

// 2. 实现 my_strcpy
char *my_strcpy(char *dest, const char *src) {
    assert(dest != NULL && src != NULL);
    char *start=dest;
    while(*dest++=*src++);

    return dest; // 标准库返回 dest 地址
}

// 3. 实现 my_strcat
char *my_strcat(char *dest, const char *src) {
    assert(dest != NULL && src != NULL);
    char *p=dest,*q=src;
    for(;*p!='\0';p++);
    while(*p++=*q++);

    return dest;
}

// 4. 实现 my_strcmp
int my_strcmp(const char *s1, const char *s2) {
    assert(s1 != NULL && s2 != NULL);
    while(*s1==*s2&&*s1!='\0')
    {
        s1++;
        s2++;
    }
    if(*s1!='\0'&&*s2!='\0')
    {
        return *s1-*s2;
    }

    return 0;
}

// 5. 实现 my_strstr
char *my_strstr(const char *haystack, const char *needle) {
    assert(haystack != NULL && needle != NULL);
    for(int i=0;i+my_strlen(needle)<=my_strlen(haystack);i++)
    {
        int j=0;
        for(j=0;needle[j]!='\0';j++)
        {
            if(needle[j]!=haystack[i+j])
            {
                break;
            }
        }
        if(needle[j]=='\0')
        {
            return haystack+i;
        }
    }

    return NULL;
}
