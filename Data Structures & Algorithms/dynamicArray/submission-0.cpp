class DynamicArray {

private: int *arr;
         int length;
         int capacity;
public:
        // Constructor to initialize the dynamic array
        DynamicArray(int capacity) : capacity(capacity), length(0) { arr = new int[capacity]; }

        ~DynamicArray() { delete[] arr; }

        // Prevent shallow copies of the owned buffer.
        DynamicArray(const DynamicArray&) = delete;
        DynamicArray& operator=(const DynamicArray&) = delete;
    

    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if (length == capacity) {
            resize();
        }
        arr[length] = n;
        length++;
    }

    int popback() {
        length--;
        return arr[length];
    }

    void resize() {
        capacity *= 2;
        int* newArr = new int[capacity];
        for (int i = 0; i < length; i++) {
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
    }

    int getSize() {
        return length;
    }

    int getCapacity() {
        return capacity;
    }
};
