	.def	@feat.00;
	.scl	3;
	.type	0;
	.endef
	.globl	@feat.00
@feat.00 = 0
	.att_syntax
	.file	"k32_proc_tests.c"
	.def	main;
	.scl	2;
	.type	32;
	.endef
	.text
	.globl	main                            # -- Begin function main
	.p2align	4
main:                                   # @main
.seh_proc main
# %bb.0:
	pushq	%rbp
	.seh_pushreg %rbp
	subq	$80, %rsp
	.seh_stackalloc 80
	leaq	80(%rsp), %rbp
	.seh_setframe %rbp, 80
	.seh_endprologue
	callq	__main
	movl	$0, -4(%rbp)
	callq	rr_mem_init
	cmpl	$0, %eax
	je	.LBB0_2
# %bb.1:
	movl	$2, -4(%rbp)
	jmp	.LBB0_113
.LBB0_2:
	callq	rr_cpu_new
	movq	%rax, -16(%rbp)
	movl	$2162688, -20(%rbp)             # imm = 0x210000
	movl	$1610612736, %ecx               # imm = 0x60000000
	movl	$65536, %edx                    # imm = 0x10000
	callq	rr_mem_commit
	movl	-20(%rbp), %ecx
	subl	$4096, %ecx                     # imm = 0x1000
	movl	$8192, %edx                     # imm = 0x2000
	callq	rr_mem_commit
	movl	-20(%rbp), %eax
	movl	%eax, -24(%rbp)
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	xorl	%r8d, %r8d
	movl	$1610612736, %r9d               # imm = 0x60000000
	callq	put32
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetStartupInfoW
	movq	-16(%rbp), %rax
	movl	(%rax), %edx
	movq	-16(%rbp), %rax
	movl	16(%rax), %r8d
	movl	-24(%rbp), %r9d
	leaq	.L.str(%rip), %rcx
	callq	printf
# %bb.3:
	movq	-16(%rbp), %rax
	cmpl	$0, (%rax)
	jne	.LBB0_5
# %bb.4:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_6
.LBB0_5:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.2(%rip), %r8
	movl	$18, %edx
	callq	printf
.LBB0_6:
	jmp	.LBB0_7
.LBB0_7:
	jmp	.LBB0_8
.LBB0_8:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$4, %ecx
	cmpl	%ecx, %eax
	jne	.LBB0_10
# %bb.9:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_11
.LBB0_10:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.3(%rip), %r8
	movl	$18, %edx
	callq	printf
.LBB0_11:
	jmp	.LBB0_12
.LBB0_12:
	jmp	.LBB0_13
.LBB0_13:
	movl	$1610612736, %ecx               # imm = 0x60000000
	callq	rd32
	cmpl	$68, %eax
	jne	.LBB0_15
# %bb.14:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_16
.LBB0_15:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.4(%rip), %r8
	movl	$18, %edx
	callq	printf
.LBB0_16:
	jmp	.LBB0_17
.LBB0_17:
	movl	$0, -28(%rbp)
	movl	$4, -32(%rbp)
.LBB0_18:                               # =>This Inner Loop Header: Depth=1
	cmpl	$64, -32(%rbp)
	jge	.LBB0_21
# %bb.19:                               #   in Loop: Header=BB0_18 Depth=1
	movq	.refptr.g_mem(%rip), %rax
	movq	(%rax), %rax
	movl	-32(%rbp), %ecx
	addl	$1610612736, %ecx               # imm = 0x60000000
	movl	%ecx, %ecx
                                        # kill: def $rcx killed $ecx
	movzbl	(%rax,%rcx), %eax
	orl	-28(%rbp), %eax
	movl	%eax, -28(%rbp)
# %bb.20:                               #   in Loop: Header=BB0_18 Depth=1
	movl	-32(%rbp), %eax
	addl	$1, %eax
	movl	%eax, -32(%rbp)
	jmp	.LBB0_18
.LBB0_21:
	jmp	.LBB0_22
.LBB0_22:
	cmpl	$0, -28(%rbp)
	jne	.LBB0_24
