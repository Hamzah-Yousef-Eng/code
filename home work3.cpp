#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main()
{

        string name[5];{
        for(int i=0;i<5;i++){
                 cout<<"Enter name:\t"<<i+1<<"\n";
                    cin>>name[i];
                                                }   

cout<<endl;

        float salary[5];
            float sum=0;
                for(int a=0;a<5;a++){
                cout<<"Enter the employees salary number\t"<<endl;
                            cin>>salary[a];
cout<<endl;
sum+=salary[a];

                                                                        }

int max1=0;  int min1=0;

cout<<"The total salary\t"<<sum<<endl;
cout<<"The average salary\t"<<sum/5<<endl;

for(int i=0;i<5;i++)
{
if(salary[i]>salary[max1])max1=i;
if(salary[i]<salary[min1])min1=i;   //اعلى واقل قيمه ما طبقناها على نفس هذي الاسئله حاولت كثير بطرق متعدده لكن هنا ساعدني الذكاء الاصطناعي
}

cout<<"max salary is \t"<<salary[max1]<<name[max1]<<endl;
cout<<"min salary is \t"<<salary[min1]<<name[min1]<<endl;


salary[2] = salary[2] + (salary[2] * 0.05);


salary[4] = salary[4] - (salary[4] * 0.10);


 
}
//لم استخدم الذكاء الاصطناعي لحل التكليف بل ساعدني في فقرة واحدة لم تطبق بالشكل الكافي

}