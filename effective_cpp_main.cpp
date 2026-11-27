#include <iostream>
#include <vector>
#include <stdlib.h>
#include <cstring>
#include <string>
#include <cstddef>
#include <memory>
#include "Widget.h"
using namespace std;


// passed by reference-to-const
// passed by pointer-to-const
const int getMax(const int a, const int b) {
    int res = 0;

    return res;
}

int hammingDistance(int a, int b) {

    return 0;
}

// typedef int Widget;
// void f1(const Widget *pw);  // f1 == f2
// void f2(Widget const *pw);
// void f2(Widget *pw);

std::vector<int> vec;
const vector<int>::iterator iter = vec.begin();
vector<int>::const_iterator cIter = vec.begin();

class TextBlock {
public:
    char& operator[](std::size_t position) {
        return text[position];
    }

    const char& operator[](std::size_t position) const {
        return text[position];
    }

private:
    std::string text;
};


#define ASPECT_RATIO 1.653
const float ASPECTRatio = 1.653;
static const float PI = 3.14;

enum Winter {
    Spring = 0,
    Winter = 3,
};

class GamePlayer {
private:
    enum {
        NumTurns = 5,
    };
    static const size_t NumPlayer = 9;
    int playerID;
    int scores[NumTurns];
    GamePlayer(std::size_t pID,std::size_t * const scores):playerID(pID){
        //这里给的厨师化参数列表才是厨师化给值。
        playerID = pID+1;//这里是赋值
        memset(scores,0,sizeof(scores)*NumTurns);
    }
};

class CTextBlock {
private:
    char* pText;
    mutable std::size_t textLength;
    mutable bool lengthThisValid;//mutable 
    
public:
    std::size_t length() const {
        // Logical constness;
        // stand for bitwise constness
        if (!lengthThisValid) {
            textLength = std::strlen(pText);
            lengthThisValid = true;
        }
        return this->textLength;
    }

    const char& operator[](std::size_t position) const {
        return pText[position];

    }

    char& operator[](std::size_t position) {
        return static_cast<char&>(
            const_cast<CTextBlock&>(*this)[position]
        );
    }
};


class FileSystem {
private:

public:
    std::size_t NumDisks() const {return 0;};  // 惰行合一（图片注释）
};

// extern FileSystem tfs;
class Directory {
public:
    Directory(size_t a);
};

// Singleton
// FileSystem tfs;
// Directory::Directory(size_t a) {
//     std::size_t disks = tfs.NumDisks();
// }

FileSystem& tfs() {
    static FileSystem tfs;
    return tfs;
}

Directory& tempDir() {
    static Directory td(6);
    return td;
}

Directory::Directory(size_t a) {
    std::size_t disks = tfs().NumDisks();
}

Directory& tempDir2() {
    static Directory td(9);
    return td;
}
// non local static
// local static
Directory tmpDir();
//
// class Empty{};
class Empty{
    public:
    Empty(){};//constructor
    ~Empty(){};//deconstructor
    Empty(const Empty *rhs){};//copy constructor
    const Empty& operator=(const Empty &rhs){return *this;};//copy assignment operator
};
template<typename T>
class NameObject{
    public:
    // NameObject(const char*name,const T& value){
    //     this->nameValue = name;
    //     // this->objectValue = value;
    // };//constructor
    NameObject(string& name,const T& value):nameValue(name),objectValue(value){
        // this->nameValue = name;
        // this->objectValue = value;
    };
    ~NameObject(){};//deconstructor
    NameObject(const NameObject *rhs){};//copy constructor
    const NameObject& operator=(const NameObject &rhs){return *this;};//copy assignment operator
    private:
    // std::string nameValue;
	// T objectValue;
    std::string& nameValue;
    const T objectValue;
};

const void ConstUsageExam();

class Uncopyable{
    public:
    Uncopyable(){};//constructor
    ~Uncopyable(){};//deconstructor
    private:
    Uncopyable(const Uncopyable& rhs){};
    const Uncopyable& operator=(const Uncopyable& rhs){return *this;};

};
//阻止对象创建的时候去调用个对象所属类的拷贝构造函数和复制拷贝运算符，
//可以通过将拷贝构造函数和拷贝复制运算服胜名维斯有属性以及使用一个师有继承方式去继承一个uncopyable
class HomeForSale:private Uncopyable{
    public:
    HomeForSale(){};//constructor
    ~HomeForSale(){};//deconstructor
    private:
    HomeForSale(const HomeForSale& rhs){};
    const HomeForSale& operator=(const HomeForSale& rhs){return *this;};
};
// class HomeForSale{
//     public:
//     HomeForSale(){};//constructor
//     ~HomeForSale(){};//deconstructor
//     private:
//     HomeForSale(const HomeForSale& rhs){};
//     const HomeForSale& operator=(const HomeForSale& rhs){return *this;};
// };
HomeForSale hfs;
// HomeForSale hfs2(hfs);//error

