#include <stdio.h>

int n;
char s_map[15][15];
char t_map[15][15]; // 全局变量有时候这么用 就不需要变量传递了

// 90度旋转
int one() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (s_map[i][j] != t_map[j][n - 1 - i]) {
                return 0;
            }
        }
    }
    return 1;
}

// 180度旋转
int two() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (s_map[i][j] != t_map[n - 1 - i][n - 1 - j]) {
                return 0;
            }
        }
    }
    return 1;
}

// 270度旋转
int three() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (s_map[i][j] != t_map[n - 1 - j][i]) {
                return 0;
            }
        }
    }
    return 1;
}

// 镜像反射
int four() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (s_map[i][j] != t_map[i][n - 1 - j]) {
                return 0;
            }
        }
    }
    return 1;
}

// 组合：镜像后再旋转
int combination() {
    char temp[15][15];

    // 先创建镜像
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            temp[i][j] = s_map[i][n - 1 - j];
        }
    }

    // 检查镜像后的矩阵能否通过旋转得到目标
    // 旋转90度
    int flag = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (temp[i][j] != t_map[j][n - 1 - i]) {
                flag = 0;
                break;
            }
        }
        if (!flag) break;
    }
    if (flag) return 1;

    // 旋转180度
    flag = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (temp[i][j] != t_map[n - 1 - i][n - 1 - j]) {
                flag = 0;
                break;
            }
        }
        if (!flag) break;
    }
    if (flag) return 1;

    // 旋转270度
    flag = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (temp[i][j] != t_map[n - 1 - j][i]) {
                flag = 0;
                break;
            }
        }
        if (!flag) break;
    }
    return flag;
}

// 不改变
int six() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (s_map[i][j] != t_map[i][j]) {
                return 0;
            }
        }
    }
    return 1;
}

int main() {
    scanf("%d", &n);

    // 读取第一个矩阵
    for (int i = 0; i < n; i++) {
        scanf("%s", s_map[i]);
    }

    // 读取第二个矩阵
    for (int i = 0; i < n; i++) {
        scanf("%s", t_map[i]);
    }

    // 按照题目要求的顺序检查
    if (one()) {
        printf("1\n");
    } else if (two()) {
        printf("2\n");
    } else if (three()) {
        printf("3\n");
    } else if (four()) {
        printf("4\n");
    } else if (combination()) {
        printf("5\n");
    } else if (six()) {
        printf("6\n");
    } else {
        printf("7\n");
    }

    return 0;
}
