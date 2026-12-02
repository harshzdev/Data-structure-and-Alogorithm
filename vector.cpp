#include<iostream>
using namespace std;

int main(){
	int a[100] = {0};
	
	
	bool flag = true;
	while(flag){
		cout<<"Enter choice, 1 for insert, 2 for delete , to stop press -1";
		int choice=-1;			int i =0;
		cin>>choice;
		if(choice==-1)flag = false;
		switch(choice){
			case 1:  //insert
					cout<<"Enter the index on which you want to insert";
					
					cin>>i;
		
					if(a[i]==0){
						cout<<"Enter value which you want to insert";
						int temp;
						cin>>temp;
						a[i] = temp;
					}else{
						cout<<"on index "<<i<<" already some value is available"<<endl;
					}		 
					break;
			case 2:  //delete 
					cout<<"Enter the index from which you want to delete";
		
					cin>>i;
			
					if(a[i]!=0){
						int temp;
						temp =a[i];
						a[i] = 0;
						cout<<"Data deleted from index "<<i<<" value was : "<<temp;
					}else{
						cout<<"on index "<<i<<" no data available "<<endl;
					}	
		
					break;	
			default: "Invalid input try again";break;	
		}
		
	}
	
	return 0;
}