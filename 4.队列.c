#include<stdio.h>
#include<stdlib.h>

typedef int ElemType;

typedef struct QueueNode
{
    ElemType data;
    struct QueueNode*next;
}QueueNode;

typedef struct 
{
    QueueNode *rear;
    QueueNode *front;
}Queue;

Queue *initQueue()
{
    Queue *q=(Queue*)malloc(sizeof(Queue));
    QueueNode *node=(QueueNode*)malloc(sizeof(QueueNode));
    node->data=0;
    node->next=NULL;
    q->front=node;
    q->rear=node;
    return q;
}

int isEmpty(Queue *q)
{
    if(q->front==q->rear)
    {
        printf("此队列为空！\n");
        return 1;
    }
    else
    return 0;
}

int enqueue(Queue *q,ElemType e)
{
    QueueNode *Node=(QueueNode*)malloc(sizeof(QueueNode));
    Node->data=e;
    Node->next=NULL;
    q->rear->next=Node;//将新的元素添加入队 成为队尾
    q->rear=Node;//更换队尾指针指向新节点
    return 1;
}

int dequeue(Queue *q,ElemType *e)
{
    if(isEmpty(q))
    {
        printf("空\n");
        return 0;
    }

    QueueNode *Node=q->front->next;//新建节点保存第一个加入的节点，此时q->front==Node，所以q->front->next为第一个节点
    *e=Node->data;
    q->front->next=Node->next;//将头指针向后迁移 移向第一个节点后的节点 使其成为新的头节点
    if(q->rear == Node)//此时队内只剩一个节点
    {
        q->rear=q->front;//将队尾指针拉回队头节点
    }
    free(Node);
    return 1;
}

ElemType getFront(Queue *q)
{
    if(isEmpty(q))
    {
        printf("空\n");
        return 0;
    }
    return q->front->next->data;
}

int main()
{
    Queue *q=initQueue();
    isEmpty(q);
    enqueue(q,10);
    enqueue(q,20);
    enqueue(q,30);
    enqueue(q,40);
    enqueue(q,50);
    enqueue(q,60);
    ElemType e;
    dequeue(q,&e);
    printf("出队%d\n",e);
    dequeue(q,&e);
    printf("出队%d\n",e);
    printf("%d\n",getFront(q));
    return 0;
}