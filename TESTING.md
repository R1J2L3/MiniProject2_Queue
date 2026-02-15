# Testing Documentation

## 1. Enqueue Until Full
Capacity = 3
Enqueue 1, 2, 3
Attempt enqueue 4 → Expect overflow_error

## 2. Dequeue Until Empty
Capacity = 2
Enqueue 10, 20
Dequeue twice
Attempt dequeue again → Expect underflow_error

## 3. Wrap-around Test
Capacity = 3
Enqueue 1,2,3
Dequeue 1
Enqueue 4
Verify queue order is 2,3,4

## 4. Mixed Operations
Enqueue 5
Enqueue 6
Dequeue
Enqueue 7
Check size and peek consistency
