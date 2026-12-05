#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

class DynamicArray{
    private:
        int* arr;
        int size;

    public:
        DynamicArray(int n);

        ~DynamicArray();

        //rule of 3 copying
        DynamicArray(const DynamicArray& other);

        DynamicArray& operator = (const DynamicArray& other);

        //rule of 5 - moving
        DynamicArray(DynamicArray&& other);

        DynamicArray& operator = (DynamicArray&& other);

        //regular member function
        void setValue(int index, int value);
        void display() const;
}; 

#endif