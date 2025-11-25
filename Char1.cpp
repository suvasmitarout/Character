#include<iostream>
#include<string.h>
using namespace std;

int getLength(char name[]){
    int length=0;
    int i=0;

    while(name[i]!='\0'){
        length++;
        i++;
    }
    return length;
}

int reverseCharArray(char name[]){
    int i=0;
    int n=getLength(name);
    int j=n-1;

    while(i<=j){
        swap(name[i],name[j]);
        i++;
        j--;
    }
}

void replaceSpaces(char sentence[]){

    int i=0;
    int n=strlen(sentence);
    for(int i=0;i<n;i++){
        if(sentence[i]==' '){
            sentence[i]='@';
        }
    }
}

bool checkPalindrome(char word[]){
    int i=0;
    int n=strlen(word);
    int j=-n-1;

    while(i<=j){
        if(word[i] != word[j]){
            return false;
        }
        else{
            i++;
            j--;
        }
    }
    return true;
}

void convertIntoUpperCase(char arr[]){
    int n= getLength(arr);

    for(int i=0;i<n;i++){
        arr[i]=arr[i]-'a'+'A';
    }
}
int main(){
    // char name[100];
    // cout<<"Enter your name"<<endl;

    // cin>> name;

    // cout<<"Aapka naam: "<<name <<" hai "<<endl;
   
    // char sentence[100];
    // cin.getline(sentence,100);

    // replaceSpaces(sentence);
    // cout<<"printing sentence " <<endl << sentence << endl;

    // char arr[100]="babbab";
    // cout<<"palindrome check:" << checkPalindrome(arr);

    char arr[100]="babbar";
    convertIntoUpperCase(arr);
    cout<<arr<<endl;


    return 0;
}