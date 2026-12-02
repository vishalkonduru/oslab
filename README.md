# Operating Systems Lab - Endterm Programs

This repository contains beginner-friendly C programs for all **22 experiments** listed in the CSS2270 Operating Systems Lab endterm announcement.

## Requirements
- Linux or Ubuntu / WSL
- GCC
- POSIX threads and semaphores (included with the usual Linux C toolchain)

Install GCC on Ubuntu:
```bash
sudo apt update
sudo apt install build-essential
```

## Compile and run
Run commands from the repository root. Each program is in its own numbered folder.

For a normal C program:
```bash
gcc 05_fork_process/fork_demo.c -o fork_demo
./fork_demo
```

For programs using pthreads or POSIX semaphores, add `-pthread`:
```bash
gcc 11_pthreads/thread_create.c -o thread_create -pthread
./thread_create
```

For the compilation-process experiment:
```bash
cd 01_compilation_process
gcc -E hello.c -o hello.i       # preprocessing
gcc -S hello.i -o hello.s       # compilation to assembly
gcc -c hello.s -o hello.o       # assemble to object file
gcc hello.o -o hello            # linking
./hello
```

For object-file analysis:
```bash
gcc -c 02_object_file_analysis/object_demo.c -o object_demo.o
file object_demo.o
nm object_demo.o
objdump -d object_demo.o
gcc object_demo.o -o object_demo
./object_demo
```

## Experiment index

| No. | Experiment | Source file |
|---:|---|---|
| 1 | Compilation: preprocessing, compilation and linking | `01_compilation_process/hello.c` |
| 2 | Object files and executable generation | `02_object_file_analysis/object_demo.c` |
| 3 | Simple shell commands using system calls | `03_system_calls/system_calls.c` |
| 4 | Mini shell | `04_mini_shell/mini_shell.c` |
| 5 | Process creation using fork() | `05_fork_process/fork_demo.c` |
| 6 | Parent-child process communication | `06_parent_child_communication/parent_child.c` |
| 7 | Process states and transitions (simulation) | `07_process_states/process_states.c` |
| 8 | Process Control Block (PCB) simulation | `08_pcb_simulation/pcb.c` |
| 9 | IPC using a pipe | `09_pipe_ipc/pipe_ipc.c` |
| 10 | Bidirectional communication using pipes | `10_bidirectional_pipes/bidirectional_pipes.c` |
| 11 | Threads using pthread | `11_pthreads/thread_create.c` |
| 12 | Multithreading vs multiprocessing | `12_multithreading_vs_multiprocessing/compare.c` |
| 13 | Thread synchronization issue and mutex solution | `13_thread_synchronization/synchronization.c` |
| 14 | FCFS scheduling | `14_fcfs_scheduling/fcfs.c` |
| 15 | SJF scheduling | `15_sjf_scheduling/sjf.c` |
| 16 | Round Robin scheduling | `16_round_robin/round_robin.c` |
| 17 | Priority scheduling | `17_priority_scheduling/priority.c` |
| 18 | Producer-consumer using semaphores | `18_producer_consumer/producer_consumer.c` |
| 19 | Reader-writer problem | `19_reader_writer/reader_writer.c` |
| 20 | Dining philosophers problem | `20_dining_philosophers/dining_philosophers.c` |
| 21 | Resource Allocation Graph deadlock detection | `21_deadlock_detection/rag_deadlock.c` |
| 22 | Banker's algorithm | `22_bankers_algorithm/bankers.c` |

## Notes
- Scheduling programs use arrival/burst/priority values entered at runtime and display waiting and turnaround times.
- The process-state and PCB experiments are educational simulations. The OS itself controls real process states and PCB data.
- POSIX examples are intended for Linux. On Windows, use WSL or a Linux VM.
- These are lab-practice reference implementations. Understand the logic and practise typing them independently before the examination.
