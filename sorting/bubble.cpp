#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;


void bubbleSort(vector<int> &v){

    int n = v.size();
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(v[j] > v[j+1]){
                swap(v[j],v[j+1]);
            }
        }
    }
}

void selectionSort(vector<int> &v){
    int n = v.size();
    for(int i =0; i<n-1; i++){
        int minIndex = i;
        for(int j=i+1; j<n; j++){
            if(v[j]< v[minIndex]){
                minIndex = j;

            }
        }
        swap(v[i], v[minIndex]);
    }
}

void insertionSort(vector<int> &v){
    int n = v.size();
    for(int i=1; i<n; i++){
int key = v[i];
int j=i-1;
while (j>=0 && v[j]> key)
{
    v[j+1] = v[j];
    j--;
}
v[j+1] = key;

    }
}


void print(vector<vector<int>> &v){
    for(int i=0; i<v.size(); i++){
        vector<int>&temp = v[i];
        int a =temp[0];
int b= temp[1];
cout<<a<<" "<<b<<" ";
    }
    cout<<endl;
}

// bool mycomp(int&a, int&b){
//     // return a<b;//increasing order sorting
//     return a>b;// dec order
// }

int main(){
//  vector<int> v={56,34,43,52,1};
// //  insertionSort(v);
// sort(v.begin(), v.end(), mycomp );

//  print(v);
//  return 0;

vector<vector<int>>v;
int n;
cout<<"enter size";
cin>>n;
for(int i=0; i<n; i++){
    int a,b;
    cout<<"enter a,b"<<endl;
    cin>>a>>b;
    vector<int>temp;
    temp.push_back(a);
    temp.push_back(b);
    v.push_back(temp);
}
cout<<"here value "<<endl;
print(v);
return 0;





}