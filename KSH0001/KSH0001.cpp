#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c;
    cin >> a >> b >> c ;
    int max_num = std::max({a,b,c});
    std::cout << "The Maxinum is " << max_num << '\n';
    return 0;
}