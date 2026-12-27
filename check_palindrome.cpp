# include <iostream>
using namespace std;

bool palindrome(const string& str, int l);

int main(){

    string str = "abcdcba";
    if (palindrome(str, 0)){
        cout << "True" <<"\n";
    }else{
        cout << "False" <<"\n";
    }
    return 0;
}

bool palindrome(const string& str, int l){
    if (l >= str.length()/2){
        return true;
    }
    if (str[l] != str[str.length() - l - 1]){
        return false;
    }
    return palindrome(str, l + 1);
}