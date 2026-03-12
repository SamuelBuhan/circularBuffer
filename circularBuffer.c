#include <stdbool.h>
#include <stdio.h>
#define SIZE 10

struct CircularBuffer {
    int buffer[SIZE];
    int head;
    int tail;
    int count;
};


void initBuffer(struct CircularBuffer* cb) {
    cb->head = 0;
    cb->tail = 0;
    cb->count = 0;
}

bool isFull(struct CircularBuffer* cb){
    return cb->count == SIZE;
}

bool isEmpty(struct CircularBuffer* cb){
    return cb->count == 0;
}

bool push(struct CircularBuffer* cb, int value) {
    if (isFull(cb)){
        return false; // Buffer is full, cannot add new element
    }

    cb->buffer[cb->head] = value;
    cb->head = (cb->head + 1) % SIZE;
    cb->count++;

    return true;
}

bool pop(struct CircularBuffer* cb, int* out_value){
    if (isEmpty(cb)){
        return false; // Buffer is empty, cannot remove element
    }

    *out_value = cb->buffer[cb->tail];
    cb->buffer[cb->tail] = 0; // Clear the value
    cb->tail = (cb->tail + 1) % SIZE;
    cb->count--;
    return true;
}



int main() {
    struct CircularBuffer cb;
    initBuffer(&cb);
    
    // Example usage
    // Add elements to the buffer, remove elements, etc.
    push(&cb, 5);
    push(&cb, 10);
    push(&cb, 15);
    
    // Remove elements from the buffer
    int value = 0;
    for (int i = 0; i < 4; i++) {
        if (pop(&cb, &value)){
            printf("Popped value: %d\n", value);
        } else {
            printf("Buffer is empty, cannot pop.\n");
        }
    }

    return 0;
}