# sys-linux/fcntl.inc — Linux x86_64 FD, open(2), lseek(2), and mmap(2) flags
# Namespace prefix: sys_linux_ / SYS_LINUX_

.ifndef SYS_LINUX_FCNTL_INC
.equ SYS_LINUX_FCNTL_INC, 1

# Standard file descriptors
.equ SYS_LINUX_STDIN,         0
.equ SYS_LINUX_STDOUT,        1
.equ SYS_LINUX_STDERR,        2

# open(2) / openat(2) flags
.equ SYS_LINUX_O_RDONLY,      0
.equ SYS_LINUX_O_WRONLY,      1
.equ SYS_LINUX_O_RDWR,        2
.equ SYS_LINUX_O_CREAT,       64
.equ SYS_LINUX_O_EXCL,        128
.equ SYS_LINUX_O_TRUNC,       512
.equ SYS_LINUX_O_APPEND,      1024
.equ SYS_LINUX_O_NONBLOCK,    2048
.equ SYS_LINUX_O_DIRECTORY,   65536
.equ SYS_LINUX_O_NOFOLLOW,    131072
.equ SYS_LINUX_O_CLOEXEC,     524288

.equ SYS_LINUX_AT_FDCWD,      -100

# lseek(2) whence
.equ SYS_LINUX_SEEK_SET,      0
.equ SYS_LINUX_SEEK_CUR,      1
.equ SYS_LINUX_SEEK_END,      2

# mmap(2) protection & flags
.equ SYS_LINUX_PROT_NONE,     0
.equ SYS_LINUX_PROT_READ,     1
.equ SYS_LINUX_PROT_WRITE,    2
.equ SYS_LINUX_PROT_EXEC,     4

.equ SYS_LINUX_MAP_SHARED,    1
.equ SYS_LINUX_MAP_PRIVATE,   2
.equ SYS_LINUX_MAP_FIXED,     16
.equ SYS_LINUX_MAP_ANONYMOUS, 32

.endif
