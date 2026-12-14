#include <stddef.h>

struct Node {
    struct Node *next;
    int value;
};

// returns the length of the list
size_t list_length(const struct Node *list)
{
  if(list == NULL) return 0;
  
  return 1 + list_length(list->next);
}

// returns the number of occurences of search_val in list
size_t list_count(const struct Node *list, int search_val)
{
  if(list == NULL) return 0;
  return (list->value == search_val) ? list_count(list->next,search_val) + 1 : list_count(list->next,search_val);
}
