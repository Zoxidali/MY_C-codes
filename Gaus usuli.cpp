#include <iostream>
#include<math.h>
using namespace std;
void BirgaAylantir(double **a, int satr = 0)
 {
 int len2 = 5;
 double elem = a[satr][satr];
 for (int i = 0; i < len2; i++)
 {
 a[satr][i] /= elem;
 }
 //return a;
 }
 void QushibAyrib(double **a, int satr = 0, int t = 0)
 {
 int len1 = 5;
 double elem = -1 * a[satr][t];
 for (int i = 0; i < len1; i++)
 {
 double s = a[t][i] * elem;
 a[satr][i] += s;
 }
 //return a;
 }
 void Qadamlar( double **mas,int len)
 {
 for (int j = 0; j < len - 1; j++)
 {
 BirgaAylantir(mas, j);
 for (int i = j; i < len - 1; i++)
 {
 QushibAyrib(mas, i + 1, j);
 }
 }
 }
int main()
{
/*double mas1[4][5] { { 2, 3, -1, 1, -2 }, { 3, -1, 2, 
-3, -3 },
 { 2, 1, -1, 2, 2 }, { 1, -2, 1, -1, 1 } };*/
double **A = new double*[4];
for(int row = 0; row < 4; row++)
{
A[row] = new double[5]; 
for(int col = 0; col < 5; col++){
cout<<"A["<<row+1<<", "<<col+1<<"]: ";
cin>>A[row][col];
}
}
double **mas = A;
Qadamlar(mas,4);
 double d = mas[3][4] / mas[3][4 - 1];
 printf("d= %.2f",d);
 double z = (mas[2][4] - mas[2][3] * d) / mas[2][3 - 1];
 printf("z= %.2f",z);
 double y = (mas[1][4] - mas[1][2] * z - mas[1][3] * d) / mas[1][2 - 1];
 printf("y= %.2f",y);
 double x = (mas[0][4] - mas[0][1] * y - mas[0][2] * z - mas[0][3] * d) / mas[0][1 - 1];
 printf("x= %.2f", x);
}


