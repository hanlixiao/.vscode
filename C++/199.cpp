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