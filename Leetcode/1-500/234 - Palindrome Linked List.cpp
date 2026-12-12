/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

// simple solution based on copying to a vector
class Solution {
  public:
    bool isPalindrome(ListNode *head) {
        vector<int> res;
        while (head != NULL) {
            res.push_back(head->val);
            head = head->next;
        }
        vector<int> x = res;
        reverse(x.begin(), x.end());
        if (res == x) {
            return true;
        }
        return false;
    }
};

// complex solution using two pointers (fast, slow)
// TODO
