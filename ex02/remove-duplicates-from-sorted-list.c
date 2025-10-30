#include <stdlib.h>

#ifndef STRUCT_LISTNODE
#define STRUCT_LISTNODE
typedef struct s_listnode
{
    int val;
    struct s_listnode* next;
} listnode;
#endif

listnode* remove_duplicates_from_sorted_list(listnode* param_1)
{
    if (!param_1)
        return NULL;

    listnode* current = param_1;

    while (current != NULL && current->next != NULL)
    {
        if (current->val == current->next->val)
        {
            
            listnode* temp = current->next;
            current->next = current->next->next;
            
        }
        else
        {
            current = current->next;
        }
    }

    return param_1;
}
