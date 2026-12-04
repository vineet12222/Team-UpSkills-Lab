# include <iostream>
using namespace std;

int main(){
    system("cls");
    int*arr=new int[5];
    for(int i=0;i<5;i++)
    arr[i]=(i+1)*10;
    for(int i =0; i<5 ; i++)
    cout << arr[i] << " ";
    delete[]arr;
    return 0;
} 