# %bb.23:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_25
.LBB0_24:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.5(%rip), %r8
	movl	$18, %edx
	callq	printf
.LBB0_25:
	jmp	.LBB0_26
.LBB0_26:
	movl	$1358954496, %ecx               # imm = 0x51000000
	movl	$16384, %edx                    # imm = 0x4000
	callq	rr_mem_commit
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetCommandLineA
	movq	-16(%rbp), %rax
	movl	(%rax), %eax
	movl	%eax, -36(%rbp)
	movl	-36(%rbp), %edx
	movq	-16(%rbp), %rax
	movl	16(%rax), %r8d
	movl	-24(%rbp), %r9d
	leaq	.L.str.6(%rip), %rcx
	callq	printf
	movl	$1, %ecx
	callq	*__imp___acrt_iob_func(%rip)
	movq	%rax, %rcx
	callq	fflush
# %bb.27:
	cmpl	$65536, -36(%rbp)               # imm = 0x10000
	jb	.LBB0_30
# %bb.28:
	movq	.refptr.g_mem(%rip), %rax
	movq	(%rax), %rcx
	movl	-36(%rbp), %eax
                                        # kill: def $rax killed $eax
	addq	%rax, %rcx
	leaq	.L.str.7(%rip), %rdx
	callq	strcmp
	cmpl	$0, %eax
	jne	.LBB0_30
# %bb.29:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_31
.LBB0_30:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.8(%rip), %r8
	movl	$20, %edx
	callq	printf
.LBB0_31:
	jmp	.LBB0_32
.LBB0_32:
	jmp	.LBB0_33
.LBB0_33:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$4, %ecx
	cmpl	%ecx, %eax
	je	.LBB0_35
# %bb.34:
	movq	-16(%rbp), %rax
	movl	16(%rax), %edx
	movl	-24(%rbp), %r8d
	addl	$4, %r8d
	leaq	.L.str.9(%rip), %rcx
	callq	printf
	xorl	%eax, %eax
                                        # kill: def $al killed $al killed $eax
	testb	$1, %al
	jne	.LBB0_35
	jmp	.LBB0_36
.LBB0_35:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_37
.LBB0_36:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.10(%rip), %r8
	movl	$20, %edx
	callq	printf
.LBB0_37:
	jmp	.LBB0_38
.LBB0_38:
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetCommandLineW
	movq	-16(%rbp), %rax
	movl	(%rax), %eax
	movl	%eax, -40(%rbp)
# %bb.39:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$4, %ecx
	cmpl	%ecx, %eax
	jne	.LBB0_43
# %bb.40:
	cmpl	$65536, -40(%rbp)               # imm = 0x10000
	jb	.LBB0_43
# %bb.41:
	movl	-40(%rbp), %ecx
	addl	$2, %ecx
	callq	rd16
	movzwl	%ax, %eax
	cmpl	$82, %eax
	jne	.LBB0_43
# %bb.42:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_44
.LBB0_43:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.11(%rip), %r8
	movl	$21, %edx
	callq	printf
.LBB0_44:
	jmp	.LBB0_45
.LBB0_45:
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetEnvironmentStringsW
	movq	-16(%rbp), %rax
	movl	(%rax), %eax
	movl	%eax, -44(%rbp)
# %bb.46:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$4, %ecx
	cmpl	%ecx, %eax
	jne	.LBB0_50
# %bb.47:
	cmpl	$65536, -44(%rbp)               # imm = 0x10000
	jb	.LBB0_50
# %bb.48:
	movl	-44(%rbp), %ecx
	callq	rd16
	movzwl	%ax, %eax
	cmpl	$0, %eax
	jne	.LBB0_50
# %bb.49:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_51
.LBB0_50:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.12(%rip), %r8
	movl	$22, %edx
	callq	printf
.LBB0_51:
	jmp	.LBB0_52
