
#include <iostream>
using namespace std;
int main()
{
	//int a[5] = { 10,20,30,40,50 };
	/*cout << a[0] << endl; // baca 10
	cout << a[4] <<endl; // baca 50

	a[2] = 99; // ubah elemen ke 3*/
	/*for (int i = 0; i < 5;i++)
	{
		cout << a[i] << " ";
	}*/

	const int N = 5;
	int a[N];

	for (int i = 0; i < N;i++)
	{
		cout << "Elemen ke - " << i << ": ";
		cin >> a[i];
		cout << "Berhasil Input : " << a[i] << endl;
	}
	cout << endl << "Semua isi data : ";
	for (int i = 0; i < N;i++)
	{
		cout <<  a[i] << " ";
	}
	cout << endl;

	int jumlah = 0;
	for (int i = 0; i < N;i++)
	{
		jumlah += a[i];
	}
	double rata = (double)jumlah / N;
	cout << "Total Jumlah = " << jumlah <<endl;
	cout << "Rata Rata = " << rata << endl;

	int maks = a[0], min = a[0];
	for (int i = 1; i < N;i++) {
		if (a[i] > maks) maks = a[i];
		if (a[i] < min) min = a[i];
	}
	cout << "Nilai Maks = " << maks <<endl;
	cout << "Nilai Min = " << min << endl;

	//Pencarian data pada array
	cout << endl;
	cout << "Input untuk melakukan pencarian data = " <<endl;
	int cari;
	cin >> cari;
	bool ada = false;
	for (int i = 0; i < N; i++)
	{
		if (a[i] == cari)
		{
			cout << "Ada di [" << i << "]";
			ada = true;break;
		}
	}
	if (!ada) cout << "Tidak Ada";
}
