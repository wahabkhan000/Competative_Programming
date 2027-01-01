#include <stddef.h>
#include <stdlib.h>
#include<stdbool.h>
typedef struct Queue Queue;
extern Queue *new_queue (void);
extern size_t queue_size (const Queue *queue);
extern Queue *queue_enqueue (Queue *queue, const void *data);
extern void *queue_dequeue (Queue *queue);
extern void free_queue (Queue *queue);

typedef struct Tree {
	struct Tree *left, *right;
	int value;
} Tree;
int elem(const Tree* tree){
  if(!tree) return 0;
  
  return (1 + elem(tree->left) + elem(tree->right));
}
int *tree_by_levels (const Tree *tree, size_t *tree_size)
{
  if(!tree){
    *tree_size = 0;
    return NULL;
  }
  size_t count = elem(tree);
  *tree_size = count;
  int* ret = (int*) malloc(count * sizeof(int));
  int ret_index = 0;
  Queue *QUEUE = new_queue();
  QUEUE = queue_enqueue(QUEUE,tree);
  
  while(queue_size(QUEUE) != 0){
    int size = queue_size(QUEUE);
    
    for(int i = 0; i< size; ++i){
      Tree* temp = queue_dequeue(QUEUE);
      ret[ret_index++] = temp->value;
      if(temp->left) {
        QUEUE = queue_enqueue(QUEUE,temp->left);
      }
      if(temp->right){ 
        QUEUE = queue_enqueue(QUEUE,temp->right);
      }
    }
  }
  free_queue(QUEUE);
  return ret;
}
int main(){

}
