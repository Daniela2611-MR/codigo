#include<iostream>
using namespace std;
int main()
{
	int num1,num2,num3;
	int mayor,menor;
	cout<<"ingresa el primer numero:";
	cin>>num1;
	cout<<"ingresa el segundo numero:";
	cin>>num2;
	cout<<"ingresa el tercer numero:";
	cin>>num3;
	if(num1>=num2 && num1>=num3){
	mayor=num1;
	}
else if(num2>=num1 && num2>=num3){
	mayor=num2;
}
else{
	mayor=num3;
}
cout<<"el numero mayor es:"<<mayor<<endl;
	
if(num1<=num2 && num1<=num3){
menor=num1;
}
else if(num2<=num1 && num2<=num3){
	menor=num2;
}
else{
	menor=num3;
}
if(num1==num2 && num2==num3){
	cout<<"los tres numeros son iguales"<<endl;
}
cout<<"el numero menor es:"<<menor<<endl;

return 0;
}