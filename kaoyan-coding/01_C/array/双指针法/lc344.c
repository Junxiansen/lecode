#include <stdio.h>
#include <stdlib.h>

//反转字符串，把字符串逆置
int main()
{

}

//分配两个指针，一个指向数组头，一个指向数组尾，
//循环交换数组头尾
void reverseString(char *s, int sSize) {
    int left = 0;
    int right = sSize - 1;
    while(left < right)
    {
        int temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}