//virtual function
class TimeKeeper{
    //base class\derivedclass; also abstract class
    public:
    TimeKeeper(){};
    virtual ~TimeKeeper(){};
    // 在类的继承机制引入进来之后，
    //防止调用玩眼神那之后，无法调用被衍生类的析构函数
    TimeKeeper(const TimeKeeper& rhs){};
    const TimeKeeper& operator=(const TimeKeeper& rhs){return *this;};

    private:
};
class AutomicTimer:public TimeKeeper{};
class WaterTimer:public TimeKeeper{};
class WristTimer:public TimeKeeper{};
//base class:otehr class====1:n
//多态性质的base class适用于加上虚函数的方式实现他的析构函数
TimeKeeper* getKeeperTimer(){return new AutomicTimer();};

class Pointer{
    public:
    Pointer(int xCoodr,int yCoodr):x(xCoodr),y(yCoodr){};//constructor
    virtual ~Pointer(){};//deconstructor
    Pointer(const Pointer& rhs){};//copy constructor
    const Pointer& operator=(const Pointer& rhs){return *this;};//copy assignment operator
    private:
    int x,y;
};
Pointer p(1,2);

class SpecialString:public std::string{
    public:
    SpecialString(const std::string& s):std::string(s){};//constructor
    ~SpecialString(){};//deconstructor
    SpecialString(const SpecialString& rhs){};//copy constructor
    const SpecialString& operator=(const SpecialString& rhs){return *this;};
    //copy assignment operator

};

class AWOV{
    public:
    virtual ~AWOV()=0;
    private:
};
AWOV::~AWOV(){};
//polymorphic base class

void doSomething(){
    vector<Widget>v;
    //deconstruction will call the destructor of Widget
}
class DBConnection{
    public:
    static DBConnection Create(){return *(new DBConnection());};
    void close(){};
    DBConnection(){};
    ~DBConnection(){};

    private:
};
class DBConn{
    public:
    DBConn(DBConnection db):db(db){};
    void close(){
        db.close();
        closed = true;
    };
    ~DBConn(){
        if(!closed){
             try{
                db.close();
            }
            catch(const std::exception& e){
                std::abort();//退出程序
                //或者什么都不做，吞下异常
            } 
        }
    };
    private:
    DBConnection db;
    bool closed;
};
void doSomethingWithDB(){
    DBConn db(DBConnection::Create());
}

//do not call the virtual function in constructor or deconstructtor
class Transaction{
    public:
    Transaction(){
        // LogTransaction();
        //directly call the pure virtual function in constructor or deconstructor
        // will cause a loop 
    };
    explicit Transaction(const std::string& Loginfo){
        LogTransaction(Loginfo);
    };
    ~Transaction(){};
    virtual void LogTransaction()const{
        cout<<"virtual LogTransaction in the Transaction"<<endl;
    };
    //modified to another version
    void LogTransaction(const std::string& Loginfo)const{
        cout<<"non-virtual LogTransaction in the Transaction"<<endl;
    };
    // virtual void LogTransaction()const=0;
    //forbid to call the pure virtual function in constructor or deconstructor
    private:
    
};
class BuyTransaction:public Transaction{
    public:
    ~BuyTransaction(){};
    BuyTransaction(){
        cout<<"BuyTransaction constructor"<<endl;
    };
    BuyTransaction(const std::string& par):Transaction(CreateString(par)){}
    virtual void LogTransaction()const{
        cout<<"LogTransaction in the BuyTransaction"<<endl;
    };
    private:
    static const std::string CreateString(std::string par){return par;};
};
class SellTransaction:public Transaction{
    public:
    ~SellTransaction(){};
    SellTransaction(){};
    virtual void LogTransaction()const{
        cout<<"LogTransaction in the SellTransaction"<<endl;
    };
    private:
};
BuyTransaction b;

