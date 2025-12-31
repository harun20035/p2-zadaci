#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s1, s2, ns = "";
    int brojac = 0;
    cin >> s1;
    cin >> s2;
    for (int i = 0; i < s2.length(); i++){
        char slovo = s2[i];
        for (char ch : s1){
            if (s2[i] == ch){
                ns += ch;
                break;
            }
        }
    }
    cout<<ns<<endl;
    if (s2 == ns){
        cout << "Nalazi se!";
    }
    else cout << "Ne nalazi se!";
    return 0;
}
