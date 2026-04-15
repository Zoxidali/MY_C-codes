#include<iostream>
using namespace std;
int main() {
 int list[10];
for(int i=0;i<10;i++){
cin>>list[i];
}
int increment = 10 / 2;
while (increment != 0){
int current = increment;
while (current < 10){
int hold = list[current];
int i = current - increment;
while (i >= 0 && hold < list[i]){
list[i + increment] = list[i];
i -= increment;
}
list[i + increment] = hold;
current = current + 1;
}
increment /= 2;
}
 for(int i=0;i<10;i++)
 cout<<list[i]<<" ";
}
