#include<iostream>
#include<fstream>
using namespace std;
class temp{
    
    string id,name,author,search;
    fstream file;
    public:
    void addbook();
    void showall();
    void extractbook();
}obj;
int main()
{
    char choice;
    cout<<"----------------------------------";
    cout<<"1-show all books:";
    cout<<"2-extract books:";
    cout<<"3-add books:(ADMIN)";
    cout<<"4-exit";
    cout<<"----------------------------------";
    cout<<"enter your choice::";
    cin>>choice;
    switch (choice)
    {
    case '1':
        cin.ignore();
        obj.showall();
        break;
    case '2':
        cin.ignore();
        obj.extractbook();
        break;
    case '3':
        cin.ignore();
        obj.addbook();
        break;
    case '4':
        return 0;
        break;
    default:
        cout<<"invalid choice:";
        break;
    }
    return 0;
}
void temp::addbook()
{
    cout<<"enter book id:";
    getline(cin,id);
    cout<<"enter book name:";
    getline(cin,name);
    cout<<"enter author name:";
    getline(cin,author);

    file.open("bookdata.txt.ios::out| ios::app");
    file<<id<<"*"<<name<<"*"<<author<<endl;
    file.close();

}
void temp::showall()
{
    file.open("bookdata.txt,ios::in");
    getline(file,id,'*');
    getline(file,name,'*');
    getline(file,author,'\n');
    cout<<"\n\n";
    cout<<"\t\t book id \t\t\t book name \t\t\t Author's name:"<<endl;
    while (!file.eof())
    {
        cout<<"\t\t"<<id<<"\t\t\t"<<name<<"\t\t\t"<<author<<endl;
        getline(file,id,'*');
        getline(file,name,'*');
        getline(file,author,'\n');
    }
    file.close();
}
void temp::extractbook()
{
    showall();
    cout<<"enter book id:";
    getline(cin,search);
    file.open("bookdate.txt,ios::in");
    getline(file,id,'*');
    getline(file,name,'*');
    getline(file,author,'\n');
    cout<<"\n\n";
    cout<<"\t\t book id \t\t\t book name \t\t\t Author's name:"<<endl;
    while (!file.eof())
    {
        if (search == id)
        {
            cout<<"\t\t"<<id<<"\t\t\t"<<name<<"\t\t\t"<<author<<endl;
            cout<<"book extracted successfully";
        }
    getline(file,id,'*');
    getline(file,name,'*');
    getline(file,author,'\n');
        
    }
    file.close();
}