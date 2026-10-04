class MyCircularQueue {
private:
    int front, rear, k;
    vector<int> cQ;
    bool empty, full;
public:
    MyCircularQueue(int k) {
        cQ = vector<int>(k, -1);
        front = -1;
        rear = -1;
        this->k = k;
        empty = true;
        full = false;
    }
    
    bool enQueue(int value) {
        if(front == -1){
            cQ[0] = value;
            front = 0;
            rear = (front + 1)%k;
            empty = false;
            full = front == rear;
            return true;
        }else{
            if(full) return false;
            cQ[rear] = value;
            empty = false;
            rear = (rear + 1) % k;
            full = rear == front;
            return true;
        }
    }
    
    bool deQueue() {
        if(empty) return false;
        front = (front+1) % k;
        empty = rear == front;
        full = false;
        return true;
    }
    
    int Front() {
        if(empty) return -1;
        return cQ[front];
    }
    
    int Rear() {
        if(empty) return -1;
        return cQ[(rear - 1 + k) % k];
    }
    
    bool isEmpty() {
        return empty;
    }
    
    bool isFull() {
        return full;
    }
};