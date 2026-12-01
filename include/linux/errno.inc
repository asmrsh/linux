# linux/errno.inc — Standard Linux x86_64 errno values (positive magnitudes)
# Namespace prefix: linux_ / LINUX_
# Note: Linux syscalls return -errno in range [-4095, -1] on failure.

.ifndef LINUX_ERRNO_INC
.equ LINUX_ERRNO_INC, 1

.equ LINUX_EPERM,         1
.equ LINUX_ENOENT,        2
.equ LINUX_ESRCH,         3
.equ LINUX_EINTR,         4
.equ LINUX_EIO,           5
.equ LINUX_ENXIO,         6
.equ LINUX_E2BIG,         7
.equ LINUX_ENOEXEC,       8
.equ LINUX_EBADF,         9
.equ LINUX_ECHILD,        10
.equ LINUX_EAGAIN,        11
.equ LINUX_ENOMEM,        12
.equ LINUX_EACCES,        13
.equ LINUX_EFAULT,        14
.equ LINUX_EBUSY,         16
.equ LINUX_EEXIST,        17
.equ LINUX_EXDEV,         18
.equ LINUX_ENODEV,        19
.equ LINUX_ENOTDIR,       20
.equ LINUX_EISDIR,        21
.equ LINUX_EINVAL,        22
.equ LINUX_ENFILE,        23
.equ LINUX_EMFILE,        24
.equ LINUX_ENOSPC,        28
.equ LINUX_ESPIPE,        29
.equ LINUX_EROFS,         30
.equ LINUX_EPIPE,         32
.equ LINUX_ERANGE,        34
.equ LINUX_ENAMETOOLONG,  36
.equ LINUX_ENOSYS,        38
.equ LINUX_ENOTEMPTY,     39
.equ LINUX_ELOOP,         40
.equ LINUX_ECONNRESET,    104
.equ LINUX_ETIMEDOUT,     110
.equ LINUX_ECONNREFUSED,  111

.endif
