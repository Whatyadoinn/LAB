// #include <iostream>
// using namespace std;

// class Node{
//     public:
//       int data;
//       Node * next;

//       Node(int val){
//         data = val;
//         next = NULL;
//       }
// };

// class List{
//     Node* head;
//     Node* tail;

//     public:
//       List(){
//         head = tail = NULL;
//       }

//       void push_front(int val){
//         Node* newNode = new Node(val);
//         if(head == NULL){
//           head = tail = newNode;
//           return;
//         }
//         else{
//           newNode->next = head;
//           head = newNode;
//         }
//       }

//       void push_back(int val){
//         Node* newNode = new Node(val);

//         if(head == NULL){
//           head = tail = newNode;
//         }
//         else{
//           tail->next = newNode;
//         }
//       }

//       void pop_front(){
//         if(head == NULL){
//           cout<< "Empty"<<endl;
//         }

//         Node* temp = head;
//         head = head->next;
//         temp->next = NULL;

//         delete temp;
//       }

//       void pop_back(){
//         if(head == NULL){
//           cout<< "Empty"<<endl;
//         }

//         Node * temp = head;
//         while (temp->next != tail)
//         {
//           /* code */
//           temp = temp->next;
//         }

//         temp->next = NULL;

//         delete temp;
//         tail = temp;
        
//       }

//       void printLL(){
//         Node * temp = head;

//         while(temp != NULL){
//           cout<< temp->data << " ";
//           temp = temp->next;
//         }
//         cout<<endl;
//       }
// };

// int main(){
//   List ll;

//   ll.push_front(1);
//   ll.push_front(2);
//   ll.push_front(3);

//   ll.push_back(4);

//   ll.pop_front();
//   ll.pop_back();

//   ll.printLL();

//   return 0;
// }

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Node{
    int data;
    struct Node *left ,*right;
};

struct Node* create{
    int x;
    struct Node *newNode;
    newNode = (struct *Node) malloc(sizeof(struct Node));
};
 
void main(){
  struct Node *root;
  root = create();
}