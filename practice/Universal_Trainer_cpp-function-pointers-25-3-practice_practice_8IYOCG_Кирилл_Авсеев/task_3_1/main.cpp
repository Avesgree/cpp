#include <iostream>
bool isEven(int x){return x%2==0;}
bool isPositive(int x){return x>0;}
bool isNegative(int x){return x<0;}
int count(const int* data,int n,bool (*pred)(int)){
    // TODO
    int res = 0;
    for (int i = 0; i < n; ++i){
        if (pred(data[i])){
            ++res;
        }
    }
    return 0;
}
int main(){int n{},mode{};std::cin>>n>>mode;int data[20]{};for(int i=0;i<n;++i)std::cin>>data[i];
    // TODO: выбрать pred, проверить и вызвать count
    
}