.LBB0_52:
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	xorl	%r9d, %r9d
	movl	%r9d, %r8d
	callq	put32
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	movl	$1, %r8d
	movl	$1610616832, %r9d               # imm = 0x60001000
	callq	put32
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	movl	$2, %r8d
	movl	$30, %r9d
	callq	put32
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetModuleFileNameW
# %bb.53:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$16, %ecx
	cmpl	%ecx, %eax
	jne	.LBB0_55
# %bb.54:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_56
.LBB0_55:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.13(%rip), %r8
	movl	$23, %edx
	callq	printf
.LBB0_56:
	jmp	.LBB0_57
.LBB0_57:
	jmp	.LBB0_58
.LBB0_58:
	movq	-16(%rbp), %rax
	cmpl	$14, (%rax)
	jne	.LBB0_60
# %bb.59:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_61
.LBB0_60:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.14(%rip), %r8
	movl	$23, %edx
	callq	printf
.LBB0_61:
	jmp	.LBB0_62
.LBB0_62:
	jmp	.LBB0_63
.LBB0_63:
	movl	$1610616832, %ecx               # imm = 0x60001000
	callq	rd16
	movzwl	%ax, %eax
	cmpl	$82, %eax
	jne	.LBB0_65
# %bb.64:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_66
.LBB0_65:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.15(%rip), %r8
	movl	$23, %edx
	callq	printf
.LBB0_66:
	jmp	.LBB0_67
.LBB0_67:
	jmp	.LBB0_68
.LBB0_68:
	movl	$1610616860, %ecx               # imm = 0x6000101C
	callq	rd16
	movzwl	%ax, %eax
	cmpl	$0, %eax
	jne	.LBB0_70
# %bb.69:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_71
.LBB0_70:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.16(%rip), %r8
	movl	$23, %edx
	callq	printf
.LBB0_71:
	jmp	.LBB0_72
.LBB0_72:
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	xorl	%r9d, %r9d
	movl	%r9d, %r8d
	callq	put32
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	movl	$1, %r8d
	movl	$1610616832, %r9d               # imm = 0x60001000
	callq	put32
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	movl	$2, %r8d
	movl	$8, %r9d
	callq	put32
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetModuleFileNameW
# %bb.73:
	movq	-16(%rbp), %rax
	cmpl	$8, (%rax)
	jne	.LBB0_75
# %bb.74:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_76
.LBB0_75:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.17(%rip), %r8
	movl	$24, %edx
	callq	printf
.LBB0_76:
	jmp	.LBB0_77
.LBB0_77:
	jmp	.LBB0_78
.LBB0_78:
	movl	$1610616848, %ecx               # imm = 0x60001010
	callq	rd16
	movzwl	%ax, %eax
	cmpl	$0, %eax
	jne	.LBB0_80
# %bb.79:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_81
.LBB0_80:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.18(%rip), %r8
	movl	$24, %edx
	callq	printf
.LBB0_81:
	jmp	.LBB0_82
.LBB0_82:
	jmp	.LBB0_83
.LBB0_83:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$16, %ecx
	cmpl	%ecx, %eax
	jne	.LBB0_85
# %bb.84:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_86
.LBB0_85:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.13(%rip), %r8
	movl	$24, %edx
	callq	printf
.LBB0_86:
	jmp	.LBB0_87
.LBB0_87:
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	xorl	%r9d, %r9d
	movl	%r9d, %r8d
	callq	put32
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetModuleHandleW
# %bb.88:
	movq	-16(%rbp), %rax
	cmpl	$4194304, (%rax)                # imm = 0x400000
	jne	.LBB0_91
# %bb.89:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$8, %ecx
	cmpl	%ecx, %eax
	jne	.LBB0_91
# %bb.90:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_92
.LBB0_91:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.19(%rip), %r8
	movl	$25, %edx
	callq	printf
.LBB0_92:
	jmp	.LBB0_93
.LBB0_93:
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	xorl	%r8d, %r8d
	movl	$4294967285, %r9d               # imm = 0xFFFFFFF5
	callq	put32
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetStdHandle
# %bb.94:
	movq	-16(%rbp), %rax
	cmpl	$-11, (%rax)
	jne	.LBB0_97
