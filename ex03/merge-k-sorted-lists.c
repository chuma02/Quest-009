#include <stdlib.h>

#ifndef STRUCT_LISTNODE
#define STRUCT_LISTNODE
typedef struct s_listnode
{
    int val;
    struct s_listnode* next;
} listnode;
#endif

#ifndef STRUCT_LISTNODE_ARRAY
#define STRUCT_LISTNODE_ARRAY
typedef struct s_listnode_array
{
    int size;
    listnode **array;
} listnode_array;
#endif


listnode* merge_two_lists(listnode* l1, listnode* l2)
{
    if (!l1) return l2;
    if (!l2) return l1;

    listnode* head = NULL;
    listnode* tail = NULL;

    
    if (l1->val < l2->val)
    {
        head = l1;
        l1 = l1->next;
    }
    else
    {
        head = l2;
        l2 = l2->next;
    }

    tail = head;

    
    while (l1 && l2)
    {
        if (l1->val < l2->val)
        {
            tail->next = l1;
            l1 = l1->next;
        }
        else
        {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }


    if (l1)
        tail->next = l1;
    else
        tail->next = l2;

    return head;
}


listnode* merge_k_sorted_lists(listnode_array* param_1)
{
    if (!param_1 || param_1->size == 0)
        return NULL;

    int interval = 1;
    int n = param_1->size;

    
    while (interval < n)
    {
        for (int i = 0; i + interval < n; i += interval * 2)
        {
            param_1->array[i] = merge_two_lists(param_1->array[i], param_1->array[i + interval]);
        }
        interval *= 2;
    }

    return param_1->array[0];
}
