#include<stdio.h>
#include<stdlib.h>
struct node
{
    struct node *left;
    int data;
    struct node *right;
};
struct node *root=NULL;
void insert(struct node *,int);
void delete(struct node *,int);
struct node* newnode(int value);
void inorder(struct node *);
void preorder(struct node *);
void postorder(struct node *);
struct node* newnode(int value)
{
struct node *temp=(struct node *)malloc(sizeof( struct node));
temp->data=value;
temp->left=temp->right=NULL;
return temp;
}


void insert(struct node *ro,int no)
{
 struct node *t= newnode(no);
 if(ro==NULL)
 {
    root=ro=t;
 }
 else
 {
  struct node *q =root;
  while(q!=NULL)
  {
    if(no<q->data&&q->left!=NULL)
    {
        q->left;
    }
    else if(no<q->data&&q->right!=NULL)
    {
        q=q->right;
    }
    else
    {
     break;
    
    }
}
  
  if(no>q->data)
  {
    q->right=t;
  } 
  else
  {
    q->left=t;
  }
 }
}
void main()
{

    int ch,value;
    while(ch!=6)
    {
        printf("\n1. Insert,\n2.Delete,\n3.Inorder,\n4.Pre Order,\n5.postorder\n6.exit");
        printf("\nEnter the choice");
        scanf("%d",&ch);
        if(ch==1)
        {
            printf("\nEnter the Number ");
            scanf("%d",&value);
            insert(root,value);
        }
        else if(ch==2)
        {
            printf("Number you want to Delete");
            scanf("%d",&value);
           delete(root,value);
        }
        else if(ch==3)
        {
            inorder(root);
        }
        else if(ch==4)
        {
            preorder(root);
        }
        else if(ch==5)
        {
            postorder(root);
        }
    
    }
}
void inorder(struct node *ro)
{ 
   if(ro!=NULL)
    {
        inorder(ro->left);
        printf("%d",ro->data);
        inorder(ro->right);
    }
}
 
void preorder(struct node *ro)
{ 
   if(ro!=NULL)
    {
        printf("%d",ro->data);
        inorder(ro->left);
        inorder(ro->right);
    }
}

void postorder(struct node *ro)
{ 
   if(ro!=NULL)
    {
        inorder(ro->left);
         inorder(ro->right);
        printf("%d",ro->data);
    }
}




void delete(struct node *ro,int value)
{
}