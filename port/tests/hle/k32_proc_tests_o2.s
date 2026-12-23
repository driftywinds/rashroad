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
	pushq	%rsi
	.seh_pushreg %rsi
	pushq	%rdi
	.seh_pushreg %rdi
	pushq	%rbx
	.seh_pushreg %rbx
	subq	$40, %rsp
	.seh_stackalloc 40
	leaq	32(%rsp), %rbp
	.seh_setframe %rbp, 32
	.seh_endprologue
	callq	__main
	callq	rr_mem_init
	movl	%eax, %ecx
	movl	$2, %eax
	testl	%ecx, %ecx
	jne	.LBB0_67
# %bb.1:
	callq	rr_cpu_new
	movq	%rax, %rsi
	movl	$1610612736, %ecx               # imm = 0x60000000
	movl	$65536, %edx                    # imm = 0x10000
	callq	rr_mem_commit
	movl	$2158592, %ecx                  # imm = 0x20F000
	movl	$8192, %edx                     # imm = 0x2000
	callq	rr_mem_commit
	movq	.refptr.g_mem(%rip), %rbx
	movq	(%rbx), %rax
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movl	$1610612736, 2162692(%rax)      # imm = 0x60000000
	movq	%rsi, %rcx
	callq	hle_kernel32_GetStartupInfoW
	movl	(%rsi), %edx
	movl	16(%rsi), %r8d
	leaq	.L.str(%rip), %rcx
	movl	$2162688, %r9d                  # imm = 0x210000
	callq	printf
	cmpl	$0, (%rsi)
	je	.LBB0_2
# %bb.3:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.2(%rip), %r8
	movl	$18, %edx
	callq	printf
	jmp	.LBB0_4
.LBB0_2:
	incl	pass(%rip)
.LBB0_4:
	movl	16(%rsi), %edx
	movq	(%rbx), %rax
	movl	2162688(%rax), %r8d
	leaq	.L.str.3(%rip), %rcx
	movl	%edx, %r9d
	callq	printf
	cmpl	$2162692, 16(%rsi)              # imm = 0x210004
	jne	.LBB0_6
# %bb.5:
	incl	pass(%rip)
	jmp	.LBB0_7
.LBB0_6:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.4(%rip), %r8
	movl	$18, %edx
	callq	printf
.LBB0_7:
	movq	(%rbx), %rax
	cmpl	$68, 1610612736(%rax)
	jne	.LBB0_9
# %bb.8:
	incl	pass(%rip)
	jmp	.LBB0_10
.LBB0_9:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.5(%rip), %r8
	movl	$18, %edx
	callq	printf
	movq	(%rbx), %rax
.LBB0_10:
	movl	1610612740(%rax), %ecx
	movl	1610612744(%rax), %edx
	orl	1610612752(%rax), %edx
	orl	1610612760(%rax), %edx
	orl	1610612768(%rax), %edx
	orl	1610612776(%rax), %edx
	orl	1610612784(%rax), %edx
	orl	1610612792(%rax), %edx
	orl	1610612748(%rax), %ecx
	orl	1610612756(%rax), %ecx
	orl	1610612764(%rax), %ecx
	orl	1610612772(%rax), %ecx
	orl	1610612780(%rax), %ecx
	orl	1610612788(%rax), %ecx
	orl	%edx, %ecx
	movd	%ecx, %xmm0
	pxor	%xmm1, %xmm1
	punpcklbw	%xmm1, %xmm0            # xmm0 = xmm0[0],xmm1[0],xmm0[1],xmm1[1],xmm0[2],xmm1[2],xmm0[3],xmm1[3],xmm0[4],xmm1[4],xmm0[5],xmm1[5],xmm0[6],xmm1[6],xmm0[7],xmm1[7]
	punpcklwd	%xmm1, %xmm0            # xmm0 = xmm0[0],xmm1[0],xmm0[1],xmm1[1],xmm0[2],xmm1[2],xmm0[3],xmm1[3]
	pshufd	$238, %xmm0, %xmm1              # xmm1 = xmm0[2,3,2,3]
	por	%xmm0, %xmm1
	pshufd	$85, %xmm1, %xmm0               # xmm0 = xmm1[1,1,1,1]
	por	%xmm1, %xmm0
	movd	%xmm0, %ecx
	movzbl	1610612796(%rax), %edx
	movzbl	1610612797(%rax), %r8d
	orl	%edx, %r8d
	movzbl	1610612798(%rax), %edx
	orl	%r8d, %edx
	orl	%ecx, %edx
	movzbl	1610612799(%rax), %eax
	orl	%edx, %eax
	je	.LBB0_11
