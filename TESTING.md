# Testing

1. Enqueue until full
Expected: Queue is full message

2. Dequeue until empty
Expected: Queue is empty message

3. Wrap-around test
Enqueue 5 items
Dequeue 2
Enqueue 2 more
Queue works correctly

4. Mixed operations
Enqueue 10,20,30
Dequeue once
Peek
Correct FIFO order observed