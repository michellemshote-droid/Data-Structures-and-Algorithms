# BFS and DFS Algorithms

This document presents the algorithms and pseudocode for Breadth-First Search (BFS) and Depth-First Search (DFS).

## A. Breadth-First Search (BFS) Algorithm

### Steps

1. Start.
2. Create an empty queue.
3. Mark the starting vertex as visited.
4. Insert the starting vertex into the queue.
5. While the queue is not empty:
   - Remove the front vertex from the queue.
   - Display the vertex.
   - Visit all its unvisited adjacent vertices.
   - Mark them as visited and insert them into the queue.
6. Stop.

### Pseudocode

```text
BFS(Graph, Start)

1. Create an empty Queue
2. Mark Start as visited
3. Insert Start into Queue

4. WHILE Queue is not empty DO
      a. Vertex = Remove front element
      b. Print Vertex

      c. FOR each adjacent vertex of Vertex DO
            IF adjacent vertex is not visited THEN
                Mark it as visited
                Insert it into Queue
            END IF
         END FOR
   END WHILE

5. STOP
```

---

## B. Depth-First Search (DFS) Algorithm

### Steps

1. Start.
2. Create an empty stack.
3. Push the starting vertex onto the stack.
4. While the stack is not empty:
   - Pop the top vertex.
   - If it has not been visited, mark it as visited.
   - Display the vertex.
   - Push all its unvisited adjacent vertices onto the stack.
5. Stop.

### Pseudocode

```text
DFS(Graph, Start)

1. Create an empty Stack
2. Push Start into Stack

3. WHILE Stack is not empty DO
      a. Vertex = Pop top element

      b. IF Vertex is not visited THEN
            Mark Vertex as visited
            Print Vertex

            FOR each adjacent vertex of Vertex DO
                IF adjacent vertex is not visited THEN
                    Push adjacent vertex into Stack
                END IF
            END FOR
         END IF
   END WHILE

4. STOP
```
