# Практика. Ссылки и указатели

## 1 
```
#include <iostream>

int main() {
    int light, delta;
    std::cin >> light >> delta;

    int& control = light;
    const int& display = light;

    std::cout << light << " " << display << "\n";
    control += delta;
    std::cout << light << " " << display << "\n";

    return 0;
}
```

## 2
```
void splitCharge(int total,
    int& first, int& second) {
    first = total / 2;
    second = total - first;
}

int main() {
    int total;
    std::cin >> total;

    int first = 0;
    int second = 0;

    splitCharge(total, first, second);

    std::cout << total << " " << first << " " << second << "\n";

    return 0;
}
```

## 3
```
int main()
{
    int a, b, mode, delta;
    std::cin >> a >> b >> mode >> delta;
    int* p = nullptr;
    if (mode == 1) {
        p = &a;
    }
    else if (mode == 2) {
        p = &b;
    }
    if (p != nullptr) {
        *p += delta;
    }
    else {
        std::cout << "Invalid\n";
    }

    std::cout << a << " " << b << "\n";
    return 0;
}
```

## 4
```
int main()
{
    int a, b, delta;
    std::cin >> a >> b  >> delta;
    

    const int limit = 100;
    const int* reader = &a;
    int* const fixed = &a;
    const int* const locked = &limit;

    *fixed += delta;
    reader = &b;


    std::cout << reader << " " << locked << '\n';
    std::cout << reader << " " << fixed;
    return 0;
}
```