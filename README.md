# Amazed

A maze-solving program in C that guides multiple robots to an exit using pathfinding, built with a teammate.

> This is a school project completed as part of my Bachelor's coursework in Computer Science at Epitech.

## About

Amazed parses a maze description (rooms, tunnels, robot positions) from input, then computes the shortest path for each robot to the exit using a graph-search algorithm (BFS-style shortest path over rooms/tunnels — `shortest_path.c`, `queue_utils.c`, `path_utils.c`), and outputs the sequence of moves for each robot (`make_moves.c`, `move_bot.c`).

## What I did

Group project (2 people). I worked on the parsing layer (`parse.c`, `fill_rooms.c`, `fill_tunnels.c`, `fill_number_robot.c`) and contributed to the pathfinding and move-generation logic, alongside a teammate who worked on the algorithm/display side.

## Skills

- Graph algorithms (shortest path / BFS on a room-tunnel graph)
- Parsing structured text input into custom data structures
- Queue-based traversal implementation in C
- Collaborative development on a shared C codebase (git workflow, code review)
- Modular project architecture (parsing / algorithm / display cleanly separated)

## Build & run

```sh
make
./amazed < maze_file
```

## Tech stack

C · GNU Make · graph algorithms
