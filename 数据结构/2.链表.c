#include<stdio.h>
#include<stdlib.h>

typedef int ElemType;

//创建链表及其所需元素
typedef struct node
{
    ElemType data;
    struct node *next;
}Node;

//链表的初始化
Node* initList()
{
    Node *head =(Node*)malloc(sizeof(Node));
    head->data=0;
    head->next=NULL;
    return head;
}

//头插法添加节点
int insertHead(Node *L,ElemType e)
{
    Node *p=(Node*)malloc(sizeof(Node));//开辟一个新的节点用于存放添加的元素
    p->data=e;//将新的元素添加进来
    p->next=L->next;//使新的链表指向下一个元素即空
    L->next=p;//使链表前后连接起来
    return 1;
}

//遍历
void listNode(Node *L)
{
    Node *p=L->next;//从链表第一个节点/元素开始遍历
    while(p!=NULL)
    {
        printf("%d",p->data);
        p=p->next;//循环时使p指向下一个未遍历的节点/元素
    }
    printf("\n");
}

//获取尾部节点
Node *get_tail(Node *L)
{
    Node *p=L;//从头节点开始获取
    while(p->next!=NULL)
    {
        p=p->next;
    }
    return p;
}

//尾插法添加元素
Node* insertTail(Node*tail,ElemType e)
{
    Node *p=(Node*)malloc(sizeof(Node));//开辟新的节点存放元素
    p->data=e;//存放元素
    tail->next=p;//直接将新的元素赋值给最后一个元素的下一个值
    p->next=NULL;//与头插法不同的是，直接将新节点的下一个位置赋值为NULL
    return p;
}

//指定位置插入数据
int insertNode(Node *L,int pos,ElemType e)
{
    Node *p=L;//此节点用于记录
    int i=0;
    while(i<pos-1)//寻找要插入位置的前一个位置
    {
        p=p->next;
        i++;
        if(p==NULL)
        {
            return 0;
        }
    }

    Node *q=(Node*)malloc(sizeof(Node));//开辟一个新的节点用于存放数据
    q->data=e;//添加新的元素
    q->next=p->next;//使添加元素指向后面元素的地址
    p->next=q;//使添加元素前一个元素指向添加元素
    return 1;
}

//删除节点
int deleteNode(Node *L,int pos)
{
    Node*p=L;//依旧用于记录删除节点
    int i=0;
    while(i<pos-1)//寻找删除节点前一个位置
    {
        p=p->next;
        i++;
        if(p==NULL)
        {
            return 0;
        }
    }

    if(p->next==NULL)
    {
        printf("要删除的位置错误\n");
        return 0;
    }

    Node *q=p->next;//创建新的节点存放要删除的节点
    p->next=q->next;//将删除节点的前后节点连接在一起
    free(q);//释放删除接节点的内存
    return 1;
}

//获取链表长度
int lengthNode(Node *L)
{
    Node *p=L;//让循环从头节点你开始
    int len=0;
    while(p!=NULL)//循环截至至最后一个节点
    {
        p=p->next;
        len++;
    }
    return len;
}

//查找倒数第几个节点
int findNodeFS(Node *L,int k)
{
    Node *fast=L->next;//定义快指针
    Node *slow=L->next;//定义慢指针

    for(int i=0;i<k;i++)
    {
        fast=fast->next;
    }
    //形成快慢指针差
    while(fast!=NULL)
    {
        fast=fast->next;
        slow=slow->next;
    }
    //寻找倒数的值，原理为当快指针到达链表末端的时候与慢指针相差距离为k
    printf("倒数第%d个节点值为：%d\n",k,slow->data);
    return 1;
}
//释放链表
void freeNode(Node *L)
{
    Node *p=L->next;//用于存放节点
    Node *q;//用于存放要释放的节点
    while(p!=NULL)
    {
        q=p->next;//将要释放的节点给q
        free(p);
        p=q;//释放完成原先p的后继保存为q此时将p=q，完成循环以达成释放链表的功能
    }
    L->next=NULL;//释放完成将头节点指向空
}
int main()
{
    Node *list=initList();//初始化一个链表节点
    Node *tail=get_tail(list);
    tail  = insertTail(tail, 10);
	tail  = insertTail(tail, 20);
	tail  = insertTail(tail, 30);
    listNode(list);
	insertNode(list, 2, 15);
	listNode(list);
	deleteNode(list, 2);
	listNode(list);
    printf("链表长度为%d\n",lengthNode(list));
    findNodeFS(list,2);
    freeNode(list);
    printf("链表长度为%d\n",lengthNode(list));
    return 0;
}