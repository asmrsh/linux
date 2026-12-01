# sys-linux/syscall.inc — Linux x86_64 syscall numbers & raw invoke macros (GNU Assembler)
# Namespace prefix: sys_linux_ / SYS_LINUX_

.ifndef SYS_LINUX_SYSCALL_INC
.equ SYS_LINUX_SYSCALL_INC, 1

# File & I/O
.equ SYS_LINUX_READ,          0
.equ SYS_LINUX_WRITE,         1
.equ SYS_LINUX_OPEN,          2
.equ SYS_LINUX_CLOSE,         3
.equ SYS_LINUX_STAT,          4
.equ SYS_LINUX_FSTAT,         5
.equ SYS_LINUX_LSTAT,         6
.equ SYS_LINUX_POLL,          7
.equ SYS_LINUX_LSEEK,         8
.equ SYS_LINUX_IOCTL,         16
.equ SYS_LINUX_PREAD64,       17
.equ SYS_LINUX_PWRITE64,      18
.equ SYS_LINUX_ACCESS,        21
.equ SYS_LINUX_PIPE,          22
.equ SYS_LINUX_DUP,           32
.equ SYS_LINUX_DUP2,          33
.equ SYS_LINUX_FCNTL,         72
.equ SYS_LINUX_FSYNC,         74
.equ SYS_LINUX_TRUNCATE,      76
.equ SYS_LINUX_FTRUNCATE,     77
.equ SYS_LINUX_GETCWD,        79
.equ SYS_LINUX_CHDIR,         80
.equ SYS_LINUX_RENAME,        82
.equ SYS_LINUX_MKDIR,         83
.equ SYS_LINUX_RMDIR,         84
.equ SYS_LINUX_LINK,          86
.equ SYS_LINUX_UNLINK,        87
.equ SYS_LINUX_SYMLINK,       88
.equ SYS_LINUX_READLINK,      89
.equ SYS_LINUX_CHMOD,         90
.equ SYS_LINUX_FCHMOD,        91
.equ SYS_LINUX_GETDENTS64,    217
.equ SYS_LINUX_OPENAT,        257
.equ SYS_LINUX_MKDIRAT,       258
.equ SYS_LINUX_UNLINKAT,      263
.equ SYS_LINUX_RENAMEAT,      264
.equ SYS_LINUX_LINKAT,        265
.equ SYS_LINUX_READLINKAT,    267
.equ SYS_LINUX_PIPE2,         293

# Memory
.equ SYS_LINUX_MMAP,          9
.equ SYS_LINUX_MPROTECT,      10
.equ SYS_LINUX_MUNMAP,        11
.equ SYS_LINUX_BRK,           12
.equ SYS_LINUX_MREMAP,        25
.equ SYS_LINUX_MADVISE,       28

# Process & Signals
.equ SYS_LINUX_NANOSLEEP,     35
.equ SYS_LINUX_GETPID,        39
.equ SYS_LINUX_CLONE,         56
.equ SYS_LINUX_FORK,          57
.equ SYS_LINUX_VFORK,         58
.equ SYS_LINUX_EXECVE,        59
.equ SYS_LINUX_EXIT,          60
.equ SYS_LINUX_WAIT4,         61
.equ SYS_LINUX_KILL,          62
.equ SYS_LINUX_UNAME,         63
.equ SYS_LINUX_GETUID,        102
.equ SYS_LINUX_GETGID,        104
.equ SYS_LINUX_GETEUID,       107
.equ SYS_LINUX_GETEGID,       108
.equ SYS_LINUX_GETPPID,       110
.equ SYS_LINUX_GETTID,        186
.equ SYS_LINUX_CLOCK_GETTIME, 228
.equ SYS_LINUX_EXIT_GROUP,    231
.equ SYS_LINUX_GETRANDOM,     318

# Networking
.equ SYS_LINUX_SOCKET,        41
.equ SYS_LINUX_CONNECT,       42
.equ SYS_LINUX_ACCEPT,        43
.equ SYS_LINUX_SENDTO,        44
.equ SYS_LINUX_RECVFROM,      45
.equ SYS_LINUX_SHUTDOWN,      48
.equ SYS_LINUX_BIND,          49
.equ SYS_LINUX_LISTEN,        50
.equ SYS_LINUX_SETSOCKOPT,    54
.equ SYS_LINUX_GETSOCKOPT,    55
.equ SYS_LINUX_ACCEPT4,       288

# Raw syscall invoke macros (note: kernel clobbers %rcx and %r11)
.macro sys_linux_syscall0 nr
    movq  \nr, %rax
    syscall
.endm

.macro sys_linux_syscall1 nr, a1
    movq  \nr, %rax
    movq  \a1, %rdi
    syscall
.endm

.macro sys_linux_syscall2 nr, a1, a2
    movq  \nr, %rax
    movq  \a1, %rdi
    movq  \a2, %rsi
    syscall
.endm

.macro sys_linux_syscall3 nr, a1, a2, a3
    movq  \nr, %rax
    movq  \a1, %rdi
    movq  \a2, %rsi
    movq  \a3, %rdx
    syscall
.endm

.endif
