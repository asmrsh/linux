# linux/fcntl.inc — Linux x86_64 FD, open(2), lseek(2), and mmap(2) flags
# Namespace prefix: linux_ / LINUX_

.ifndef LINUX_FCNTL_INC
.equ LINUX_FCNTL_INC, 1

.include "gas-macros/equ.inc"

# Standard file descriptors
gas_enum LINUX_, 0, STDIN, STDOUT, STDERR

# open(2) / openat(2) flags
gas_enum LINUX_O_, 0, RDONLY, WRONLY, RDWR
gas_equ LINUX_O_, "CREAT, 64", "EXCL, 128", "TRUNC, 512", "APPEND, 1024", "NONBLOCK, 2048"
gas_equ LINUX_O_, "DIRECTORY, 65536", "NOFOLLOW, 131072", "CLOEXEC, 524288"

.equ LINUX_AT_FDCWD,      -100

# lseek(2) whence
gas_enum LINUX_SEEK_, 0, SET, CUR, END

# mmap(2) protection & flags
gas_enum LINUX_PROT_, 0, NONE, READ, WRITE
.equ LINUX_PROT_EXEC,     4

gas_equ LINUX_MAP_, "SHARED, 1", "PRIVATE, 2", "FIXED, 16", "ANONYMOUS, 32"

.endif
