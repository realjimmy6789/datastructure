#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <stdlib.h>
struct node{
    int value;
    struct node *next;
};
void my_func(){
    
    struct node *new_node;
    new_node=(node*)malloc(sizeof(struct node));

}


struct node *add_to_list(node *list,int n){
    node *new_node;

    new_node=(node*)malloc(sizeof(node));

    if (new_node == NULL) {
        printf("failed to malloc\n");
        exit(EXIT_FAILURE);
    }

    new_node->value=n;
    new_node->next = list;
    return new_node;
}

void useadd(){
    struct node *first=NULL;
    first=add_to_list(first, 10);
    first=add_to_list(first, 20);
}

node *read_numbers(){
    node *first= NULL;
    int n;

    printf("ENter ints");

    for (;;) {
        scanf("%d",&n);
        if (n==0) {
            return first;
        }
        first = add_to_list(first, n);
    }
}

node *search_list(node *list,int n){
    node *p;

    for (p=list; p!=NULL; p=p->next) {
        if (p->value == n) {
            return p;
        }
        
    }
    return NULL;
}

node *delete_from_list(node *list,int n){
    node *cur,*prev;

    for (cur = list,prev = NULL;
         cur != NULL && cur->value != n; 
         prev = cur,cur = cur->next) 
         ;

       if (cur == NULL) {
            return list;
       }  

       if (prev == NULL) {
            list = list->next;
       }else {
            prev->next = cur->next;
       }

       free(cur);
       return list;
}

struct node *delete_from_3list(struct node *list, int n)
{
    struct node *cur;

    if (list == NULL)
        return NULL;

    /* 若待删除的值位于首结点 */
    if (list->value == n) {
        cur = list;
        list = list->next;
        free(cur);
        return list;
    }

    /* 使用单个指针 cur 向前探测 cur->next */
    for (cur = list; cur->next != NULL; cur = cur->next) {
        if (cur->next->value == n) {
            struct node *temp = cur->next;
            cur->next = cur->next->next;
            free(temp);
            break;
        }
    }

    return list;
}

int count_occurrences(struct node *list, int n)
{
    int count = 0;

    for (; list != NULL; list = list->next) {
        if (list->value == n) {
            count++;
        }
    }
    return count;
}

struct node *find_last(struct node *list, int n)
{
    struct node *last = NULL;

    for (; list != NULL; list = list->next) {
        if (list->value == n) {
            last = list;
        }
    }
    return last;
}

struct node *insert_into_ordered_list(struct node *list, struct node *new_node)
{
    struct node *cur = list, *prev = NULL;

    while (cur != NULL && cur->value <= new_node->value) {
        prev = cur;
        cur = cur->next;
    }

    new_node->next = cur;
    if (prev == NULL) {
        return new_node;    /* 插入位置在链表头部（含原链表为空的情况） */
    }
    prev->next = new_node;
    return list;
}

void delete_from_list(struct node **list, int n)
{
    struct node *cur, *prev;

    for (cur = *list, prev = NULL;
         cur != NULL && cur->value != n;
         prev = cur, cur = cur->next)
        ;

    if (cur == NULL) {
        return;                  /* 未找到值为 n 的结点 */
    }
    if (prev == NULL) {
        *list = (*list)->next;   /* 删除的是首结点，注意 *list 必须加括号 */
    } else {
        prev->next = cur->next;  /* 删除的是非首结点 */
    }
    free(cur);
}

int sum(int (*f)(int), int start, int end)
{
    int total = 0;

    for (int i = start; i <= end; i++) {
        total += (*f)(i);   /* 也可直接简写为 total += f(i); */
    }
    return total;
}
// 升序比较函数
int cmp_asc(const void *a, const void *b) {
    int arg1 = *(const int *)a;
    int arg2 = *(const int *)b;
    return (arg1 > arg2) - (arg1 < arg2);
}

// 降序比较函数（调换 arg1 和 arg2 的比较方向即可）
int cmp_desc(const void *a, const void *b) {
    int arg1 = *(const int *)a;
    int arg2 = *(const int *)b;
    return (arg2 > arg1) - (arg2 < arg1);
}

int qort() {
    int arr[] = {42, 15, 8, 99, 23};
    size_t n = sizeof(arr) / sizeof(arr[0]);

    qsort(arr, n, sizeof(int), cmp_asc);

    for (size_t i = 0; i < n; i++) {
        printf("%d ", arr[i]); // 输出: 8 15 23 42 99
    }
    return 0;
}