# %bb.12:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.6(%rip), %r8
	movl	$18, %edx
	callq	printf
	jmp	.LBB0_13
.LBB0_11:
	incl	pass(%rip)
.LBB0_13:
	movl	$1358954496, %ecx               # imm = 0x51000000
	movl	$16384, %edx                    # imm = 0x4000
	callq	rr_mem_commit
	movq	(%rbx), %rax
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetCommandLineA
	movl	(%rsi), %edi
	movl	16(%rsi), %r8d
	leaq	.L.str.7(%rip), %rcx
	movl	%edi, %edx
	movl	$2162688, %r9d                  # imm = 0x210000
	callq	printf
	movl	$1, %ecx
	callq	*__imp___acrt_iob_func(%rip)
	movq	%rax, %rcx
	callq	fflush
	cmpq	$65536, %rdi                    # imm = 0x10000
	jb	.LBB0_16
# %bb.14:
	addq	(%rbx), %rdi
	leaq	.L.str.8(%rip), %rdx
	movq	%rdi, %rcx
	callq	strcmp
	testl	%eax, %eax
	je	.LBB0_15
.LBB0_16:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.9(%rip), %r8
	movl	$20, %edx
	callq	printf
.LBB0_17:
	movl	16(%rsi), %edx
	cmpl	$2162692, %edx                  # imm = 0x210004
	jne	.LBB0_18
# %bb.19:
	incl	pass(%rip)
	jmp	.LBB0_20
.LBB0_18:
	leaq	.L.str.10(%rip), %rcx
	movl	$2162692, %r8d                  # imm = 0x210004
	callq	printf
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.11(%rip), %r8
	movl	$20, %edx
	callq	printf
.LBB0_20:
	movq	(%rbx), %rax
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetCommandLineW
	movl	(%rsi), %eax
	cmpl	$2162692, 16(%rsi)              # imm = 0x210004
	sete	%cl
	cmpl	$65536, %eax                    # imm = 0x10000
	setae	%dl
	andb	%cl, %dl
	cmpb	$1, %dl
	jne	.LBB0_23
# %bb.21:
	addl	$2, %eax
	movq	(%rbx), %rcx
	cmpw	$82, (%rcx,%rax)
	jne	.LBB0_23
# %bb.22:
	incl	pass(%rip)
	jmp	.LBB0_24
.LBB0_23:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.12(%rip), %r8
	movl	$21, %edx
	callq	printf
	movq	(%rbx), %rcx
.LBB0_24:
	movl	$-1, 2162688(%rcx)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetEnvironmentStringsW
	movl	(%rsi), %ecx
	cmpq	$65536, %rcx                    # imm = 0x10000
	setae	%al
	cmpl	$2162692, 16(%rsi)              # imm = 0x210004
	sete	%dl
	andb	%al, %dl
	cmpb	$1, %dl
	jne	.LBB0_27
# %bb.25:
	movq	(%rbx), %rax
	cmpw	$0, (%rax,%rcx)
	je	.LBB0_26
.LBB0_27:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.13(%rip), %r8
	movl	$22, %edx
	callq	printf
	movq	(%rbx), %rax
.LBB0_28:
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movabsq	$6917546619827126272, %rdi      # imm = 0x6000100000000000
	movq	%rdi, 2162692(%rax)
	movl	$30, 2162700(%rax)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetModuleFileNameW
	cmpl	$2162704, 16(%rsi)              # imm = 0x210010
	jne	.LBB0_30
# %bb.29:
	incl	pass(%rip)
	cmpl	$14, (%rsi)
	je	.LBB0_32
