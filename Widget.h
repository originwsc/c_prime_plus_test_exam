#ifndef WIDGET_H
#define WIDGET_H
#include <vector>

namespace std_test{
    template<typename T>
    void swap(T&a,T&b){
        T temp(a);
        a = b;
        b = temp;
    }
}
//throw exception during the swap function
//piml pattern piml----pointer to implentation
class WidgetImpl{
    public:
    WidgetImpl(){};
    ~WidgetImpl(){};

    private:
    int a,b,c;
    std::vector<int> v;
};
class Widget{
    public:
    Widget(){};
    ~Widget(){};//happen a exception here
    Widget(const Widget& rhs){};
    // const Widget& operator=(const Widget&rhs){
    //     int *pOrig = pb;
    //     pb = new int(*rhs.pb);
    //     delete pOrig;
    //     return *this;
    // };
    // x=y=z=A(...);//object self assignment
    const Widget& operator=(const Widget&rhs){
        Widget tmp(rhs);
        swap(tmp);
        *pImpl = *(rhs.pImpl);//copy the content of rhs.pImpl to pImpl
        return *this;
    };
    void swap(Widget& other){
        using std::swap;
        swap(pImpl,other.pImpl);
    }
    private:

    void swap(const Widget&rhs){};
    int *pb;
    WidgetImpl *pImpl;
};
namespace WidgetStuff{
    //throw exception during the swap function
    //piml pattern piml----pointer to implentation
    template<typename T>
    class WidgetImpl{
        public:
        WidgetImpl(){};
        ~WidgetImpl(){};

        private:
        int a,b,c;
        std::vector<int> v;
    };
    template<typename T>
    class Widget{
        public:
        Widget(){};
        ~Widget(){};//happen a exception here
        Widget(const Widget& rhs){};
        // const Widget& operator=(const Widget&rhs){
        //     int *pOrig = pb;
        //     pb = new int(*rhs.pb);
        //     delete pOrig;
        //     return *this;
        // };
        // x=y=z=A(...);//object self assignment
        const Widget& operator=(const Widget&rhs){
            Widget tmp(rhs);
            swap(tmp);
            *pImpl = *(rhs.pImpl);//copy the content of rhs.pImpl to pImpl
            return *this;
        };
        void swap(Widget& other){
            using std::swap;
            swap(pImpl,other.pImpl);
        }
        private:

        void swap(const Widget&rhs){};
        int *pb;
        WidgetImpl<T> *pImpl;
    };
    template<typename T>
    void swap(Widget<T>&a,Widget<T>&b){
    //    swap(a.pImpl,b.pImpl);
        a.swap(b);
    }
    template<typename T>
    void doSomthing(T&obj1,T&obj2){
        using std::swap;
        swap(obj1,obj2);//绝对不能使用std::swap()来调用，否则不用会调用Widget<T>::swap()函数
    }
}


#endif