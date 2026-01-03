#include<iostream>
#include<vector>
using namespace std;
class Book
{
	public:
		int id;
		string title;
		string author;
		int availablecopies;
		Book(int id,string title,string author,int availablecopies)
		{
			this->id=id;
			this->title=title;
			this->author=author;
			this->availablecopies=availablecopies;
		}
		 void display()
		{
		 cout<<"Book Id:"<<id<<endl;
		 cout<<"title:"<<title<<endl;
		 cout<<"Author:"<<author<<endl;
		 cout<<"Available copies:"<<availablecopies<<endl; 	
		}
};
class Member
{
          public:
	int id;
	string name;
	int phonenumber;
	vector<int>InfoBook;
	
	Member(int id,string name, int phonenumber)
	{
		this->id=id;
		this->name=name;
		this->phonenumber=phonenumber;
	}
	void borrowBook(int bookId)
	{
	    InfoBook.push_back(bookId);	
	}	
	void returnBook(int bookId)
	{
		for(auto &id:InfoBook)
		{
			if(id==bookId)
			{
				id=-1;
				break;
			}
		}
	}
};
class Library
{
    public:
    vector<Book>books;
    vector<Member>members;
    
    void AddBook(Book b)
    {
    	books.push_back(b);
    }
    void addMember(Member m)
    {
    	members.push_back(m);
    }
    void borrowBook(int memberId, int bookId)
    {
    	bool f=0;
    	for(auto &b : books)
    	{
    	   if(b.id==bookId && b.availablecopies > 0)
	          {
		    for(auto &m : members)
		    {
		    	if(m.id==memberId)
		    	{
		    	    m.borrowBook(bookId);
			     b.availablecopies--;
			     f = 1;
			     cout<<m.name<<" "<<"borrowed"<<" "<<b.title<<endl;	
		         }
		    }
	       	
		}	
	}
	if (f==0) cout<<"book is not available"<<endl;
    }
    void returnBook(int memberId,int bookId)
    {
    	for(auto &b : books)
    	{
    	   if(b.id==bookId)	
    	   {
    	   for(auto &m :members)
	       {
	       	if(m.id==memberId)
	       	{
	       		m.returnBook(bookId);
	       		b.availablecopies++;
	       		cout<<m.name<<" "<<"returned"<<" "<<b.title<<endl;
	       		return;
		}
	       	
	       }	
	   }
	}
	cout<<"Invalid return"<<endl;
    }
};
int main()
{
	Library lib;
	Book b1(1,"c++","Ashok",3);
	lib.AddBook(b1);
	Member m1(3,"hasini",1234567);
	lib.addMember(m1);
	lib.borrowBook(3,1);
	lib.returnBook(3,1);
	b1.display();
	return 0;
	
}
