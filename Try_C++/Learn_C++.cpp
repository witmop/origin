// Вывод случайных чисел
#include <iostream>
#include <cmath>
#include <string>
#include <fstream>
// Если возникает ошибка возможно нужно #include <time.h>
using namespace std;

// int main(){
//     srand(time(NULL));     //убирает зависимость от времени(теперь при вызове программы каждый раз новое число)
//     int result= 1+ rand() %20; //число от 1 то 20
//     cout<<result<<endl;
//     return 0;
// }

// Циклы
// int main(){
//     for (int i=0;i<12;i+=2){
//         cout<<"Cycles for: "<<i<<endl;
//     }
//     int j=1;
//     while (j<33){
//         j*=2;
//         cout<<"Cycles while: "<<j<<endl;
//     }
//     int k=100;
//     do {            //отличие от while в том что цикл в любом случае сработает хотя бы 1 раз
//         k-=10;
//         cout<<"Cycles do while: "<<k<<endl; 
//     } while(k<10);
//     return 0;
// }


// Операторы в циклах
// int main(){
//     for (int i=0;i<15;i+=2){
//         cout<<"EL: "<<i<<endl;
//         // if (i==10){
//         //     break;
//         // }
//     }
// }


// Массивы в данных

// int main(){
//     int nums[3];
//     for (int i=0;i<3;i++){
//         nums[i]=pow(i,2);
//         cout<<nums[i]<<endl;
//     }
//     float nums2[3]={228,322,52};
//     cout<<nums2[0]<<endl;

//     float numbers[5];
//     for (int i=0;i<5;i++){
//     cout<<"Enter number: "<<endl;
//     cin>>numbers[i];
//     }
//     int nums_sum=0;
//     float min=numbers[0];
//     for (int el=0; el<5;el++){
//         nums_sum+=numbers[el];
//         if (numbers[el]<min){
//             min=numbers[el];
//         }
//     }
//     cout<<"Сумма "<<nums_sum<<endl;
//     cout<<"Минимальное число "<<min<<endl;
//     return 0;

// }


// Многомерные массивы

// int main(){
//     int matrix[3][2]={{1,2},{3,4},{5,6}};
//     cout<<matrix[0][1]<<endl;
//     return 0;
// }


// Динамический массив данных

// int main(){
//     int *nums=new int[3];   // выделили память
//     nums[0]=45;
//     cout<<nums[0]<<endl;
//     delete[] nums;        // очистка памяти или просто delete nums если переменная

//     return 0;

// }


// Работа со строками и символами

// int main(){
//     char word[]={'H','i'};  //так бы пришлось делать в C
//     for (int i=0;i<2;i++){
//         cout<<word[i];
//     }
//     cout<<endl;
//     string words = "Hello world!";
//     cout<<words<<endl;
//     cout<<words[1]<<endl;
//     getline(cin,words);
//     cout<<"New words: "<<words<<endl;
//     return 0;
// }


// Создание функций

// void - если функция ничего не возвращает

// void print(string word);        // скелет функции (даёт возможность перенести саму функцию вниз)

// int add(int a,int b){
//     return a+b;
// }

// int main(){
//     string func_word="мир";
//     print("пир");       //или print(func_word) 
//     int result;
//     result=add(5,3);
//     cout<<result<<endl;
//     return 0;
// }

// void print(string word="world"){    
//     cout<<"Hello "<<word<<endl;
// }


// Перегрузка функций

// void print(string word){
//     cout<<word<<endl;
// }

// void print(int word){
//     cout<<word<<endl;
// }

// void add (int a, int b){
//     int res = a+b;
//     print(res);
// }

// void add(int a, int b, int c){
//     int res= a+b+c;
//     print(res);
// }

// int main(){
//     print("some");
//     add(5,10);
    // add(11,11,11);   
//     return 0;
// }


// Указатели и ссылки

// int main(){
//     // Ссылки
//     int num=10;
//     int &a=num;     //теперь a не переменная, а ссылка(почти не занимает место), ссылка -указывает на ячейку, где хранятся данные
//     cout<<&num<<endl;       // выводит ссылку на переменную
//     cout<<&a<<endl;
//     // Указатели
//     int val=12;
//     int *ptrval=&val;
//     cout<<&val<<" - "<< val<<endl;
//     cout<<ptrval<<" - "<<*ptrval<<endl;
//     *ptrval=20;     // меняем знач. переменной
//     ptrval=nullptr; //сбрасываем знач. указателя
//     return 0;
// }
// Пример

// void minimal(int *arr,int len){            //если сделать (int arr[],int len) то кол-во занимаемой памяти увеличится в 2 раза
//     int min=*arr;       //если работаем с указателями, то в указатель передаётся не ввесь массив, а только первый элемент
//     for (int i=0; i<len;i++){
//         if (min>*(arr+i)){
//             min=*(arr+i);
//         }
//     }
//     cout<<"Minimal: "<<min<<endl;
// }

// int main(){
//     int arr[]={5,7,4,5,-2};
//     minimal(arr,5);

//     return 0;
// }


// Работа с файлами

// int main(){
//     // ofstream file("test.txt",ios_base::out);     записываем данные
//     // if (file.is_open()){    //на всякий случай проверяем открыт ли файл             
//     //     file<<"Hello world";
//     //     file.close();
//     // }     
     
