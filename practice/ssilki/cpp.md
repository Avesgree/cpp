# Практика. Ссылки в С++

## 1.
```
#include <iostream>


int energy(40);
int delta(15);

int main()
{
    int& service = energy;
    const int& display = energy;
    service += delta;
    std::cout << energy << " " << display;
}
```

## 2.
```
#include <iostream>

int x();

void increase(int x)
{   
    std::cout << x + 10;
}
int a(7);
int alias();

int main()
{
    int& alias = a;
    increase(alias);
    std::cout << '\n' << a;
}
```

## 3
```
#include <iostream>

int a(25);
int b(80);

void exchange(int& a, int& b) 
{
	a = b;
	b = a;

}
int main()
{	
	int left(a);
	int right(b);
	int exchange();

	std::cout << left << " " << right;
	return 0;
}
```