.LBB0_33:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.15(%rip), %r8
	movl	$23, %edx
	callq	printf
	jmp	.LBB0_34
.LBB0_30:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.14(%rip), %r8
	movl	$23, %edx
	callq	printf
	cmpl	$14, (%rsi)
	jne	.LBB0_33
.LBB0_32:
	incl	pass(%rip)
.LBB0_34:
	movq	(%rbx), %rax
	cmpw	$82, 1610616832(%rax)
	jne	.LBB0_36
# %bb.35:
	incl	pass(%rip)
	cmpw	$0, 1610616860(%rax)
	je	.LBB0_38
.LBB0_39:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.17(%rip), %r8
	movl	$23, %edx
	callq	printf
	movq	(%rbx), %rax
	jmp	.LBB0_40
.LBB0_36:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.16(%rip), %r8
	movl	$23, %edx
	callq	printf
	movq	(%rbx), %rax
	cmpw	$0, 1610616860(%rax)
	jne	.LBB0_39
.LBB0_38:
	incl	pass(%rip)
.LBB0_40:
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movq	%rdi, 2162692(%rax)
	movl	$8, 2162700(%rax)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetModuleFileNameW
	cmpl	$8, (%rsi)
	jne	.LBB0_42
# %bb.41:
	incl	pass(%rip)
	jmp	.LBB0_43
.LBB0_42:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.18(%rip), %r8
	movl	$24, %edx
	callq	printf
.LBB0_43:
	movq	(%rbx), %rax
	movzwl	1610616844(%rax), %edx
	movzwl	1610616846(%rax), %r8d
	movzwl	1610616848(%rax), %r9d
	leaq	.L.str.19(%rip), %rcx
	callq	printf
	movq	(%rbx), %rax
	cmpw	$0, 1610616848(%rax)
	je	.LBB0_44
# %bb.45:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.20(%rip), %r8
	movl	$24, %edx
	callq	printf
	cmpl	$2162704, 16(%rsi)              # imm = 0x210010
	jne	.LBB0_48
.LBB0_47:
	incl	pass(%rip)
	jmp	.LBB0_49
.LBB0_44:
	incl	pass(%rip)
	cmpl	$2162704, 16(%rsi)              # imm = 0x210010
	je	.LBB0_47
.LBB0_48:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.14(%rip), %r8
	movl	$24, %edx
	callq	printf
.LBB0_49:
	movq	(%rbx), %rax
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movl	$0, 2162692(%rax)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetModuleHandleW
	cmpl	$4194304, (%rsi)                # imm = 0x400000
	jne	.LBB0_52
# %bb.50:
	cmpl	$2162696, 16(%rsi)              # imm = 0x210008
	jne	.LBB0_52
# %bb.51:
	incl	pass(%rip)
	jmp	.LBB0_53
.LBB0_52:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.21(%rip), %r8
	movl	$25, %edx
	callq	printf
.LBB0_53:
	movq	(%rbx), %rax
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movl	$-11, 2162692(%rax)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetStdHandle
	cmpl	$-11, (%rsi)
	jne	.LBB0_56
# %bb.54:
	cmpl	$2162696, 16(%rsi)              # imm = 0x210008
	jne	.LBB0_56
# %bb.55:
	incl	pass(%rip)
	jmp	.LBB0_57
.LBB0_56:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.22(%rip), %r8
	movl	$26, %edx
	callq	printf
.LBB0_57:
	movq	(%rbx), %rax
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movl	$7, 2162692(%rax)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetStdHandle
	cmpl	$-1, (%rsi)
	jne	.LBB0_60
# %bb.58:
	callq	hle_error_get
	cmpl	$6, %eax
	jne	.LBB0_60
# %bb.59:
	incl	pass(%rip)
	jmp	.LBB0_61
.LBB0_60:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.23(%rip), %r8
	movl	$27, %edx
	callq	printf
.LBB0_61:
	movq	(%rbx), %rax
	movl	$-1, 2162688(%rax)
	movl	$2162688, 16(%rsi)              # imm = 0x210000
	movl	$0, (%rsi)
	movabsq	$6917564212017364992, %rcx      # imm = 0x6000200000400000
	movq	%rcx, 2162692(%rax)
	movq	%rsi, %rcx
	callq	hle_kernel32_GetProcAddress
	cmpl	$0, (%rsi)
	jne	.LBB0_65
