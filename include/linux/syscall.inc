# linux/syscall.inc — Linux x86_64 syscall numbers & raw invoke macros (GNU Assembler)
# Namespace prefix: linux_ / LINUX_

.ifndef LINUX_SYSCALL_INC
.equ LINUX_SYSCALL_INC, 1

# File & I/O
.equ LINUX_READ,          0
.equ LINUX_WRITE,         1
.equ LINUX_OPEN,          2
.equ LINUX_CLOSE,         3
.equ LINUX_STAT,          4
.equ LINUX_FSTAT,         5
.equ LINUX_LSTAT,         6
.equ LINUX_POLL,          7
.equ LINUX_LSEEK,         8
.equ LINUX_IOCTL,         16
.equ LINUX_PREAD64,       17
.equ LINUX_PWRITE64,      18
.equ LINUX_ACCESS,        21
.equ LINUX_PIPE,          22
.equ LINUX_DUP,           32
.equ LINUX_DUP2,          33
.equ LINUX_FCNTL,         72
.equ LINUX_FSYNC,         74
.equ LINUX_TRUNCATE,      76
.equ LINUX_FTRUNCATE,     77
.equ LINUX_GETCWD,        79
.equ LINUX_CHDIR,         80
.equ LINUX_RENAME,        82
.equ LINUX_MKDIR,         83
.equ LINUX_RMDIR,         84
.equ LINUX_LINK,          86
.equ LINUX_UNLINK,        87
.equ LINUX_SYMLINK,       88
.equ LINUX_READLINK,      89
.equ LINUX_CHMOD,         90
.equ LINUX_FCHMOD,        91
.equ LINUX_GETDENTS64,    217
.equ LINUX_OPENAT,        257
.equ LINUX_MKDIRAT,       258
.equ LINUX_UNLINKAT,      263
.equ LINUX_RENAMEAT,      264
.equ LINUX_LINKAT,        265
.equ LINUX_READLINKAT,    267
.equ LINUX_PIPE2,         293

# Memory
.equ LINUX_MMAP,          9
.equ LINUX_MPROTECT,      10
.equ LINUX_MUNMAP,        11
.equ LINUX_BRK,           12
.equ LINUX_MREMAP,        25
.equ LINUX_MADVISE,       28

# Process & Signals
.equ LINUX_NANOSLEEP,     35
.equ LINUX_GETPID,        39
.equ LINUX_CLONE,         56
.equ LINUX_FORK,          57
.equ LINUX_VFORK,         58
.equ LINUX_EXECVE,        59
.equ LINUX_EXIT,          60
.equ LINUX_WAIT4,         61
.equ LINUX_KILL,          62
.equ LINUX_UNAME,         63
.equ LINUX_GETUID,        102
.equ LINUX_GETGID,        104
.equ LINUX_GETEUID,       107
.equ LINUX_GETEGID,       108
.equ LINUX_GETPPID,       110
.equ LINUX_GETTID,        186
.equ LINUX_CLOCK_GETTIME, 228
.equ LINUX_EXIT_GROUP,    231
.equ LINUX_GETRANDOM,     318

# Networking
.equ LINUX_SOCKET,        41
.equ LINUX_CONNECT,       42
.equ LINUX_ACCEPT,        43
.equ LINUX_SENDTO,        44
.equ LINUX_RECVFROM,      45
.equ LINUX_SHUTDOWN,      48
.equ LINUX_BIND,          49
.equ LINUX_LISTEN,        50
.equ LINUX_SETSOCKOPT,    54
.equ LINUX_GETSOCKOPT,    55
.equ LINUX_ACCEPT4,       288

# Raw syscall invoke macros (note: kernel clobbers %rcx and %r11)
.macro linux_syscall0 nr
    movq  \nr, %rax
    syscall
.endm

.macro linux_syscall1 nr, a1
    movq  \nr, %rax
    movq  \a1, %rdi
    syscall
.endm

.macro linux_syscall2 nr, a1, a2
    movq  \nr, %rax
    movq  \a1, %rdi
    movq  \a2, %rsi
    syscall
.endm

.macro linux_syscall3 nr, a1, a2, a3
    movq  \nr, %rax
    movq  \a1, %rdi
    movq  \a2, %rsi
    movq  \a3, %rdx
    syscall
.endm

.endif
