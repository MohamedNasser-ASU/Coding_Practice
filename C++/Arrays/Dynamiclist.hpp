#ifndef DYNAMIC_LIST_HPP 
#define  DYNAMIC_LIST_HPP

class DynamicList {
    private:
        int* myArr;
        int mySize,Mycapacity;
    public:
        DynamicList(int capacity);
        ~DynamicList();

        void display() const;
};

#endif
