/*
 * 文件名: pattern_dummy_node.c
 * 思想: 使用 Dummy (哨兵) 节点统一处理链表头部边界
 *
 * 描述:
 * 在很多链表删除/插入操作中，"头节点" (head) 总需要特殊处理。
 * (例如: LeetCode 82. 删除重复元素 II, LeetCode 203. 移除链表元素)
 *
 * Dummy 节点是一个 "假头"，它永远不会被删除。
 * 它的 .next 指针指向真正的链表头。
 *
 * 核心模式:
 * 1. 创建一个 dummy 节点，让 dummy->next = head。
 * 2. 创建一个 prev 指针，让它从 dummy 开始。
 * 3. 所有的删除操作都变成 prev->next = ...，prev 永远不为 NULL。
 * 4. 最后返回 dummy->next (这才是真正的头)。
 */

#include <stdlib.h> // 为了 NULL, malloc, free

// 1. 定义链表结构体
struct ListNode {
    int val;
    struct ListNode *next;
};

/**
 * @brief (示例) 安全地删除链表中所有值为 val 的节点。
 * 这个函数完美地展示了 dummy 节点的威力。
 * @param head 原链表的头节点。
 * @param val 要删除的值。
 * @return 删除节点后新链表的头节点。
 */
struct ListNode* removeElement_Safe(struct ListNode* head, int val) {

    // 1. 创建 dummy 节点，并连接到 head
    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->val = -1; // 值不重要
    dummy->next = head;

    // 2. prev 从 dummy 开始，curr 从 head 开始
    struct ListNode* prev = dummy;
    struct ListNode* curr = head;

    while (curr != NULL) {
        if (curr->val == val) {
            // 3. 删除操作 (注意：prev 永远不会是 NULL)
            struct ListNode* nodeToFree = curr;
            prev->next = curr->next;
            curr = curr->next; // curr 前进
            free(nodeToFree);
            // prev 不动！因为下一个节点仍可能需要删除

        } else {
            // 4. 不删除，两个指针都前进
            prev = curr;
            curr = curr->next;
        }
    }

    // 5. 获取真正的头节点
    struct ListNode* newHead = dummy->next;

    // 6. 释放 dummy 节点本身
    free(dummy);

    // 7. 返回新头
    return newHead;
}


