#include<iostream>
using namespace std;

class Employee{
	private:
		int iEmpID;
		string sName;
		double iSalary;
	public:
		Employee(){
			iEmpID=0;
			sName=" ";
			iSalary =0;
		}
		Employee(int id, string s, double sal){
			iEmpID=id;
			sName=s;
			iSalary = sal;
		}
		void setID(int Id){
			iEmpID=Id;
		}
		void setName(int name){
			sName=name;
		}
		void setSalary(double Sal){
			iSalary=Sal;
		}
		int getID(){
			return(iEmpID);
		}
		string getName(){
			return(sName);
		}
		double getSalary(){
			return(iSalary);
		}
};
class Emp_DB{
	private:
		int iNoOfEmployee;
		Employee *database;
	public:
		int fnGetData(){
			cout<<"Enter the number of employees:";
			cin>>iNoOfEmployee;
			int id,sal;
			string name;
			database = new Employee[iNoOfEmployee];

            for(int i=0;i<iNoOfEmployee;i++)
    		{
    			cout<<"Enter the details of employees:";
        		cin>>id;  database[i].setID(id);
        		cin>>sal; database[i].setSalary(sal);
    		}
            return iNoOfEmployee;

		}
		void fnPrintData(){
    			cout<<"The details of employees:";
    			for(int i=0;i<iNoOfEmployee;i++)
    			{
        			cout<<"Employee :";
        			cout<<database[i].getID()<<" ";
        			cout<<database[i].getName()<<" ";
                    cout<<database[i].getSalary()<<" \n";
    			}

		}
		void QuickSort(int start,int end){
			if(start<end){
				int iPivotPos = partition(start,end);
				QuickSort(start,iPivotPos-1);
				QuickSort(iPivotPos+1,end);
			}
		}
		int partition(int start, int end){
			int pivot = database[start].getID();
			int low = start;
			int high = end;

			while(low<high){
                while(database[low].getID()<=pivot)
                    low++;
                while(database[high].getID()>pivot)
                    high--;
                if(low<high){
                    Employee t = database[low];
                    database[low] = database[high];
                    database[high] = t;
                }
			}
			Employee temp = database[start];
			database[start] = database[high];
			database[high] = temp;

			return high;
		}
};
int main(){
	Emp_DB obj1;

	int size = obj1.fnGetData();
	obj1.QuickSort(0,size-1);
	obj1.fnPrintData();
}

