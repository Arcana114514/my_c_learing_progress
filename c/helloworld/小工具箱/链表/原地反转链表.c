/*
 * 文件名: pattern_reverse_inplace.c
 * 思想: 链表原地反转 (O(1) 空间复杂度)
 *
 * 描述:
 * 这是反转链表最标准、最高效的解法。
 * 它不使用 malloc 创建新节点，而是直接修改原链表节点的 .next 指针。
 *
 * 核心模式:
 * 1. prev: 永远指向已经反转好的新链表的头部。
 * 2. curr: 指向当前正在处理的节点。
 * 3. nextTemp: 临时保存 curr 的下一个节点，防止链表断开。
 */

#include <stdlib.h> // 为了 NULL

// 1. 定义链表结构体
struct ListNode {
    int val;
    struct ListNode *next;
};

/**
 * @brief 使用原地反转算法反转一个单链表。
 * @param head 原链表的头节点。
 * @return 反转后新链表的头节点。
 */
struct ListNode* reverseList_InPlace(struct ListNode* head) {

    // 1. 初始化三个指针
    struct ListNode* prev = NULL;     // 新链表的头，初始为空
    struct ListNode* curr = head;     // 当前要操作的节点
    struct ListNode* nextTemp = NULL; // 临时"拽住"下一个节点

    // 2. 遍历原链表
    while (curr != NULL) {

        // 2a. 保存下一个节点 (防止链表断开)
        nextTemp = curr->next;

        // 2b. 执行反转：(核心)
        //     让当前节点的 next 指向 "已经反转好的" prev 部分
        curr->next = prev;

        // 2c. 两个指针集体"向后"移动
        prev = curr;       // prev 成为新的 "已反转" 头部
        curr = nextTemp;   // curr 移动到 "待处理" 的下一个节点
    }

    // 3. 循环结束时，curr 为 NULL, prev 正好指向原链表的末尾，即新链表的头部
    return prev;
}