//     ifstream file("test.txt");
//     // string temp;
//     // file >> temp;    так считается только первое слово
//     // cout<<temp<<endl;
//     char temp[100];
//     file.getline(temp,100);
//     cout<<temp<<endl;
//     file.close();

//     return 0;
// }


// Структуры данных

// struct Point {
//     int x,y;

// };

// struct Tree {
//     string name;
//     int ages;
//     bool is_alive;
//     float height;
//     Point place;

//     void get_info(){
//         cout<<"Name: "<<name<<endl;
//     }

// };

// int main(){
//     Tree dub;
//     dub.name="Дуб";
//     dub.ages=24;
//     cout<<dub.name<<endl;
//     dub.get_info();
//     dub.place.x=10;
//     dub.place.y=5;
//     cout<<dub.place.x<<endl;
//     return 0;
// }


// Перечисления

// enum Options{       //Options - просто название перечисления
//     open = 4,      // номер первого перечисления = 4, следующее +1
//     close,
//     wait,
//     del
// };

// struct File{
//     float weight;
//     string name;
//     Options options;

// };

// int main(){
//     File my_file;
//     my_file.weight=3.5;
//     my_file.name="text.txt";
//     my_file.options=Options::close;
//     cout<<my_file.options<<endl;        //номер значения в перечислении
//     if (my_file.options==Options::close){
//         cout<<"File is close"<<endl;
        
//     }
//     return 0;

// }


// Обработка исключений

// void divide(float a,float b){
//     if(b==0) throw(100);       //throw("строка") не проходит, нужно выбрасывать число
//     cout<<a/b<<endl;
// }

// int main(){
//     try{
//         divide(6,0);
//     }
//     catch(int err){
//         if (err==100) cout<<"error: Division by zero"<<endl;
//     }
//     return 0;
// }


// Встроенные функции C++

#include <cstring>
#include <cmath>
// int main(){
//     string str1 = "Hello";
//     string str2 = "world";
//     str1.append(str2);
//     str1.pop_back();        //удаляет последний символ
//     str1.push_back('!');        //добавляет последний символ
//     cout<<str1<<endl;
//     // str1.resize(5);      обрезает строк до n символов
//     cout<<str1.length()<<endl;
    
//     return 0;
// }


// ООП

// class Building{
// private:
//     int year;
//     string type;
// public:
//     Building(int y, string t){      // как __init__ в питоне
//         set_data(y,t);
//     }
//     Building(){
//         cout<<"Пустые данные"<<endl;
//     }
//     void set_data(int y,string t){
//         year = y;
//         type = t;
//     }
//     void  get_info(){
//         cout<< "Type: "<<type<<" Year: "<<year<<endl;
//     } 
//     ~Building (){       // деструктор (вызывается во время удаления объекта)
//         cout<<"Удаление объекта"<<endl;
//     }

// };

// int main(){
//     Building school(2000,"Колледж");
//     // school.set_data(2000,"Школа");
//     // school.get_info();
//     school.get_info();
//     return 0;
// }


// Дружественные функции

// class Car; // протоип класса Car нужен для того чтобы в Person в прототипе функции не было ошибки(так как там прописан Car, а программа  до Car ещё не дошла)
// class Person {
// private:
//     int age;
//     string name;
// public:
//     Person (int age,string name){
//         this -> age = age;
//         this -> name = name;
//     }
//     friend void info_car(Car &car, Person &person); //прототип функции
// };

// class Car {
// private:
//     string name;
// public:
//     Car(string name){
//         this -> name = name;
//     }
//     friend void info_car(Car &car, Person &person); 
// };

// void info_car(Car &car,Person &person ){
//     cout<<"Человек с именем: "<<person.name<<" имеет машину "<< car.name<<endl;
// }

// int main(){
//     Car bmw("BMW");
//     Person jhon(22,"Jhon");
//     info_car(bmw,jhon);
//     return 0;
// }


// Дружественные классы

// class Person;
// class Dog{
// private:
//     int health = 100;
// public:
//     friend class Person;
// };

// class Person{
// public:
//     void Damage(Dog& dog){
//         dog.health -= 20;
//         cout<<"Health of animal: "<<dog.health<<endl;
//     }
//     void Health(Dog& dog){
//         dog.health+=10;
//         cout<<"Health of animal: "<<dog.health<<endl;
//     }
//     void Kill(Dog& dog){
//         dog.health = 0;
//         cout<< "Такая фигня собчка:("<<endl;
//     }
// };

// int main(){
//     Dog skuby;
//     Person alex;
//     alex.Damage(skuby);
//     alex.Health(skuby);

//     return 0;
// }


//Наследование

class PC {
private:
    int diagonal;
    string os;
public:
    PC(int diagonal, string os){
        this -> diagonal = diagonal;
        this -> os = os;
    } 
    void get_info(){
        cout<<"Операционная система: "<<os<<endl;
    }
};

class Laptop: public PC {
private:
    float weight;
public:
    Laptop(int diagonal, string os, float weight): PC(diagonal,os){     //обращаемся к конструктору род. класса
        this -> weight = weight;
    }
    void get_info() {
        PC::get_info();     //вызываем метод из класса родителя
        cout<<"Вес: "<<weight<<endl;
    }
};

int main(){
    Laptop lap1(14,"Macos",1.3);
    lap1.get_info();
    return 0;
}