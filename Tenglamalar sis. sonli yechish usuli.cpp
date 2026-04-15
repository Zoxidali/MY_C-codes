#include<iostream>
#include<math.h>
using namespace std;
// vektorni klon qilish funksiyasi
 double* VektorniKopuya(double *b)
 {
 double *temp = new double[3];
 for (int i = 0; i < 3; i++)
 {
 temp[i] = b[i];
 }
 return temp;
 }
 //Ozod Hadlarni Birinchisiga bo'lish funksiyasi
 double* OzodHadlarniBirinchisigaBul(double *b, int satr = 0, double x = 0)
 {
 for (int i = 0; i < 3; i++)
 if (satr == i)
 b[i] /= x;
 return b;
 }
 double** BirinchisigaBolish(double **a, int satr , double x )
 {
 //matritsani birinchi koeffisientga bo'lish;
 for (int i = 0; i < 3; i++){
a[satr][i] = a[satr][i] / x;
}
 
 return a;
 }
 // matritsa dioganalini nolga aylantirish
 double** DioganalniNolgaAylantir(double **a)
 {
 for (int i = 0; i < 3; i++)
 for (int j = 0; j < 3; j++)
 if (i == j)
 a[i][j] = 0;
 return a;
 }
 // matritsa elementlarini -1 ga ko'paytirish
 double** MinusBirgaKupaytir(double **a)
 {
 for (int i = 0; i < 3; i++)
 for (int j = 0; j < 3; j++)
 a[i][j] = -1.0* a[i] [j];
 return a;
 }
 // matritsani vektorga ko'paytirish funksiyasi
 double* MatritsaVektorgaKupaytir(double **a, double *b)
 {
 double *temp = new double[3];
 for (int i = 0; i < 3; i++)
 {
 for (int j = 0; j < 3; j++)
 {
 temp[i] += a[i] [j] * b[j];
 }
 }
 return temp;
 }
 double* VektorniVektorgaQush(double *b, double *x)
 {// vektorni vektorga qo'shish funksiyasi
 double *temp = new double[3];
 for (int i = 0; i < 3; i++)
 temp[i] = b[i] + x[i];
 return temp;
 }
 
 int main(){
double eps = 0.001;
// tenglamalar sistemasi koeffisientlari uchun ikki o'lchovli massiv
 double **a=new double*[3];
 for(int i=0;i<3;i++){
 a[i]=new double[3];
 for(int j=0;j<3;j++){
 cin>>a[i][j];
}
}
cout<<endl;
 //double[,] a = { { 4, 0.24, -0.08 }, { 0.09, 3, -0.15 }, { 0.04, -0.08, 4 } };
 
double *b = new double[3];    //ozod hadlar uchun massiv
 for(int j=0;j<3;j++){
 cin>>b[j];
} 
cout<<endl;
 // double[] b = { 8, 9, 20 };
 double *beta;
 double *x0;
 double *x1;
 // birinchi noma'lumni tenglikni bir tomoniga o'tkazamiz;
 for (int i = 0; i < 3; i++)
 {
 b = OzodHadlarniBirinchisigaBul(b, i, 
a[i][i]);
 a = BirinchisigaBolish(a, i, a[i][i]);
 }
 a = DioganalniNolgaAylantir(a);
 a = MinusBirgaKupaytir(a);
 x0 = VektorniKopuya(b);
 // birinchi yaqinlashuv natijasi;
 x1 = MatritsaVektorgaKupaytir(a, x0);
 x1 = VektorniVektorgaQush(x0, x1);
 for (int i = 0; i < 3; i++)
 cout<<x0[i] << ", ";
 cout<<endl;
 while (eps < fabs(x1[0] - x0[0]) && eps < fabs(x1[1] - x0[1]) && eps < fabs(x1[2] - x0[2] ))
 {  // yaqinlashuvini tekshiramiz
 x0 = VektorniKopuya(x1);
 x1 = MatritsaVektorgaKupaytir(a, x0);
 x1 = VektorniVektorgaQush(b, x1);
// har qadamdagi yaqinlashuv natijalari
 for (int i = 0; i < 3; i++)
 cout<<x0[i] << ", ";
 cout<<endl;
 }
 cout<<"\ntenglamalar sistemasini yechimi:"<<endl;
//tenglamalar sistemasini yechimlari
 for (int i = 0; i < 3; i++)
 {
 cout<<x1[i]<<" ";
 }
 
 }