# %bb.95:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$8, %ecx
	cmpl	%ecx, %eax
	jne	.LBB0_97
# %bb.96:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_98
.LBB0_97:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.20(%rip), %r8
	movl	$26, %edx
	callq	printf
.LBB0_98:
	jmp	.LBB0_99
.LBB0_99:
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	xorl	%r8d, %r8d
	movl	$7, %r9d
	callq	put32
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetStdHandle
# %bb.100:
	movq	-16(%rbp), %rax
	cmpl	$-1, (%rax)
	jne	.LBB0_103
# %bb.101:
	callq	hle_error_get
	cmpl	$6, %eax
	jne	.LBB0_103
# %bb.102:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_104
.LBB0_103:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.21(%rip), %r8
	movl	$27, %edx
	callq	printf
.LBB0_104:
	jmp	.LBB0_105
.LBB0_105:
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	callq	call_ret
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	xorl	%r8d, %r8d
	movl	$4194304, %r9d                  # imm = 0x400000
	callq	put32
	movq	-16(%rbp), %rcx
	movl	-24(%rbp), %edx
	movl	$1, %r8d
	movl	$1610620928, %r9d               # imm = 0x60002000
	callq	put32
	movq	-16(%rbp), %rcx
	callq	hle_kernel32_GetProcAddress
# %bb.106:
	movq	-16(%rbp), %rax
	cmpl	$0, (%rax)
	jne	.LBB0_110
# %bb.107:
	callq	hle_error_get
	cmpl	$127, %eax
	jne	.LBB0_110
# %bb.108:
	movq	-16(%rbp), %rax
	movl	16(%rax), %eax
	movl	-24(%rbp), %ecx
	addl	$12, %ecx
	cmpl	%ecx, %eax
	jne	.LBB0_110
# %bb.109:
	movl	pass(%rip), %eax
	addl	$1, %eax
	movl	%eax, pass(%rip)
	jmp	.LBB0_111
.LBB0_110:
	movl	fail(%rip), %eax
	addl	$1, %eax
	movl	%eax, fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.22(%rip), %r8
	movl	$28, %edx
	callq	printf
.LBB0_111:
	jmp	.LBB0_112
.LBB0_112:
	movl	pass(%rip), %edx
	movl	fail(%rip), %r8d
	leaq	.L.str.23(%rip), %rcx
	callq	printf
	callq	rr_mem_shutdown
	cmpl	$0, fail(%rip)
	setne	%al
	andb	$1, %al
	movzbl	%al, %eax
	movl	%eax, -4(%rbp)
.LBB0_113:
	movl	-4(%rbp), %eax
	.seh_startepilogue
	addq	$80, %rsp
	popq	%rbp
	.seh_endepilogue
	retq
	.seh_endproc
                                        # -- End function
	.def	call_ret;
	.scl	3;
	.type	32;
	.endef
	.p2align	4                               # -- Begin function call_ret
call_ret:                               # @call_ret
.seh_proc call_ret
# %bb.0:
	subq	$56, %rsp
	.seh_stackalloc 56
	.seh_endprologue
	movq	%rcx, 48(%rsp)
	movl	%edx, 44(%rsp)
	movl	44(%rsp), %ecx
	movl	$4294967295, %edx               # imm = 0xFFFFFFFF
	callq	wr32
	movl	44(%rsp), %ecx
	movq	48(%rsp), %rax
	movl	%ecx, 16(%rax)
	movq	48(%rsp), %rax
	movl	$0, (%rax)
	.seh_startepilogue
	addq	$56, %rsp
	.seh_endepilogue
	retq
	.seh_endproc
                                        # -- End function
	.def	put32;
	.scl	3;
	.type	32;
	.endef
	.p2align	4                               # -- Begin function put32
