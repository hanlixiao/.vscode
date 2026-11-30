// 练习                                                           两数相加 II
//                                                   给你两个 非空 链表来代表两个非负整数。数字最高位位于链表开始位置。它们的每个节点只存储一位数字。将这两数相加会返回一个新的链表。
//                                                   你可以假设除了数字 0 之外，这两个数字都不会以零开头。




#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Soluiton {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        stack<int> s1, s2;
        // 把两个链表全部压入栈，栈顶是最低位
        while (l1) {
            s1.push(l1->val);
            l1 = l1->next;
        }
        while (l2) {
            s1.push(l2->val);
            l2 = l2->next;
        }

        int carry = 0;
        ListNode* res = nullptr; // 结果链表头
        while (!s1.empty() || !s2.empty() || carry) {
            int a = s1.empty() ? 0 : s1.top();
            int b = s2.empty() ? 0 : s2.top();
            if (!s1.empty()) s1.pop();
            if (!s2.empty()) s2.pop();

            int sum = a + b + carry;
            carry = sum / 10;
            int curVal = sum % 10;

            // 头插法：新节点插到最前面
            ListNode* newNode = new ListNode(curVal);
            newNode->next = res;
            res = newNode;
        }
        return res;
    }
};