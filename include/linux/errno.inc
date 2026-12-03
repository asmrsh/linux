# linux/errno.inc — Standard Linux x86_64 errno values (positive magnitudes)
# Namespace prefix: linux_ / LINUX_
# Note: Linux syscalls return -errno in range [-4095, -1] on failure.

.ifndef LINUX_ERRNO_INC
.equ LINUX_ERRNO_INC, 1

.include "gas-macros/equ.inc"

gas_enum LINUX_, 1, EPERM, ENOENT, ESRCH, EINTR, EIO, ENXIO, E2BIG, ENOEXEC
gas_enum LINUX_, 9, EBADF, ECHILD, EAGAIN, ENOMEM, EACCES, EFAULT
gas_enum LINUX_, 16, EBUSY, EEXIST, EXDEV, ENODEV, ENOTDIR, EISDIR, EINVAL, ENFILE
gas_equ LINUX_, "EMFILE, 24", "ENOSPC, 28", "ESPIPE, 29", "EROFS, 30", "EPIPE, 32", "ERANGE, 34"
gas_equ LINUX_, "ENAMETOOLONG, 36", "ENOSYS, 38", "ENOTEMPTY, 39", "ELOOP, 40", "ECONNRESET, 104"
.equ LINUX_ETIMEDOUT,     110
.equ LINUX_ECONNREFUSED,  111

.endif
