/*
    Author: Zhao Zhang
    Course: CSCI-135
    Instructor: Tong Yi
    Assignment: E5.15

    Write a function sort3(int& a, int& b, int& c) that swaps its three arguments to
    arrange them in sorted order
*/

#include <iostream>

void sort2(int &a, int &b)
{
    if (a > b)
    {
        int x = a;
        a = b;
        b = x;
    }
}

void sort3(int& a, int& b, int& c){
    sort2(a,b);
    sort2(b,c);
    sort2(a,b);
}

int main(){
    int x = 3, y = 2, z = 1;
    sort3(x,y,z);
    std::cout << x << y << z << std::endl;
}