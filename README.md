# `linux`

<!-- readmeter:views -->
![README](https://github.com/LIghtJUNction/gh-readmeter/releases/download/portfolio-readmeters/repo-1479847092.gif)![README views (estimated)](https://img.shields.io/badge/dynamic/json?url=https%3A%2F%2Fapi.github.com%2Frepos%2FLIghtJUNction%2Fgh-readmeter%2Freleases%2Fassets%2F872180793&query=%24.download_count&label=README%20%E6%9F%A5%E7%9C%8B%E6%AC%A1%E6%95%B0%EF%BC%88%E4%BC%B0%E7%AE%97%EF%BC%89&style=flat-square&labelColor=24292f&color=087f70)
<!-- /readmeter:views -->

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

For a minimal entry point, install `linux::LINUX_EXIT` and
`linux::linux_syscall1` with `asmr reuse add`. Syscall macros take GAS
operands. Prefix immediate syscall numbers and argument values with `$`.

```gas
.include "asmr-reuse/linux/LINUX_EXIT.inc"
.include "asmr-reuse/linux/linux_syscall1.inc"
.text
.globl _start
_start:
    linux_syscall1 $LINUX_EXIT, $0
```

## Headers

- `linux/syscall.inc` — Linux x86_64 syscall numbers (`LINUX_READ`, `WRITE`, `OPEN`, `MMAP`, `FORK`, `EXECVE`, `EXIT`, `SOCKET`, `GETDENTS64`, `GETRANDOM`, ...) & `linux_syscall0`..`linux_syscall3` invoke macros
  - `linux_sysl` loads the number into `%eax` and uses the already-loaded syscall arguments. It assembles to `movl` followed by `syscall`.
- `linux/fcntl.inc` — Standard FDs, `O_*`, `AT_FDCWD`, `SEEK_*`, `PROT_*`, `MAP_*` constants
- `linux/errno.inc` — Standard Linux `ERRNO` codes (`LINUX_EPERM`, `ENOENT`, `EAGAIN`, `ENOMEM`, `EINVAL`, ...)
- `linux/syscall-addr.inc` — load a pointer with `leaq` into syscall argument 1, 2, or 3 using `linux_syscall1_addr`, `linux_syscall3_addr2`, or `linux_syscall3_addr3`

```gas
.include "linux/syscall-addr.inc"
linux_syscall1_addr $LINUX_UNLINK, path(%rip)
linux_syscall3_addr2 $LINUX_READ, %r12, buffer(%rip), $4096
linux_syscall3_addr3 $LINUX_IOCTL, %r12, $request, 4(%rsp)
```

The macros load the number and then the arguments in register order.
Keep registers used by later operands independent of earlier destinations.
The raw kernel result is in `%rax`.

## License

MIT

## Documentation

[Project documentation](https://asmrsh.github.io/linux/) is generated from the package manifest and assembly source. Run `asmr docs` to open the same reference locally.
