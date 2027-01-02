#include <stdio.h>
#include <stdlib.h>

//给你一个字符串 s ，仅反转字符串中的所有元音字母，并返回结果字符串。
//元音字母包括 'a'、'e'、'i'、'o'、'u'，且可能以大小写两种形式出现不止一次。
//例如输入s = "IceCreAm"，元音字母为i e e a，排场a e e i，最终输出“AceCreIm”
int main()
{

}


//解决方法
/*
    解法1: 映射数组 + 栈思想
    时间复杂度 O(n)，空间复杂度 O(n)
    1、给元音字母建立映射关系比如a对于1，e对应2，i对应3等，
    2、遍历字符串找出元音存储到辅助数组temp中，
    3、将tmp排序改成逆序填充回原数组中

    解法2: 双指针思想
    时间复杂度 O(n)，空间复杂度 O(1)
    1、两端向中间扫描，判断是否为元音
    2、若是则交换顺序
*/
char* reverseVowels_fun1(char* s) {
    int map[128] = {0};
    // 建立映射关系
    map['a'] = map['A'] = 1;
    map['e'] = map['E'] = 2;
    map['i'] = map['I'] = 3;
    map['o'] = map['O'] = 4;
    map['u'] = map['U'] = 5;
    //判断数组长度
    int n = strlen(s);
    //辅助空间temp
    char temp[n];
    int k = 0;
    // 第一次遍历，提取所有元音
    for (int i = 0; i < n; i++) {
        if (map[s[i]] != 0) {
            temp[k] = s[i];
            k++;
        }
    }
    // 第二次遍历，逆序填入元音
    for (int i = 0; i < n; i++) {
        if (map[s[i]] != 0) {
            k--;
            s[i] = temp[k];
        }
    }
    return s;
}


//解法2，判断元音函数
int isVowel(char c) 
{
    return c == 'a' || c == 'e' || c == 'i' ||
           c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' ||
           c == 'O' || c == 'U';
}

char* reverseVowels_fun2(char* s) {
    int left = 0;
    int right = strlen(s) - 1;
    while (left < right) {
        while (left < right && !isVowel(s[left]))
            left++;
        while (left < right && !isVowel(s[right]))
            right--;
        if (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    }
    return s;
}