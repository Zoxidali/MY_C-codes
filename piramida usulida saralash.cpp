#include <iostream>
#include <stdio.h>
#include <stdlib.h>
// massivni "elakdan o'tkazish" funktsiyasi - massivhosil qilish
void siftDown(int *numbers, int root, int bottom)
{
 int maxChild; // maksimal elementni indeksi
 int done = 0; // piramida hosil qilish uchun
 // Biz oxirgi qatorga etgunimizcha takrorlanadi
 while ((root * 2 <= bottom) && (!done)) 
 {
 if (root * 2 == bottom) // agar biz oxirgi qatorda bo'lsak,
 maxChild = root * 2; // chap elementni eslab qoladi
 // aks holda biz ikkalasining kattaroq elementini eslaymiz
 else if (numbers[root * 2] > numbers[root * 2 + 1])
 maxChild = root * 2;
 else
 maxChild = root * 2 + 1;
 // agar yuqori elementi maksimal elementdan kichik bo'lsa
 if (numbers[root] < numbers[maxChild]) 
 {
 int temp = numbers[root]; // o’rnini almashtirish
 numbers[root] = numbers[maxChild];
 numbers[maxChild] = temp;
 root = maxChild;
 }
 else // aks holda
 done = 1; // piramida shakllangan
 }
}
// tartiblash funksiyasi
void heapSort(int *numbers, int array_size) 
{
 // Piramidaning pastki qatorini shakllantirish
 for (int i = (array_size / 2); i >= 0; i--)
 siftDown(numbers, i, array_size - 1);
 // Qolgan elementlarni piramidadan o'tkazish
 for (int i = array_size - 1; i >= 1; i--)
 {
 int temp = numbers[0];
 numbers[0] = numbers[i];
 numbers[i] = temp;
 siftDown(numbers, 0, i - 1);
 }
}
int main()
{
 int a[10];
 // Massivni tasodifiy sonlar bilan to'ldirish
 for (int i = 0; i<10; i++)
 a[i] = rand() % 20 - 10;
 // Saralashdan oldin massiv elementlarini chop etish
 for (int i = 0; i<10; i++)
 printf("%d ", a[i]);
 printf("\n");
 heapSort(a, 10); // saralash funksiyasini chaqirish
 // Saralashdan keyin massiv elementlarini chiqarish
 for (int i = 0; i<10; i++)
 printf("%d ", a[i]);
 printf("\n");
 getchar();
 return 0;
}
