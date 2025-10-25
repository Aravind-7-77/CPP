#include<iostream>
 using namespace std;
	   int main ()
	    {   
		 int a[5]={1,2,3,4,5};
		 int index;   
		    try 
			{      
			
			    cout << "enter index value"<< endl; 
				cin>>index;
				if(index>=5)
				throw index;
				else if(index<0)
				throw"array index should not be negative" ;
				else
				cout<<a[index];
				  } 
				  catch (const char* msg)
				   { 
     cout << msg << endl; 
   }  
   catch(int i)
   {
   	cout<<"array index out of boundary due to index="<<i;
	} 
    return 0; 
} 