# %bb.62:
	callq	hle_error_get
	cmpl	$127, %eax
	jne	.LBB0_65
# %bb.63:
	cmpl	$2162700, 16(%rsi)              # imm = 0x21000C
	jne	.LBB0_65
# %bb.64:
	movl	pass(%rip), %edx
	incl	%edx
	movl	%edx, pass(%rip)
	jmp	.LBB0_66
.LBB0_65:
	incl	fail(%rip)
	leaq	.L.str.1(%rip), %rcx
	leaq	.L.str.24(%rip), %r8
	movl	$28, %edx
	callq	printf
	movl	pass(%rip), %edx
.LBB0_66:
	movl	fail(%rip), %r8d
	leaq	.L.str.25(%rip), %rcx
	callq	printf
	callq	rr_mem_shutdown
	xorl	%eax, %eax
	cmpl	$0, fail(%rip)
	setne	%al
.LBB0_67:
	.seh_startepilogue
	addq	$40, %rsp
	popq	%rbx
	popq	%rdi
	popq	%rsi
	popq	%rbp
	.seh_endepilogue
	retq
.LBB0_15:
	incl	pass(%rip)
	jmp	.LBB0_17
.LBB0_26:
	incl	pass(%rip)
	jmp	.LBB0_28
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
	.asciz	"AFTER_START esp=%x retword=%x gpr4=%x\n"

.L.str.4:                               # @.str.4
	.asciz	"c->gpr[4]==a+4"

.L.str.5:                               # @.str.5
	.asciz	"rd32(0x60000000)==68"

.L.str.6:                               # @.str.6
	.asciz	"all==0"

.L.str.7:                               # @.str.7
	.asciz	"CMDA eax=%x esp=%x a=%x\n"

.L.str.8:                               # @.str.8
	.asciz	"\"RoadRash95.exe\""

.L.str.9:                               # @.str.9
	.asciz	"cmda>=0x10000&&strcmp((char*)g_mem+cmda,\"\\\"RoadRash95.exe\\\"\")==0"

.L.str.10:                              # @.str.10
	.asciz	"THUNK/ESP %x want %x\n"

.L.str.11:                              # @.str.11
	.asciz	"(c->gpr[4]==a+4)||(printf(\"THUNK/ESP %x want %x\\n\",c->gpr[4],a+4),0)"

.L.str.12:                              # @.str.12
	.asciz	"c->gpr[4]==a+4&&cmdw>=0x10000&&rd16(cmdw+2)==(uint16_t)'R'"

.L.str.13:                              # @.str.13
	.asciz	"c->gpr[4]==a+4&&en>=0x10000&&rd16(en)==0"

.L.str.14:                              # @.str.14
	.asciz	"c->gpr[4]==a+16"

.L.str.15:                              # @.str.15
	.asciz	"c->gpr[0]==14"

.L.str.16:                              # @.str.16
	.asciz	"rd16(0x60001000)==(uint16_t)'R'"

.L.str.17:                              # @.str.17
	.asciz	"rd16(0x60001000+28)==0"

.L.str.18:                              # @.str.18
	.asciz	"c->gpr[0]==8"

.L.str.19:                              # @.str.19
	.asciz	"AFTER_NAME %x %x %x\n"

.L.str.20:                              # @.str.20
	.asciz	"rd16(0x60001000+16)==0"

.L.str.21:                              # @.str.21
	.asciz	"c->gpr[0]==0x400000&&c->gpr[4]==a+8"

.L.str.22:                              # @.str.22
	.asciz	"c->gpr[0]==0xfffffff5&&c->gpr[4]==a+8"

.L.str.23:                              # @.str.23
	.asciz	"c->gpr[0]==0xffffffff&&hle_error_get()==6"

.L.str.24:                              # @.str.24
	.asciz	"c->gpr[0]==0&&hle_error_get()==127&&c->gpr[4]==a+12"

.L.str.25:                              # @.str.25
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