void LogCall(const std::string& funcName){
    cout<<"Logcall in the "<<funcName;
}
class Date{
    public:
    Date(){};
    ~Date(){};
    private:

};
class Customer{
    public:
    Customer(){};
    ~Customer(){};
    Customer(const Customer& rhs):name(rhs.name){
        LogCall("Customer copy constructor.\n");
    };
    const Customer& operator=(const Customer& rhs){
        LogCall("Customer copy assignment operator.\n");
        name= rhs.name;
        return *this;
    };
    private:
    std::string name;
    // Date lastTransaction;
};
class PriorityCustomer:public Customer{
    public:
    PriorityCustomer(){};
    ~PriorityCustomer(){};
    PriorityCustomer(const PriorityCustomer& rhs):Customer(rhs){
        LogCall("PriorityCustomer copy constructor.\n");
    };
    const PriorityCustomer& operator=(const PriorityCustomer& rhs){
        LogCall("PriorityCustomer copy assignment operator.\n");
        Customer::operator=(rhs);
        priority = rhs.priority;
        return *this;
    };
    
    private:
    int priority;
};
/******* */
// RAII Resources Management is Initialization
//memory 
//mutex locks
//file descriptor 
//sockets

class Investment{
    public:

    private:

};
Investment* CreateInvestment(){
    return new Investment();
}
void doSomethingWithInv(){
    Investment *inv = CreateInvestment();
    std::unique_ptr<Investment>pInv(CreateInvestment());
    std::unique_ptr<Investment>pInv3 = std::move(pInv);
    // pInv3 = pInv;
    pInv3.release();
    pInv3.reset();
    std::shared_ptr<Investment>pInv2(CreateInvestment());
    std::shared_ptr<Investment>pInv4(pInv2);
    //RCSP resources Counting Smart Pointer
    pInv4 = pInv2;
    //auto_ptr already was removed in the c++98, you shall use unique_ptr instead.
}
class Mutex{};
void lock(Mutex *pm){};
void unlock(Mutex *pm){};
class Lock:public Uncopyable{
    public:
    explicit Lock(Mutex *pm):mutexPtr(pm,unlock){
        lock(mutexPtr.get());//acquire the mux
    };
    ~Lock(){
        // unlock(mutexPtr);
    };

    // Lock(const Lock& rhs){};
    private:
    const Lock& operator=(const Lock&rhs){return *this;};
    // 禁止进行拷贝
    //一直接禁止，二是使用shared_ptr来管理资源
    // Mutex *mutexPtr;
    std::shared_ptr<Mutex> mutexPtr;//RCSP resources Counting Smart Pointer
};
void useSameFormDelAndNew(){
    std::string* s = new std::string[100];
    delete[] s;
    //distingguish the difference between class arry and class
    //new A[xx]
    //delete[] A
}





int effective_cpp_main() {
    Mutex m1;
    Lock ml1(&m1);
    // Lock ml2(ml1);

    Customer cc;
    Customer bb = cc;
    cc = bb;
    PriorityCustomer pp,pp2;
    pp2 = pp;

    Empty e;//constructor deconstructor
    Empty e3(e);//copy constructor 
    Empty e2 = e;//copy assignment operator
    size_t m = -96834;  // size_t is a type name of unsigned int64
    // NameObject<int>no1("Smallest Prime Number: " ,2);
    // NameObject<int>no2(no1);
    std::string newDog("DogNew");
    std::string oldDog("DogOld");
    NameObject<int>p(newDog,2);
    cout<<"sizeof p ="<<sizeof(p)<<endl;
    NameObject<int>s(oldDog,36);
    p = s;
    TimeKeeper* ptk = getKeeperTimer();
    delete ptk;
    SpecialString *pss = new SpecialString("Impending Doom");
    std::string *ps;
    ps = pss;
    delete ps;//ps指向的空间就泄漏了。

    // BuyTransaction b;
    b.LogTransaction();

    // ConstUsageExam();
    return 0;
}


const void ConstUsageExam(){
    int n = -2;
    int b = n >> 1;
    std::size_t c = 0;
    b = (unsigned int)n >> 1;
    int a = 10; 
    const int *p = &a;
    // *p = 2;  // 不可以修改这个指针的值
    p++;
    int * const p2 = &a;
    // p2++;
    *p2 = 12; 
}