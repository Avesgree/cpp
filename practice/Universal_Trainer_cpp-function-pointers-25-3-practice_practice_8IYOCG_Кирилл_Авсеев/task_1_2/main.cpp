#include <iostream>
int main(){
    int a[2][3]{};
    for(auto& row:a) for(int& x:row) std::cin>>x;
    int row{},col{},value{}; std::cin>>row>>col>>value;
    if (row >= 1 && row <= 2 && col <= 3) {
        int *p = a[row - 1];
        *(p + col - 1) = value;
    } else {
    std::cout << "Invalid\n";
    }
    const int * r0 = a[0];
    const int * r1 = a[1];
    int s0 = *r0 + *(r0 + 1) + *(r0 + 2);
    int s1 = *r1 + *(r1 + 1) + *(r1 + 2);
    std::cout << s0 << " " << s1;
    // TODO: изменение и суммы
}
