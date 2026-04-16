#include<iostream>
#include<windows.h>
#include<conio.h>
#include<stdio.h>
#include <fstream>
using namespace std;
struct set
{
	char vocal='m';
	int time=300;
};
int t = 300;
int doo = 523;
int re = 578;
int mi = 659;
int fa = 698;
int so = 784;
int la = 880;
int si = 988;
set setting;
void play(char o)
{
	switch (o)
	{
	
	case'1':
		Beep(doo, t);
		break;
	case'2':
		Beep(re, t);
		break;
	case'3':
		Beep(mi, t);
		break;
	case'4':
		Beep(fa, t);
		break;
	case'5':
		Beep(so, t);
		break;
	case'6':
		Beep(la, t);
		break;
	case'7':
		Beep(si, t);
		break;
	case'e':
		cout << endl;
		break;
	case'm':
		doo = 523;
		re = 578;
		mi = 659;
		fa = 698;
		so = 784;
		la = 880;
		si = 988;
		setting.vocal = 'm';
		break;
	case'l':
		doo = 262;
		re = 294;
		mi = 330;
		fa = 349;
		so = 392;
		la = 440;
		si = 494;
		setting.vocal = 'l';
		break;
	case'h':
		doo = 1046;
		re = 1175;
		mi = 1318;
		fa = 1480;
		so = 1568;
		la = 1760;
		si = 1976;
		setting.vocal = 'h';
		break;
	case'+':
		t += 50;
		setting.time = setting.time + 50;
		break;
	case'-':
		if (t > 50)
		{
			t -= 50;
			setting.time = setting.time - 50;
			break;
		}
		else
		{
			cout << "Error: Duration too short" << endl;
			break;
		}
	case's':
		cout << endl;
		if (setting.vocal == 'l')
			cout << "Low pitch:" << setting.time << endl;
		else if (setting.vocal == 'm')
			cout << "Medium pitch:" << setting.time << endl;
		else
			cout << "High pitch:" << setting.time << endl;
		break;
	case'?':
		cout << "Help:" << endl << "1. Input 1-7 for do, re, mi, fa, so, la, si" << endl << "2. Default is Medium pitch. Input 'h', 'm', 'l' for High, Medium, Low pitch" << endl << "3. Input '+' / '-' to increase/decrease beep duration" << endl << "4. Input 'e' for newline" << endl << "5. Input 's' to show current settings" << endl << "6. Input '?' for help" << endl << "7. Input '0' to exit" << endl;
		break;
	default:
		cout << "Invalid input";
		break;
	}

}
int main()
{
	
	cout << "Keyboard Piano" << endl << "Developer: Qiren" << endl << "References:" << endl << "v1t1p9hvbd.C++中发声函数Beep详解" << endl << "ziwulan.制作C++电子琴" << endl;
	for (;;)
	{
		cout << "Select mode: 'a' for Play mode, 'b' for Compose/Playback mode, '0' to exit" << endl;
		char choice;
		cin >> choice;
		if (choice == 'a')
		{
			cout << "Help:" << endl << "1. Input 1-7 for do, re, mi, fa, so, la, si" << endl << "2. Default is Medium pitch. Input 'h', 'm', 'l' for High, Medium, Low pitch" << endl << "3. Input '+' / '-' to increase/decrease beep duration" << endl << "4. Input 'e' for newline" << endl << "5. Input 's' to show current settings" << endl << "6. Input '?' for help" << endl << "7. Input '0' to exit" << endl;
			for (;;)
			{
				char o = _getche();
				if (o != '0')
					play(o);
				else
					goto P;
			}
		}
		else if (choice == 'b')
		{
			for (;;)
			{
				cout<< "Input 'w' to write, 'r' to read and play, '0' to exit. Note: Space or '0' terminates playback." << endl;
				char cho2;
				cin >> cho2;
				char data[10000];
				if (cho2 == 'w')
				{
					ofstream outfile;
					outfile.open("sheet_music.txt");

					cout << "Type to edit sheet music:" << endl;
					cin.getline(data, sizeof(data));
					outfile << data << endl;
					outfile.close();
				}
				else if (cho2 == 'r')
				{
					ifstream infile;
					infile.open("sheet_music.txt");

					cout << "Reading sheet music:" << endl;
					infile >> data;
					cout << data << endl;
					for (int u = 0; u < sizeof(data) && u != 0; u++)
					{
						play(data[u]);
					}
					infile.close();
				}

				else if (cho2 == '0')
					goto P;
			}
		}
		else if (choice == '0')
			goto P;
	}
	P:
return 0;
}
