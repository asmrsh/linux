.ifndef LINUX_SYSCALL_ADDR_INC
.equ LINUX_SYSCALL_ADDR_INC, 1

# Load a pointer with LEA into the first syscall argument.
# asmr-api: in: syscall number operand, first argument address | clobber: rax, rcx, rdi, r11 | ret: raw kernel result in rax
.macro linux_syscall1_addr nr, address
    movq  \nr, %rax
    leaq  \address, %rdi
    syscall
.endm

# Load a pointer with LEA into the second syscall argument.
# asmr-api: in: syscall number operand, first argument operand, second argument address, third argument operand | clobber: rax, rcx, rdx, rsi, rdi, r11 | ret: raw kernel result in rax
.macro linux_syscall3_addr2 nr, a1, address, a3
    movq  \nr, %rax
    movq  \a1, %rdi
    leaq  \address, %rsi
    movq  \a3, %rdx
    syscall
.endm

# Load a pointer with LEA into the third syscall argument.
# asmr-api: in: syscall number operand, first argument operand, second argument operand, third argument address | clobber: rax, rcx, rdx, rsi, rdi, r11 | ret: raw kernel result in rax
.macro linux_syscall3_addr3 nr, a1, a2, address
    movq  \nr, %rax
    movq  \a1, %rdi
    movq  \a2, %rsi
    leaq  \address, %rdx
    syscall
.endm

.endif
