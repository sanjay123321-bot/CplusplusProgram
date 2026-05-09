#include<iostream>
#include<fstream>

using namespace std;
main()
{
      int rno,fee;
      char name[50];

      cout<<"Enter the Roll Number:";
      cin>>rno;

      cout<<"\nEnter the Name:";
      cin>>name;

      cout<<"\nEnter the Fee:";
      cin>>fee;
ofstream fout("c:\\raja\\student.txt");

   fout<<rno<<"\t"<<name<<"\t"<<fee;   //write data to the file student

     fout.close();

      ifstream fin("c:\\raja\\student.txt");

     fin>>rno>>name>>fee;   //read data from the file student

   fin.close();
      cout<<"display data:"<<endl;

      cout<<"rollno: "<<rno<<endl;
      cout<<"name: "<<name<<endl;
      cout<<"fee is: "<<fee<<endl;

    return 0;
}
