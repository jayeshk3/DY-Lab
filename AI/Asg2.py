from collections import deque

def shortest_path(maze, start, end):
    rows = len(maze)
    cols = len(maze[0])

    queue = deque([start])
    visited = {start}
    parent = {start: None}

    directions = [
        (-1, 0),  
        (1, 0),   
        (0, -1),  
        (0, 1)    
    ]

    while queue:
        r, c = queue.popleft()

        if (r, c) == end:
            break

        for dr, dc in directions:
            nr, nc = r + dr, c + dc

            if (0 <= nr < rows and
                0 <= nc < cols and
                maze[nr][nc] == 0 and
                (nr, nc) not in visited):

                visited.add((nr, nc))
                parent[(nr, nc)] = (r, c)
                queue.append((nr, nc))

    if end not in parent:
        print("No path found")
        return

    path = []
    current = end

    while current is not None:
        path.append(current)
        current = parent[current]

    path.reverse()

    print("Path:")
    print(" -> ".join(map(str, path)))
    print("Steps:", len(path) - 1)


maze = [
    [0, 0, 1, 0],
    [1, 0, 1, 0],
    [0, 0, 0, 0],
    [0, 1, 1, 0]
]

shortest_path(maze, (0, 0), (3, 3))