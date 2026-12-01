# `sys-linux`

> **Zero-dependency Linux x86_64 kernel ABI definitions for GNU Assembler (`gas`) — syscall numbers, `fcntl`/`mmap` flags, and `errno` codes.**

The foundational Linux ABI layer of the [`asmr`](https://github.com/asmrsh/asmr) ecosystem (analogous to `linux-raw-sys` in Rust). Zero dependencies, 100% pure x86_64 GAS headers, verified with [`asff`](https://github.com/asmrsh/asff).

## Install

```sh
asmr add sys-linux
```

## Headers

- `sys-linux/syscall.inc` — Linux x86_64 syscall numbers (`SYS_LINUX_READ`, `WRITE`, `OPEN`, `MMAP`, `FORK`, `EXECVE`, `EXIT`, `SOCKET`, `GETDENTS64`, `GETRANDOM`, ...) & `sys_linux_syscall0`..`sys_linux_syscall3` invoke macros
- `sys-linux/fcntl.inc` — Standard FDs, `O_*`, `AT_FDCWD`, `SEEK_*`, `PROT_*`, `MAP_*` constants
- `sys-linux/errno.inc` — Standard Linux `ERRNO` codes (`SYS_LINUX_EPERM`, `ENOENT`, `EAGAIN`, `ENOMEM`, `EINVAL`, ...)

## License

MIT
