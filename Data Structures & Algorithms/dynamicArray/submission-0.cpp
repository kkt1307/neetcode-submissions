class DynamicArray {
    int* array;
    int size = 0;
    int capacity;
    int j;
public:
    
    DynamicArray(int capacity) {
        this->capacity = capacity;
        this->array = new int[this->capacity];
    }

    int get(int i) {
        return array[i];
    }

    void set(int i, int n) {
        array[i] = n ;
    }

    void pushback(int n) {
        if(size == capacity){
            resize();
        }
        array[size] = n;
        size++;
    }

    int popback() {
        size--;
        return array[size];
    }

    void resize() {
        capacity = 2*capacity;
        int* nwarr = new int[capacity];
        for(int i = 0; i < size; i++){
            nwarr[i] = array[i];
        }
        delete[] array;
        array = nwarr;
    }

    int getSize() {
        return size ;
    }

    int getCapacity() {
        return capacity;
    }
};
