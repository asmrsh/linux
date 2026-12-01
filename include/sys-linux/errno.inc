# sys-linux/errno.inc — Standard Linux x86_64 errno values (positive magnitudes)
# Namespace prefix: sys_linux_ / SYS_LINUX_
# Note: Linux syscalls return -errno in range [-4095, -1] on failure.

.ifndef SYS_LINUX_ERRNO_INC
.equ SYS_LINUX_ERRNO_INC, 1

.equ SYS_LINUX_EPERM,         1
.equ SYS_LINUX_ENOENT,        2
.equ SYS_LINUX_ESRCH,         3
.equ SYS_LINUX_EINTR,         4
.equ SYS_LINUX_EIO,           5
.equ SYS_LINUX_ENXIO,         6
.equ SYS_LINUX_E2BIG,         7
.equ SYS_LINUX_ENOEXEC,       8
.equ SYS_LINUX_EBADF,         9
.equ SYS_LINUX_ECHILD,        10
.equ SYS_LINUX_EAGAIN,        11
.equ SYS_LINUX_ENOMEM,        12
.equ SYS_LINUX_EACCES,        13
.equ SYS_LINUX_EFAULT,        14
.equ SYS_LINUX_EBUSY,         16
.equ SYS_LINUX_EEXIST,        17
.equ SYS_LINUX_EXDEV,         18
.equ SYS_LINUX_ENODEV,        19
.equ SYS_LINUX_ENOTDIR,       20
.equ SYS_LINUX_EISDIR,        21
.equ SYS_LINUX_EINVAL,        22
.equ SYS_LINUX_ENFILE,        23
.equ SYS_LINUX_EMFILE,        24
.equ SYS_LINUX_ENOSPC,        28
.equ SYS_LINUX_ESPIPE,        29
.equ SYS_LINUX_EROFS,         30
.equ SYS_LINUX_EPIPE,         32
.equ SYS_LINUX_ERANGE,        34
.equ SYS_LINUX_ENAMETOOLONG,  36
.equ SYS_LINUX_ENOSYS,        38
.equ SYS_LINUX_ENOTEMPTY,     39
.equ SYS_LINUX_ELOOP,         40
.equ SYS_LINUX_ECONNRESET,    104
.equ SYS_LINUX_ETIMEDOUT,     110
.equ SYS_LINUX_ECONNREFUSED,  111

.endif
