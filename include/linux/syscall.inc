# linux/syscall.inc — Linux x86_64 syscall numbers & raw invoke macros (GNU Assembler)
# Namespace prefix: linux_ / LINUX_

.ifndef LINUX_SYSCALL_INC
.equ LINUX_SYSCALL_INC, 1

.include "gas-macros/equ.inc"

# File & I/O
gas_enum LINUX_, 0, READ, WRITE, OPEN, CLOSE, STAT, FSTAT, LSTAT, POLL
gas_equ LINUX_, "LSEEK, 8", "IOCTL, 16", "PREAD64, 17", "PWRITE64, 18", "ACCESS, 21", "PIPE, 22"
gas_equ LINUX_, "DUP, 32", "DUP2, 33", "FCNTL, 72", "FSYNC, 74", "TRUNCATE, 76", "FTRUNCATE, 77"
gas_equ LINUX_, "GETCWD, 79", "CHDIR, 80", "RENAME, 82", "MKDIR, 83", "RMDIR, 84", "LINK, 86"
gas_enum LINUX_, 87, UNLINK, SYMLINK, READLINK, CHMOD, FCHMOD
gas_equ LINUX_, "GETDENTS64, 217", "OPENAT, 257", "MKDIRAT, 258", "UNLINKAT, 263", "RENAMEAT, 264"
gas_equ LINUX_, "LINKAT, 265", "READLINKAT, 267", "PIPE2, 293"

# Memory
gas_enum LINUX_, 9, MMAP, MPROTECT, MUNMAP, BRK
.equ LINUX_MREMAP,        25
.equ LINUX_MADVISE,       28

# Process & Signals
gas_equ LINUX_, "NANOSLEEP, 35", "GETPID, 39", "CLONE, 56", "FORK, 57", "VFORK, 58", "EXECVE, 59"
gas_enum LINUX_, 60, EXIT, WAIT4, KILL, UNAME
gas_equ LINUX_, "GETUID, 102", "GETGID, 104", "GETEUID, 107", "GETEGID, 108", "GETPPID, 110"
gas_equ LINUX_, "GETTID, 186", "CLOCK_GETTIME, 228", "EXIT_GROUP, 231", "GETRANDOM, 318"

# Networking
gas_enum LINUX_, 41, SOCKET, CONNECT, ACCEPT, SENDTO, RECVFROM
gas_enum LINUX_, 48, SHUTDOWN, BIND, LISTEN
gas_equ LINUX_, "SETSOCKOPT, 54", "GETSOCKOPT, 55", "ACCEPT4, 288"

# Raw syscall invoke macros (note: kernel clobbers %rcx and %r11)
# asmr-api: in: syscall number operand, preloaded syscall argument registers | clobber: rax, rcx, r11 | ret: raw kernel result in rax
.macro linux_syscall0 nr
    movq  \nr, %rax
    syscall
.endm

# Keep the 32-bit instruction encoding when the syscall number is loaded into eax.
# asmr-api: in: 32-bit syscall number operand, preloaded syscall argument registers | clobber: rax, rcx, r11 | ret: raw kernel result in rax
.macro linux_sysl nr
    movl  \nr, %eax
    syscall
.endm

# asmr-api: in: syscall number operand, first argument operand | clobber: rax, rcx, rdi, r11 | ret: raw kernel result in rax
.macro linux_syscall1 nr, a1
    movq  \nr, %rax
    movq  \a1, %rdi
    syscall
.endm

# asmr-api: in: syscall number operand, first argument operand, second argument operand | clobber: rax, rcx, rsi, rdi, r11 | ret: raw kernel result in rax
.macro linux_syscall2 nr, a1, a2
    movq  \nr, %rax
    movq  \a1, %rdi
    movq  \a2, %rsi
    syscall
.endm

# asmr-api: in: syscall number operand, first argument operand, second argument operand, third argument operand | clobber: rax, rcx, rdx, rsi, rdi, r11 | ret: raw kernel result in rax
.macro linux_syscall3 nr, a1, a2, a3
    movq  \nr, %rax
    movq  \a1, %rdi
    movq  \a2, %rsi
    movq  \a3, %rdx
    syscall
.endm

.endif
