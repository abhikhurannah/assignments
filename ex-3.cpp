#include <iostream>
#include <string>
#include <vector>
using namespace std;

string encrypt(string& key, string &text){
    int n= key.size();
    int k =0;
    string ans = "";
    for(int i=0;i<text.size();i++){
        int t1 = text[i]-'a';
        int k1 = key[k%n] - 'a';
        int m = (t1+k1)%26;
        ans += (char)('a' + m );
    }
    return ans;
}

string decrypt(string& key, string &text){
    int n= key.size();
    int k =0;
    string ans = "";
    for(int i=0;i<text.size();i++){
        int t1 = text[i]-'a';
        int k1 = key[k%n] - 'a';
        int m = (t1-k1+26)%26;
        ans += (char)('a' + m );
    }
    return ans;
}

int main(){
    string key = "jihuzur";
    string plainText = "helloworld";
    string CipherText = encrypt(key, plainText);
    cout<<" ABHAY KUMAR -  23115002 \n";
    cout<<"-----------------------\n";
    cout<<"Vignere CIPHER ENCRYPTION\n";
    cout<<"-----------------------\n";
    cout << "Key: " << key << endl;
    cout << "Message: " << plainText << endl;
    cout << "Ciphertext: " << CipherText << endl;

    string decryptedText = decrypt(key, CipherText);
    cout << "Decrypted Text: " << decryptedText << endl;
}