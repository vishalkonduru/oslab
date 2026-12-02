# Operating Systems Lab Programs

All 22 C programs are kept directly in the repository root, with numbered filenames matching the experiment order.

## Requirements
- Linux, Ubuntu, WSL, or a Linux VM
- GCC compiler
- POSIX threads and semaphores for the multithreading experiments

Install GCC on Ubuntu:
```bash
sudo apt update
sudo apt install build-essential
```

## Compile and run
For a normal program:
```bash
gcc 05_fork_process.c -o fork_process
./fork_process
```

For programs using pthreads or POSIX semaphores, add `-pthread`:
```bash
gcc 11_pthreads.c -o pthreads -pthread
./pthreads
```

For the compilation-process experiment:
```bash
gcc -E 01_compilation_process.c -o program.i
gcc -S 01_compilation_process.c -o program.s
gcc -c 01_compilation_process.c -o program.o
gcc program.o -o program
./program
```

For object-file analysis:
```bash
gcc -c 02_object_file_analysis.c -o object_file.o
file object_file.o
nm object_file.o
objdump -d object_file.o
```

## Program index
1. Compilation process
2. Object file analysis
3. System calls
4. Mini shell
5. Process creation using fork()
6. Parent-child process communication
7. Process states simulation
8. Process Control Block (PCB) simulation
9. IPC using a pipe
10. Bidirectional pipes
11. Pthreads
12. Multithreading vs multiprocessing
13. Thread synchronization
14. FCFS scheduling
15. SJF scheduling
16. Round Robin scheduling
17. Priority scheduling
18. Producer-consumer problem
19. Reader-writer problem
20. Dining philosophers problem
21. Deadlock detection using a Resource Allocation Graph
22. Banker's algorithm

Note: The process-state and PCB programs are educational simulations. POSIX process and thread examples are intended for Linux, WSL, or a Linux VM.
