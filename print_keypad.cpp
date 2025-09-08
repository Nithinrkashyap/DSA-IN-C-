#include <iostream>
#include <string>


using namespace std;
//2---"abc"  3--"def"......
string code(int n){
    if(n==0||n==1){
        return "";
    }
    
    else if(n==2){
        return "abc";
    }
    
    else if(n==3){
        return "def";
    }
    
    else if(n==4){
        return "ghi";
    }
    
    else if(n==5){
        return "jkl";
    }
    
    else if(n==6){
        return "mno";
    }
    else if(n==7){
        return "pqrs";
    }
    
    else if(n==8){
        return "tuv";
    }
    
    else {
        return "wxyz";
    }

}

void printkeypadhelper(int n,string output){
    if(n==0||n==1){
        cout<<output<<endl;
        return;
    }//23    3--is used for ros string "def"
   string ros= code(n%10);//for

  
    int n1=ros.size();//lenof ros
    for(int i=0;i<n1;i++){//recursive calls vares according to array of ros
    printkeypadhelper(n/10,ros[i]+output);
    }
}

void printKeypad(int num){
   
    string output="";
    printkeypadhelper(num,output);
}










int main(){
    int num;
    cin >> num;

    printKeypad(num);

    return 0;
}
