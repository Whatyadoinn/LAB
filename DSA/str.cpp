// #include <iostream>
// using namespace std;

// class Binary{
//     public:
//         int arr[10] = {1,2,3,4,5,6,7,8,9,10};
//         int l = 0;
//         int r = 9;

//         void binarySearch(int target){
//             while (l<=r)
//             {
//                 int mid = (l+r)/2;

//                 if(arr[mid] == target){
//                     cout << "Found at index:" << mid;
//                     return;
//                 }
//                 else if (arr[mid]> target){
//                     r = mid-1;
//                 }
//                 else{
//                     l = mid+1;
//                 }
//             }
            
//         }
// };

// int main(){
//     Binary b1;
//     b1.binarySearch(4);
// }


// #include <iostream>
// using namespace std;

// class Rotate {
// public:
//     void rotate(int k) {
//         int arr[5] = {1, 2, 3, 4, 5};
//         int n = sizeof(arr) / sizeof(arr[0]);

//         k = k % n;

//         int temp[5];

//         for (int i = 0; i < n; i++) {
//             temp[(i + k) % n] = arr[i];
//         }

//         for (int i = 0; i < n; i++) {
//             cout << temp[i] << " ";
//         }
//     }
// };

// int main() {
//     Rotate r1;
//     r1.rotate(2);
// }


// #include <iostream>
// using namespace std;

// class Rev{
//     public:
//         void reverse(){
//             int arr[5] = {1,2,3,4,5};
//             int l = 0;
//             int r = 4;

//             while(l<=r){
//                 int temp = arr[l];
//                 arr[l] = arr[r];
//                 arr[r] = temp;
//                 l++;
//                 r--;
//             }

//             for(int i =0 ;i<5;i++){
//                 cout<< arr[i] << " ";
//             }
//         }
// };

// int main() {
    
//     Rev r1;
//     r1.reverse();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// #define Maxlen 100

// typedef struct{
//     int element[Maxlen];
//     int top;
// } Stack;

// Stack init(){
//     Stack S;
//     S.top = -1;
//     return S;
// }

// int isEmpty(Stack S){
//     return S.top == -1;
// }

// int isFull(Stack S){
//     return S.top == Maxlen-1;
// }

// int top(Stack S){
//     if(isEmpty(S)){
//         cout << "Empty Stack"<<endl;
//     }
//     else{
//         return S.element[S.top];
//     }
// }

// Stack push(Stack S,int x){
//     if(isFull(S)){
//         cout << "Overflow"<<endl;
//     }
//     else{
//         ++S.top;
//         S.element[S.top] = x;
//     }

//     return S;
// }

// Stack pop(Stack S){
//     if(isEmpty(S)){
//         cout << "Underflow"<<endl;
//     }
//     else{
//         --S.top;
//     }
//     return S;
// }

// void print(Stack S){
//     int i;
//     for(int i =S.top ;i>=0;--i){
//         cout << S.element[i]<<" ";
//     }
// }

// int main() {
//     Stack S;
//     S = init();

//     S = push(S,3);
//     S = push(S,5);

//     print(S);



//     return 0;
// }

#include <iostream>
using namespace std;

class selectionSort{
    public:
        int arr[7] = {3,5,1,6,2,8,0};
        int n = sizeof(arr)/sizeof(arr[0]);

        void sort(){
            for(int i =0 ;i<n-1;i++){
                int min = i;

                for(int j =i+1 ;j<n;j++){
                    if(arr[j]<arr[min]){
                        min = j;
                    }
                }
                swap(arr[i],arr[min]);
            }
        }

        void display(){
            for(int i =0 ;i<n;i++){
                cout << arr[i] << " ";
            }
        }
};

int main() {

    selectionSort s1;
    s1.sort();
    s1.display();
    
    return 0;
}