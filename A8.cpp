//Question 1
/*
#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node* left;
    Node* right;
};
void inorder(Node* root)
{
    if (root==NULL) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void preorder(Node* root)
{
    if (root==NULL) return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(Node* root)
{
    if (root==NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
int main()
{
    Node* root=new Node{10,NULL,NULL};
    root->left=new Node{5,NULL,NULL};
    root->right=new Node{20,NULL,NULL};
    root->left->left=new Node{3,NULL,NULL};
    root->right->right=new Node{25,NULL,NULL};
    root->left->right=new Node{7,NULL,NULL};
    root->right->left=new Node{15,NULL,NULL};
    inorder(root);
    cout<<"\n";
    preorder(root);
    cout<<"\n";
    postorder(root);
}
*/






/* Queestion 2
#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node* left;
    Node* right;
};
int main()
{
    Node* root=new Node();
    root->data=16;

    root->left=new Node();
    root->left->data=10;
    root->left->right=new Node();
    root->left->right->data=11;
    root->left->right->left=new Node();
    root->left->right->left->data=7;
    root->left->right->left->right=NULL;
    root->left->right->left->left=NULL;

    root->right=new Node();
    root->right->data=25;
    root->right->left=new Node();
    root->right->left->data=19;
    root->right->left->left=new Node();
    root->right->left->left->data=17;
    root->right->left->left->right=NULL;
    root->right->left->left->left=NULL;
    root->right->left->right=new Node();
    root->right->left->right->data=24;
    root->right->left->right->left=new Node();
    root->right->left->right->left->data=22;
    root->right->left->right->left->right=NULL;
    root->right->left->right->left->left=NULL;
    root->right->right=new Node();
    root->right->right->data=30;
    root->right->right->right=NULL;
    root->right->right->left=NULL;
    
    int key;
    cout<<"Enter an element to check: ";
    cin>>key;
    Node* temp=root;
    bool found=false;
    while(temp!=NULL)
    {
        if(key==temp->data)
        {
            found=true;
            break;
        }
        else if(key<temp->data)
        {
            temp=temp->left;
        }
        else
        {
            temp=temp->right;
        }
    }
    if(found==true)
    {
        cout<<"Present";
    }
    else
    {
        cout<<"Absent";
    }

    return 0;
}
*/



// Question 3
/*
#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node* right;
    Node* left;
};
Node* insertBST(Node* root, int x)
{
    if(root==NULL) return new Node{x,NULL,NULL};
    if(x<root->data) root->left=insertBST(root->left,x);
    else root->right=insertBST(root->right,x);
    return root;
}
void inorder(Node* root)
{
    if (root==NULL) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main()
{
    Node* root=NULL;
    root=insertBST(root,50);
    root=insertBST(root,30);
    root=insertBST(root,20);
    root=insertBST(root,10);
    root=insertBST(root,90);
    cout<<"OP: ";
    inorder(root);
}
*/




//Question 3
/*
#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node* right;
    Node* left;
};
Node* insertBST(Node* root, int x)
{
    if(root==NULL) return new Node{x,NULL,NULL};
    if(x<root->data) root->left=insertBST(root->left,x);
    else root->right=insertBST(root->right,x);
    return root;
}
void inorder(Node* root)
{
    if (root==NULL) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int height(Node* root)
{
    if(root==NULL) return 0;
    int hl=height(root->left);
    int hr=height(root->right);
    return 1+max(hl,hr);
}
Node* findMin(Node* root)
{
    while(root->left != NULL)
        root = root->left;
    return root;
}
Node* deleteNode(Node* root, int x)
{
    if(root == NULL)
        return root;
    if(x < root->data)
        root->left = deleteNode(root->left, x);
    else if(x > root->data)
        root->right = deleteNode(root->right, x);
    else 
    {
        if(root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }
        else if(root->left == NULL)
        {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right == NULL)
        {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = findMin(root->right); 
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}
int main()
{
    Node* root=NULL;
    root=insertBST(root,50);
    root=insertBST(root,30);
    root=insertBST(root,20);
    root=insertBST(root,10);
    root=insertBST(root,90);
    cout<<"OP: ";
    inorder(root);

    cout<<" "<<height(root)<<" ";
}
*/




/*Question 4
#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node* left;
    Node* right;
};
void inorder(Node* root)
{
    if (root==NULL) return ;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
Node* insertBST(Node* root, int x)
{
    if(root==NULL)
    {
        return new Node{x,NULL,NULL};
    }
    if(x<root->data) 
    {
        root->left=insertBST(root->left,x);
    }
    else
    {
        root->left=insertBST(root->right,x);
    }
    return root;
}
int main()
{
    Node* root=NULL;
    root=insertBST(root,19);
    root=insertBST(root,15);
    root=insertBST(root,26);
    root=insertBST(root,15);
    root=insertBST(root,50);
    root=insertBST(root,1);
    root=insertBST(root,5);
    inorder(root);
}
*/



/*HEAP SORT*/
#include<iostream>
using namespace std;
void heapify(int A[],int n, int i)
{
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;
    if(left<n && A[left]>A[largest]) 
    {
        largest=left;
    }
    if(right<n && A[right]>A[largest])
    {
        largest=right;
    }
    if(largest!=i)
    {
        swap(A[i],A[largest]);
        heapify(A,n,largest);
    }
}
void heapSort(int A[],int n)
{
    for(int i=n/2-1;i>=0;i--)
    {
        heapify(A,n,i);
    }
    for(int i=n-1;i>0;i--)
    {
        swap(A[0],A[i]);
        heapify(A,i,0);
    }
}
int main()
{
    int A[]={3,1,4,2,5,9,0};
    int n=sizeof(A)/sizeof(A[0]);
    heapSort(A,n);

    for(int i=0;i<n;i++)
    {
        cout<<A[i]<<" ";
    }
}