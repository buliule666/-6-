#include<stdio.h>
#include<stdlib.h>
#define MAXSIZE 100
typedef int ElemType;

typedef struct stack
{
    ElemType data;
    struct stack *next;
}Stack;

Stack *initstack()
{
    Stack *S=(Stack*)malloc(sizeof(Stack));
    S->data=0;
    S->next=NULL;
    return S; 
}

int isEmpty(Stack *S)
{
    if(S->next==NULL)
    {
        printf("此栈为空\n");
        return 1;
    }
    else
    return 0;
}

int pushStack(Stack *S,ElemType e)
{
    Stack *q=(Stack*)malloc(sizeof(Stack));
    q->data=e;
    q->next=S->next;
    S->next=q;
    return 1;
}

int listStack(Stack *S)
{
    Stack *p=S->next;
    while(p!=NULL)
    {
        printf("%d\n",p->data);
        p=p->next;
    }
}

int popStack(Stack *S,ElemType *e)
{
    if(S->next == NULL)
	{
		printf("空的\n");
		return 0;
	}
	*e = S->next->data;
	Stack *q = S->next;
	S->next = q->next;
	free(q);
	return 1;
}
int main()
{
    Stack *S=initstack();
    isEmpty(S);
    pushStack(S,1);
    pushStack(S,2);
    pushStack(S,3);
    pushStack(S,4);
    pushStack(S,5);
    pushStack(S,6);
    listStack(S);
    printf("-----------------------------------------\n");
    ElemType e;
    popStack(S,&e);
    listStack(S);
    printf("------------------------------------------\n");
    printf("%d\n",e);
    return 0;
}