#include<iostream>
#include<string>   //string数据类型操作所需的头文件
#include<windows.h>
using namespace std;

#define MAX 1840

//联系人结构体
struct Person
{
	//姓名
	string UserName;
	//姓别
	string UserSex;
	//年龄
	int UserAge;
	//电话
	string UserPhone;
	//住址
	string UserHome;
};

//通讯录结构体
struct Address_list
{
	//通讯录中保存的联系人数组
	struct Person PersonArray[MAX];

	//通讯录中当前联系人个数
	int UserNumbers;
};

//菜单界面
void ShowMenu() 

//使用封装函数显示菜单主页面
//在main函数中调用

{
	cout << "*****************************" << endl;
	cout << "*****	1.添加联系人	*****" << endl;
	cout << "*****	2.显示联系人	*****" << endl;
	cout << "*****	3.删除联系人	*****" << endl;
	cout << "*****	4.查找联系人	*****" << endl;
	cout << "*****	5.修改联系人	*****" << endl;
	cout << "*****	6.清空联系人	*****" << endl;
	cout << "*****	0.退出系统	*****" << endl;
	cout << "*****************************" << endl;
}

//添加联系人函数体
void AddPerson(Address_list *abs)
{
	//判断通讯录是否已满
	if (abs->UserNumbers == MAX)
	{
		cout << "通讯录数量已满，无法添加" << endl;
		return;
	}
	else//添加联系人
	{
		//姓名
		string Name;
		cout << "请输入姓名" << endl;
		cin >> Name;
		abs->PersonArray[abs->UserNumbers].UserName = Name;

		//性别
		string Sex;
		cout << "请输入性别" << endl;
		cin >> Sex;
		abs->PersonArray[abs->UserNumbers].UserSex = Sex;

		//年龄
		int Age;
		cout << "请输入年龄" << endl;
		cin >> Age;
		abs->PersonArray[abs->UserNumbers].UserAge = Age;

		//电话
		string Telephone;
		cout << "请输入电话" << endl;
		cin >> Telephone;
		abs->PersonArray[abs->UserNumbers].UserPhone = Telephone;

		//住址
		string Home;
		cout << "请输入地址" << endl;
		cin >> Home;
		abs->PersonArray[abs->UserNumbers].UserHome = Home;


		//更新通讯录人数
		abs->UserNumbers++;

		cout << "添加成功" << endl;

		system("pause");//按任意键继续
		system("cls");//清屏操作
	}
}

//显示联系人函数体
void ShowPerson(Address_list *abs)
{
	if (abs->UserNumbers == 0)//通讯录内无人员
	{
		cout << "通讯录未记录联系人" << endl;
		system("pause");
		system("cls");
	}
	else
	{
		for (int i = 0; i < abs->UserNumbers; i++)//遍历通讯录数组
		{
			cout << "姓名：" << abs->PersonArray[i].UserName << "	";
			cout << "性别：" << abs->PersonArray[i].UserSex << "	";
			cout << "年龄：" << abs->PersonArray[i].UserAge << "	";
			cout << "电话：" << abs->PersonArray[i].UserPhone << "	";
			cout << "地址：" << abs->PersonArray[i].UserHome << endl;
		}
		system("pause");
		system("cls");
	}
}

//判断联系人函数体
int juagePerson(Address_list *abs , string ThanName)
{
	for (int i = 0; i < abs->UserNumbers; i++)
	{
		if (ThanName == abs->PersonArray[i].UserName)
		{
			return i;
		}
	}
	return -1;
}

//查找联系人函数体
void FindPerson(Address_list * abs)
{
	string FindName;
	cout << "请输入你要查找联系人的名字" << endl;
	cin >> FindName;
	int i;
	bool septif = false;
	for (i = 0; i < abs->UserNumbers;i++)
	{
		if (FindName == abs->PersonArray[i].UserName)
		{
			septif = true;
			cout << "姓名：" << abs->PersonArray[i].UserName << "	";
			cout << "性别：" << abs->PersonArray[i].UserSex << "	";
			cout << "年龄：" << abs->PersonArray[i].UserAge << "	";
			cout << "电话：" << abs->PersonArray[i].UserPhone << "	";
			cout << "住址：" << abs->PersonArray[i].UserHome << endl;
			system("pause");
			system("cls");
			break;
		}
	}
	if (septif == false)
	{
		cout << "查无此人" << endl;
		system("pause");
		system("cls");
	}
}

//修改联系人函数体
void RevisePerson(Address_list* abs)
{
	string ResiveName;
	cout << "请输入你要修改联系人的名字" << endl;
	cin >> ResiveName;
	bool septif = false;
	for (int i = 0; i < abs->UserNumbers; i++)
	{
		if (ResiveName == abs->PersonArray[i].UserName)
		{
			septif = true;
			string Name;
			cout << "请输入修改后的姓名" << endl;
			cin >> Name;
			abs->PersonArray[i].UserName = Name;

			//性别
			string Sex;
			cout << "请输入修改后的性别" << endl;
			cin >> Sex;
			abs->PersonArray[i].UserSex = Sex;

			//年龄
			int Age;
			cout << "请输入修改后的年龄" << endl;
			cin >> Age;
			abs->PersonArray[i].UserAge = Age;

			//电话
			string Telephone;
			cout << "请输入修改后的电话" << endl;
			cin >> Telephone;
			abs->PersonArray[i].UserPhone = Telephone;

			//住址
			string Home;
			cout << "请输入修改后的地址" << endl;
			cin >> Home;
			abs->PersonArray[i].UserHome = Home;
			system("pause");
			system("cls");
		}
	}
	if (septif == false)
	{
		cout << "查无此人" << endl;
		system("pause");
		system("cls");
	}
}

//清空联系人函数体
void ClearPerson(Address_list*abs)
{
	string septif;
	cout << "你确定要清空通讯录吗（yes/no）" << endl;
	cin >> septif;
	if (septif == "yes")
	{
		abs->UserNumbers = 0;
	}
	else if (septif == "no")
	{
		system("pause");
		system("cls");
	}
	else
	{
		cout << "错误输入" << endl;
		system("pause");
		system("cls");
	}
}

int main() 
{

	//创建通讯录结构体变量
	Address_list abs;
	//初始化当前通讯录人员个数
	abs.UserNumbers = 0;

	int Select = 0;//用于储存用户输入的变量

	while(true)
	{
		ShowMenu();

		cin >> Select;

		switch (Select)
		{
		case 1://添加联系人
			AddPerson(&abs);//利用地址传递可以修改实参
			break;
		case 2://显示联系人
			ShowPerson(&abs);
			break;
		case 3://删除联系人
		{
			string ThanName;
			cout << "请输入你要删除联系人的姓名" << endl;
			cin >> ThanName;
			if ( juagePerson(&abs, ThanName )== -1)
			{
				cout << "查无此人" << endl;
				system("pause");
				system("cls");
			}
			else
			{
				cout << "找到此人" << endl;
				int ret = juagePerson(&abs, ThanName);
				
				for (int i = ret; i < abs.UserNumbers - 1; i++) {
					abs.PersonArray[i] = abs.PersonArray[i + 1];
				}
				cout << "已删除" << endl;

				abs.UserNumbers--;
				system("pause");
				system("cls");
			}

		}
			break;
		case 4://查找联系人
			FindPerson(&abs);
			break;
		case 5://修改联系人
			RevisePerson(&abs);
			break;
		case 6://清空联系人
			ClearPerson(&abs);
			break;
		case 0://退出系统
			cout << "欢迎下次使用" << endl;
			return 0;
			break;
		default:
			break;
		}
	}
	system("pause");
	return 0;
}

