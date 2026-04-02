#include<stdio.h>
#include<stdlib.h>

typedef int ElemType;

typedef struct TreeNode
{
    ElemType data;
    struct TreeNode*left;
    struct TreeNode*right;
}TreeNode;

typedef TreeNode* BiTree;

char str[]="ABDH#K###E##CFI###G#J##";
int idx=0;

void createTree(BiTree *T)
{
    ElemType ch;
    ch=str[idx++];
    if(ch=='#')//判断树是否为空
    {
        *T=NULL;
    }
    else
    {
        *T=(BiTree)malloc(sizeof(TreeNode));
        (*T)->data=ch;
        //递归操作，判断是否有左右孩子，并且将左右孩子的值带入
        createTree(&(*T)->left);
        createTree(&(*T)->right);
    }
}
//前序遍历
void preOrder(BiTree T)
{
    if(T==NULL)
    {
        return;
    }

    printf("%c",T->data);
    preOrder(T->left);
    preOrder(T->right);
}
//中序遍历
void inOrder(BiTree T)
{
    if(T==NULL)
    {
        return;
    }

    inOrder(T->left);
    printf("%c",T->data);
    inOrder(T->right);
}
//后序遍历
void posOrder(BiTree T)
{
    if(T==NULL)
    {
        return;
    }

    posOrder(T->left);
    posOrder(T->right);
    printf("%c",T->data);
}

int main()
{
    BiTree T;//声明一个树   
    createTree(&T);//将树初始化 

    preOrder(T);
    printf("\n");

    inOrder(T);
    printf("\n");

    posOrder(T);
    printf("\n");
    return 0;
}