put32:                                  # @put32
.seh_proc put32
# %bb.0:
	subq	$56, %rsp
	.seh_stackalloc 56
	.seh_endprologue
	movq	%rcx, 48(%rsp)
	movl	%edx, 44(%rsp)
	movl	%r8d, 40(%rsp)
	movl	%r9d, 36(%rsp)
	movl	44(%rsp), %ecx
	addl	$4, %ecx
	movl	40(%rsp), %eax
	shll	$2, %eax
	addl	%eax, %ecx
	movl	36(%rsp), %edx
	callq	wr32
	nop
	.seh_startepilogue
	addq	$56, %rsp
	.seh_endepilogue
	retq
	.seh_endproc
                                        # -- End function
	.def	rd32;
	.scl	3;
	.type	32;
	.endef
	.p2align	4                               # -- Begin function rd32
rd32:                                   # @rd32
.seh_proc rd32
# %bb.0:
	pushq	%rax
	.seh_stackalloc 8
	.seh_endprologue
	movl	%ecx, 4(%rsp)
	movq	.refptr.g_mem(%rip), %rax
	movq	(%rax), %rax
	movl	4(%rsp), %ecx
                                        # kill: def $rcx killed $ecx
	movl	(%rax,%rcx), %eax
	movl	%eax, (%rsp)
	movl	(%rsp), %eax
	.seh_startepilogue
	popq	%rcx
	.seh_endepilogue
	retq
	.seh_endproc
                                        # -- End function
	.def	rd16;
	.scl	3;
	.type	32;
	.endef
	.p2align	4                               # -- Begin function rd16
rd16:                                   # @rd16
.seh_proc rd16
# %bb.0:
	pushq	%rax
	.seh_stackalloc 8
	.seh_endprologue
	movl	%ecx, 4(%rsp)
	movq	.refptr.g_mem(%rip), %rax
	movq	(%rax), %rax
	movl	4(%rsp), %ecx
                                        # kill: def $rcx killed $ecx
	movw	(%rax,%rcx), %ax
	movw	%ax, 2(%rsp)
	movw	2(%rsp), %ax
	.seh_startepilogue
	popq	%rcx
	.seh_endepilogue
	retq
	.seh_endproc
                                        # -- End function
	.def	wr32;
	.scl	3;
	.type	32;
	.endef
	.p2align	4                               # -- Begin function wr32
wr32:                                   # @wr32
.seh_proc wr32
# %bb.0:
	pushq	%rax
	.seh_stackalloc 8
	.seh_endprologue
	movl	%ecx, 4(%rsp)
	movl	%edx, (%rsp)
	movq	.refptr.g_mem(%rip), %rax
	movq	(%rax), %rax
	movl	4(%rsp), %ecx
                                        # kill: def $rcx killed $ecx
	movl	(%rsp), %edx
	movl	%edx, (%rax,%rcx)
	.seh_startepilogue
	popq	%rax
	.seh_endepilogue
	retq
	.seh_endproc
                                        # -- End function
	.section	.rdata,"dr"
.L.str:                                 # @.str
	.asciz	"STARTUP eax=%x esp=%x a=%x\n"

	.lcomm	pass,4,4                        # @pass
	.lcomm	fail,4,4                        # @fail
.L.str.1:                               # @.str.1
	.asciz	"FAIL line %d %s\n"

.L.str.2:                               # @.str.2
	.asciz	"c->gpr[0]==0"

.L.str.3:                               # @.str.3
	.asciz	"c->gpr[4]==a+4"

.L.str.4:                               # @.str.4
	.asciz	"rd32(0x60000000)==68"

.L.str.5:                               # @.str.5
	.asciz	"all==0"

.L.str.6:                               # @.str.6
	.asciz	"CMDA eax=%x esp=%x a=%x\n"

.L.str.7:                               # @.str.7
	.asciz	"\"RoadRash95.exe\""

.L.str.8:                               # @.str.8
	.asciz	"cmda>=0x10000&&strcmp((char*)g_mem+cmda,\"\\\"RoadRash95.exe\\\"\")==0"

.L.str.9:                               # @.str.9
	.asciz	"THUNK/ESP %x want %x\n"

.L.str.10:                              # @.str.10
	.asciz	"(c->gpr[4]==a+4)||(printf(\"THUNK/ESP %x want %x\\n\",c->gpr[4],a+4),0)"

