# `linux`

> **Linux x86_64 kernel ABI definitions for GNU Assembler (`gas`) — syscall numbers, `fcntl`/`mmap` flags, and `errno` codes.**

The foundational Linux ABI layer of the [`asmr`](https://github.com/asmrsh/asmr) ecosystem (analogous to `linux-raw-sys` in Rust). Its x86_64 GAS headers use `gas-macros` for constant tables and are verified with [`asff`](https://github.com/asmrsh/asff).

## Install

```sh
asmr add linux
```

Install individual constants and macros with `asmr reuse`:

```sh
asmr reuse search linux_at_fdcwd
asmr reuse api linux::LINUX_AT_FDCWD
asmr reuse add linux::LINUX_AT_FDCWD linux::LINUX_OPENAT linux::linux_syscall3
```

Each selected name has its own `.inc` under `asmr-reuse/linux/`. Include the
names the program uses.

## Headers

- `linux/syscall.inc` — Linux x86_64 syscall numbers (`LINUX_READ`, `WRITE`, `OPEN`, `MMAP`, `FORK`, `EXECVE`, `EXIT`, `SOCKET`, `GETDENTS64`, `GETRANDOM`, ...) & `linux_syscall0`..`linux_syscall3` invoke macros
- `linux/fcntl.inc` — Standard FDs, `O_*`, `AT_FDCWD`, `SEEK_*`, `PROT_*`, `MAP_*` constants
- `linux/errno.inc` — Standard Linux `ERRNO` codes (`LINUX_EPERM`, `ENOENT`, `EAGAIN`, `ENOMEM`, `EINVAL`, ...)

## License

MIT

## Documentation

[Project documentation](https://asmrsh.github.io/linux/) is generated from the package manifest and assembly source. Run `asmr docs` to open the same reference locally.
