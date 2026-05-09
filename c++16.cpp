#include <iostream>
using namespace std;
int main ()
{

char alphabets;
cout<<"enter a alphabets:";
cin>>alphabets;
if(alphabets=='a' || alphabets=='A' ||alphabets=='e' || alphabets =='E' || alphabets=='i' || alphabets=='I' || alphabets=='o' || alphabets=='O'|| alphabets=='u'
|| alphabets=='U')
{
 cout<<alphabets<< "  is vowel"<<endl;
}
else
{
    cout<<alphabets<< "  is consonant"<<endl;
}

return 0;

}



