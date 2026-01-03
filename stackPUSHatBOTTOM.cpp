#include<iostream>
#include<stack>
using namespace std ;
void print(stack<int> st){
    stack<int> temp;
    while(st.size()>0){
    temp.push(st.top());
    st.pop();
    }
    while(temp.size()>0){
        cout<<temp.top()<<"  ";
        st.push(temp.top());
        temp.pop();
    }
}
// push element at bottom
// void pushatBottom(stack<int>& st,int val){
//     stack<int> temp;
//     while(st.size()>0){
//         temp.push(st.top());
//         st.pop();
//     }
//     st.push(val);
//     while(temp.size()>0){
//         st.push(temp.top());
//         temp.pop();
//     }
// }
// push at bottom recursively
void pushatbottomREC(stack<int>& st,int val){
    if(st.size()==0){
        st.push(val);
        return;
    }
    int x = st.top(); 
    st.pop();
    pushatbottomREC(st,val);
    st.push(x);
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    print(st);
    //pushatBottom(st,80);
    pushatbottomREC(st,5);
    cout<<endl;
    print(st);
}