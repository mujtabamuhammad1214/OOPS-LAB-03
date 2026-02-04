#include<iostream>
using namespace std;
 class Book{
 	private:
 		string title;
 		string author;
 		float price;
    public:
    	Book(){
    		title="Unkown";
    		author="Anonymous";
    		price=0.0;
		}
 	    Book(string t,string a,float p){
 		    title=t;
 		    author=a;
 		    price=p;
	 }
	    Book(const Book &b){
	 	    title=b.title;
	 	    author=b.author;
	 	    price=b.price;
	 }
	   Book(string t){
	 	title=t;
	 	author="unknown";
	 	price=0.0;
	 }
	 void display(){
	 	cout<<"Title :"<<title<<endl;
	 	cout<<"Author :"<<author<<endl;
	 	cout<<"Price :"<<price<<endl;
	 	
	 }
 };
 int main(){
 	Book b1;
 	b1.display();
 	Book b2("Unknown","Anonymous",0.0);
 	b2.display();
 	Book b3(b2);
 	b3.display();
 	Book b4("Novel");
 	b4.display();
 }