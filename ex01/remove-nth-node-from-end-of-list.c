#include <stdlib.h>

#ifndef STRUCT_LISTNODE
#define STRUCT_LISTNODE
typedef struct s_listnode
{
    int val;
    struct s_listnode* next;
} listnode;
#endif

listnode* remove_nth_node_from_end_of_list(listnode* param_1, int param_2)
{
    if (!param_1) return NULL;

    listnode *fast = param_1;
    listnode *slow = param_1;

    
    for (int i = 0; i < param_2; i++)
    {
        if (fast)
            fast = fast->next;
    }

    
    if (fast == NULL)
    {
        listnode *temp = param_1->next;
        
        return temp;
    }

    
    while (fast->next != NULL)
    {
        fast = fast->next;
        slow = slow->next;
    }

    
    listnode *to_delete = slow->next;
    slow->next = slow->next->next;
    

    return param_1;
}