.L.str.11:                              # @.str.11
	.asciz	"c->gpr[4]==a+4&&cmdw>=0x10000&&rd16(cmdw+2)==(uint16_t)'R'"

.L.str.12:                              # @.str.12
	.asciz	"c->gpr[4]==a+4&&en>=0x10000&&rd16(en)==0"

.L.str.13:                              # @.str.13
	.asciz	"c->gpr[4]==a+16"

.L.str.14:                              # @.str.14
	.asciz	"c->gpr[0]==14"

.L.str.15:                              # @.str.15
	.asciz	"rd16(0x60001000)==(uint16_t)'R'"

.L.str.16:                              # @.str.16
	.asciz	"rd16(0x60001000+28)==0"

.L.str.17:                              # @.str.17
	.asciz	"c->gpr[0]==8"

.L.str.18:                              # @.str.18
	.asciz	"rd16(0x60001000+16)==0"

.L.str.19:                              # @.str.19
	.asciz	"c->gpr[0]==0x400000&&c->gpr[4]==a+8"

.L.str.20:                              # @.str.20
	.asciz	"c->gpr[0]==0xfffffff5&&c->gpr[4]==a+8"

.L.str.21:                              # @.str.21
	.asciz	"c->gpr[0]==0xffffffff&&hle_error_get()==6"

.L.str.22:                              # @.str.22
	.asciz	"c->gpr[0]==0&&hle_error_get()==127&&c->gpr[4]==a+12"

.L.str.23:                              # @.str.23
	.asciz	"proc helpers direct-frame %d pass %d fail\n"

	.section	.rdata$.refptr.g_mem,"dr",discard,.refptr.g_mem
	.p2align	3, 0x0
	.globl	.refptr.g_mem
.refptr.g_mem:
	.quad	g_mem
	.section	.debug$S,"dr"
	.p2align	2, 0x0
	.long	4                               # Debug section magic
	.long	241
	.long	.Ltmp1-.Ltmp0                   # Subsection size
.Ltmp0:
	.short	.Ltmp3-.Ltmp2                   # Record length
.Ltmp2:
	.short	4353                            # Record kind: S_OBJNAME
	.long	0                               # Signature
	.byte	0                               # Object name
	.p2align	2, 0x0
.Ltmp3:
	.short	.Ltmp5-.Ltmp4                   # Record length
.Ltmp4:
	.short	4412                            # Record kind: S_COMPILE3
	.long	0                               # Flags and language
	.short	208                             # CPUType
	.short	23                              # Frontend version
	.short	1
	.short	8
	.short	0
	.short	23018                           # Backend version
	.short	0
	.short	0
	.short	0
	.asciz	"clang version 23.1.8 (https://github.com/llvm/llvm-project.git 8bd1f7f0e77138b8a5a310dd1d74e74510aa32a3)" # Null-terminated compiler version string
	.p2align	2, 0x0
.Ltmp5:
.Ltmp1:
	.p2align	2, 0x0
	.addrsig
	.addrsig_sym rr_mem_init
	.addrsig_sym rr_cpu_new
	.addrsig_sym rr_mem_commit
	.addrsig_sym call_ret
	.addrsig_sym put32
	.addrsig_sym hle_kernel32_GetStartupInfoW
	.addrsig_sym printf
	.addrsig_sym rd32
	.addrsig_sym hle_kernel32_GetCommandLineA
	.addrsig_sym fflush
	.addrsig_sym strcmp
	.addrsig_sym hle_kernel32_GetCommandLineW
	.addrsig_sym rd16
	.addrsig_sym hle_kernel32_GetEnvironmentStringsW
	.addrsig_sym hle_kernel32_GetModuleFileNameW
	.addrsig_sym hle_kernel32_GetModuleHandleW
	.addrsig_sym hle_kernel32_GetStdHandle
	.addrsig_sym hle_error_get
	.addrsig_sym hle_kernel32_GetProcAddress
	.addrsig_sym rr_mem_shutdown
	.addrsig_sym wr32
	.addrsig_sym pass
	.addrsig_sym fail
	.addrsig_sym g_mem
