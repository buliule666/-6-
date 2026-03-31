#include<stdio.h>
#include<stdlib.h>
#define MAXSIZE 100
typedef int ElemType;

//顺序表的定义
typedef struct
{
   ElemType *data;
   int length; 
}SeqList;

//初始化动态内存分配
SeqList* initList()
{
    SeqList *L=(SeqList*)malloc(sizeof(SeqList));
    L->data=(ElemType*)malloc(sizeof(ElemType)*MAXSIZE);
    L->length=0;
    return L;
}

//尾部插入元素
int addElem(SeqList *L,ElemType e)
{
    if(L->length>=MAXSIZE)
    {
        printf("成员已满");
        return 0;
    }

    L->data[L->length]=e;
    L->length++;
    return 1;
}

//遍历
void ListElem(SeqList *L)
{
    for(int i=0;i<L->length;i++)
    {
        printf("%d",L->data[i]);
    }
    printf("\n");
}

//插入新的数据
int  insertElem(SeqList* L,int pos,ElemType e)
{
    if(L->length>=MAXSIZE)
    {
        printf("顺序表已满\n");
        return 0;
    }
    
    if(pos<1 ||pos>L->length)
    {
        printf("插入位置错误");
        return 0;
    }

    if(pos <= L->length)
    {
        for(int i=L->length-1; i>= pos-1;i--)//第一个元素下标为1，所以数组下标实际长度为length-1,并且从后往前寻找
        {
            L->data[i+1]=L->data[i];//具体插入元素的方法
        }
        L->data[pos-1]=e;
        L->length++;//因为插入元素所以总元素个数加1
    }
    return 1;
}

//删除表中数据
int deleteElem(SeqList* L,int pos,ElemType* e)
{
    if(L->length==0)
    {
        printf("此表为空\n");
        return 0;
    }

    if(pos<1||pos>L->length)
    {
        printf("删除位置有误\n");
        return 0;
    }

    *e=L->data[pos-1];//保存数据为删除数据
    if(pos<L->length)
    {
        for(int i=pos;i<L->length;i++)//从删除位置开始往后遍历
        {
            L->data[i-1]=L->data[i];//将删除位置元素替换为后面一个，以此类推往后遍历
        }
    }
    L->length--;//删除数据 总个数减少
    return 1;
}

//查找所需元素位置
int findElem(SeqList*L,ElemType e)
{
    if(L->length==0)
    {
        printf("此表为空\n");
        return 0;
    }
    for(int i=0;i<L->length;i++)
    {
        if(L->data[i]==e)
        {
            return i+1;
        }
    }
    return 0;
}

int main()
{
    //顺序表的初始化
    SeqList* list=initList();

    printf("初始化成功，目前长度占用%d\n",list->length);
    printf("目前占用内存为%zu字节\n",sizeof(list->data));
    addElem(list,1);
    addElem(list,2);
    addElem(list,3);
    addElem(list,4);
    addElem(list,5);
    addElem(list,6);
    ListElem(list);
    insertElem(list,4,99);
    ListElem(list);
    ElemType e;//记录删去的元素
    deleteElem(list,6,&e);
    printf("被删除的元素为：%d\n",e);
    ListElem(list);
    printf("%d\n",findElem(list,99));
    return 0;
}