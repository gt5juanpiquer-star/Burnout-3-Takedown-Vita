/* 0x001ABBC0 — elevado automáticamente de 3072 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011640(void);
extern void fn_00013C40(void);
extern void fn_0002C1D0(void);
extern void fn_00032B00(void);
extern void fn_001AB9F0(void);
extern void fn_001AC7D0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001ABBC0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3758);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 512 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1ABBC0: ;
    /* 1ABBC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABBC1: mov ebp, esp */
    ebp = esp;
    /* 1ABBC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABBC6: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABBCC: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1ABBCF: test byte ptr [0x754ef0], 1 */
    (void)lf_logic(&fl, U8(0x00754EF0u, 0) & 0x1u, 0xFFu, 0x80u);
    /* 1ABBD6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ABBDE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABBDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABBE0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABBE1: mov edi, ecx */
    edi = ecx;
    /* 1ABBE3: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 1ABBEC: movss dword ptr [esp + 0x84], xmm4 */
    P_U32((esp + 0x84u), 0) = xm4.u[0];
    /* 1ABBF5: movss dword ptr [esp + 0x88], xmm4 */
    P_U32((esp + 0x88u), 0) = xm4.u[0];
    /* 1ABBFE: movss dword ptr [esp + 0x8c], xmm4 */
    P_U32((esp + 0x8Cu), 0) = xm4.u[0];
    /* 1ABC07: jne 0x1abc3e */
    if (CC_NE(fl)) goto L_1ABC3E;
    /* 1ABC09: mov eax, dword ptr [0x754ef0] */
    eax = U32(0x00754EF0u, 0);
    /* 1ABC0E: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABC11: movss dword ptr [0x754ee0], xmm0 */
    U32(0x00754EE0u, 0) = xm0.u[0];
    /* 1ABC19: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ABC21: mov dword ptr [0x754ef0], eax */
    U32(0x00754EF0u, 0) = (uint32_t)(eax);
    /* 1ABC26: movss dword ptr [0x754ee4], xmm4 */
    U32(0x00754EE4u, 0) = xm4.u[0];
    /* 1ABC2E: movss dword ptr [0x754ee8], xmm4 */
    U32(0x00754EE8u, 0) = xm4.u[0];
    /* 1ABC36: movss dword ptr [0x754eec], xmm0 */
    U32(0x00754EECu, 0) = xm0.u[0];
L_1ABC3E: ;
    /* 1ABC3E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1ABC41: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ABC47: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABC49: add ecx, 0x73a580 */
    ecx = lf_add(&fl, ecx, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABC4F: mov dword ptr [edi + 0x24c0], eax */
    U32((edi + 0x24C0u), 0) = (uint32_t)(eax);
    /* 1ABC55: mov dword ptr [edi + 0x24c4], eax */
    U32((edi + 0x24C4u), 0) = (uint32_t)(eax);
    /* 1ABC5B: mov edx, dword ptr [ecx + 0x18c4] */
    edx = U32((ecx + 0x18C4u), 0);
    /* 1ABC61: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABC63: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1ABC67: je 0x1ac7be */
    if (CC_E(fl)) goto L_1AC7BE;
    /* 1ABC6D: mov ebx, dword ptr [0x73a538] */
    ebx = U32(0x0073A538u, 0);
    /* 1ABC73: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABC75: jle 0x1ac7be */
    if (CC_LE(fl)) goto L_1AC7BE;
    /* 1ABC7B: mov eax, dword ptr [ecx + 0x18d0] */
    eax = U32((ecx + 0x18D0u), 0);
    /* 1ABC81: mov esi, dword ptr [edi + 0x24d4] */
    esi = U32((edi + 0x24D4u), 0);
    /* 1ABC87: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABC89: je 0x1abd18 */
    if (CC_E(fl)) goto L_1ABD18;
    /* 1ABC8F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABC91: jl 0x1abcf2 */
    if (CC_L(fl)) goto L_1ABCF2;
    /* 1ABC93: cmp byte ptr [0x73a548], 0 */
    (void)lf_sub(&fl, U8(0x0073A548u, 0), 0x0u, 0xFFu, 0x80u);
    /* 1ABC9A: je 0x1abca2 */
    if (CC_E(fl)) goto L_1ABCA2;
    /* 1ABC9C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABC9E: jle 0x1abd18 */
    if (CC_LE(fl)) goto L_1ABD18;
    /* 1ABCA0: jmp 0x1abcf2 */
    goto L_1ABCF2;
L_1ABCA2: ;
    /* 1ABCA2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCA4: jle 0x1abce1 */
    if (CC_LE(fl)) goto L_1ABCE1;
    /* 1ABCA6: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCA8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1ABCAC: mov eax, ebx */
    eax = ebx;
    /* 1ABCAE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1ABCAF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCB1: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1ABCB5: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCB7: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCB9: jge 0x1abd18 */
    if (CC_GE(fl)) goto L_1ABD18;
    /* 1ABCBB: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1ABCBF: mov dword ptr [edi + 0x24cc], eax */
    U32((edi + 0x24CCu), 0) = (uint32_t)(eax);
    /* 1ABCC5: mov dx, word ptr [ecx + 0x18c8] */
    SET_LO16(edx, U16((ecx + 0x18C8u), 0));
    /* 1ABCCC: mov word ptr [edi + 0x24d0], dx */
    U16((edi + 0x24D0u), 0) = (uint16_t)(LO16(edx));
    /* 1ABCD3: mov eax, dword ptr [ecx + 0x18d0] */
    eax = U32((ecx + 0x18D0u), 0);
    /* 1ABCD9: mov dword ptr [edi + 0x24d4], eax */
    U32((edi + 0x24D4u), 0) = (uint32_t)(eax);
    /* 1ABCDF: jmp 0x1abd12 */
    goto L_1ABD12;
L_1ABCE1: ;
    /* 1ABCE1: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCE3: mov eax, ebx */
    eax = ebx;
    /* 1ABCE5: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1ABCE6: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCE8: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCEA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABCEC: jle 0x1abd18 */
    if (CC_LE(fl)) goto L_1ABD18;
    /* 1ABCEE: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
L_1ABCF2: ;
    /* 1ABCF2: mov dword ptr [edi + 0x24cc], edx */
    U32((edi + 0x24CCu), 0) = (uint32_t)(edx);
    /* 1ABCF8: mov ax, word ptr [ecx + 0x18c8] */
    SET_LO16(eax, U16((ecx + 0x18C8u), 0));
    /* 1ABCFF: mov word ptr [edi + 0x24d0], ax */
    U16((edi + 0x24D0u), 0) = (uint16_t)(LO16(eax));
    /* 1ABD06: mov edx, dword ptr [ecx + 0x18d0] */
    edx = U32((ecx + 0x18D0u), 0);
    /* 1ABD0C: mov dword ptr [edi + 0x24d4], edx */
    U32((edi + 0x24D4u), 0) = (uint32_t)(edx);
L_1ABD12: ;
    /* 1ABD12: mov ebx, dword ptr [0x73a538] */
    ebx = U32(0x0073A538u, 0);
L_1ABD18: ;
    /* 1ABD18: mov eax, dword ptr [edi + 0x24d4] */
    eax = U32((edi + 0x24D4u), 0);
    /* 1ABD1E: lea eax, [eax + ebx - 0xa] */
    eax = (eax + ebx + 0xFFFFFFF6u);
    /* 1ABD22: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1ABD23: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1ABD25: mov esi, edx */
    esi = edx;
    /* 1ABD27: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD29: jne 0x1abd30 */
    if (CC_NE(fl)) goto L_1ABD30;
    /* 1ABD2B: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 1ABD2E: jmp 0x1abd3c */
    goto L_1ABD3C;
L_1ABD30: ;
    /* 1ABD30: mov edx, dword ptr [0x73a534] */
    edx = U32(0x0073A534u, 0);
    /* 1ABD36: movss xmm1, dword ptr [edx + esi*8 - 8] */
    xm1.u[0] = U32((edx + esi * 8 + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_1ABD3C: ;
    /* 1ABD3C: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 1ABD41: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ABD43: je 0x1abd4f */
    if (CC_E(fl)) goto L_1ABD4F;
    /* 1ABD45: mov ebx, dword ptr [ecx + 0x18d0] */
    ebx = U32((ecx + 0x18D0u), 0);
    /* 1ABD4B: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD4D: jmp 0x1abda9 */
    goto L_1ABDA9;
L_1ABD4F: ;
    /* 1ABD4F: mov eax, dword ptr [ecx + 0x18d0] */
    eax = U32((ecx + 0x18D0u), 0);
    /* 1ABD55: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD57: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1ABD5B: jl 0x1abd7e */
    if (CC_L(fl)) goto L_1ABD7E;
    /* 1ABD5D: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD5F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1ABD63: mov eax, ebx */
    eax = ebx;
    /* 1ABD65: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1ABD66: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD68: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1ABD6C: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD6E: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD70: jge 0x1abd76 */
    if (CC_GE(fl)) goto L_1ABD76;
    /* 1ABD72: mov ebx, edx */
    ebx = edx;
    /* 1ABD74: jmp 0x1abda9 */
    goto L_1ABDA9;
L_1ABD76: ;
    /* 1ABD76: sub ebx, dword ptr [esp + 0x1c] */
    ebx = lf_sub(&fl, ebx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD7A: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD7C: jmp 0x1abda9 */
    goto L_1ABDA9;
L_1ABD7E: ;
    /* 1ABD7E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1ABD82: mov eax, esi */
    eax = esi;
    /* 1ABD84: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD86: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1ABD8A: mov eax, ebx */
    eax = ebx;
    /* 1ABD8C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1ABD8D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD8F: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1ABD93: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD95: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD97: jle 0x1abda5 */
    if (CC_LE(fl)) goto L_1ABDA5;
    /* 1ABD99: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1ABD9D: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABD9F: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABDA1: mov ebx, eax */
    ebx = eax;
    /* 1ABDA3: jmp 0x1abda9 */
    goto L_1ABDA9;
L_1ABDA5: ;
    /* 1ABDA5: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_1ABDA9: ;
    /* 1ABDA9: cmp ebx, 6 */
    (void)lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABDAC: jge 0x1abdb7 */
    if (CC_GE(fl)) goto L_1ABDB7;
    /* 1ABDAE: mov byte ptr [edi + 0x24d9], 1 */
    U8((edi + 0x24D9u), 0) = (uint8_t)(0x1u);
    /* 1ABDB5: jmp 0x1abdbe */
    goto L_1ABDBE;
L_1ABDB7: ;
    /* 1ABDB7: mov byte ptr [edi + 0x24d9], 0 */
    U8((edi + 0x24D9u), 0) = (uint8_t)(0x0u);
L_1ABDBE: ;
    /* 1ABDBE: mov ebx, dword ptr [ecx + 0x18d0] */
    ebx = U32((ecx + 0x18D0u), 0);
    /* 1ABDC4: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABDC6: mov edx, dword ptr [0x73a534] */
    edx = U32(0x0073A534u, 0);
    /* 1ABDCC: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 1ABDCF: je 0x1abdd7 */
    if (CC_E(fl)) goto L_1ABDD7;
    /* 1ABDD1: movss xmm3, dword ptr [edx + ebx*8 - 8] */
    xm3.u[0] = U32((edx + ebx * 8 + 0xFFFFFFF8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_1ABDD7: ;
    /* 1ABDD7: mov eax, dword ptr [0x73a538] */
    eax = U32(0x0073A538u, 0);
    /* 1ABDDC: movss xmm0, dword ptr [edx + ebx*8] */
    xm0.u[0] = U32((edx + ebx * 8), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ABDE1: movss xmm2, dword ptr [edx + eax*8 - 8] */
    xm2.u[0] = U32((edx + eax * 8 + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1ABDE7: mov dl, byte ptr [0x73a548] */
    SET_LO8(edx, U8(0x0073A548u, 0));
    /* 1ABDED: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1ABDEF: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 1ABDF3: mulss xmm0, dword ptr [ecx + 0x18cc] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x18CCu), 0);
    /* 1ABDFB: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1ABDFF: je 0x1abe13 */
    if (CC_E(fl)) goto L_1ABE13;
    /* 1ABE01: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABE03: jge 0x1abe2a */
    if (CC_GE(fl)) goto L_1ABE2A;
L_1ABE05: ;
    /* 1ABE05: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1ABE08: jb 0x1abe3f */
    if (CC_B(fl)) goto L_1ABE3F;
    /* 1ABE0A: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1ABE0E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1ABE11: jmp 0x1abe4a */
    goto L_1ABE4A;
L_1ABE13: ;
    /* 1ABE13: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1ABE14: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABE16: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABE18: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABE1A: jl 0x1abe24 */
    if (CC_L(fl)) goto L_1ABE24;
    /* 1ABE1C: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABE1E: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABE20: jge 0x1abe05 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1ABE05; }
    /* 1ABE22: jmp 0x1abe2a */
    goto L_1ABE2A;
L_1ABE24: ;
    /* 1ABE24: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABE26: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABE28: jle 0x1abe05 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_1ABE05; }
L_1ABE2A: ;
    /* 1ABE2A: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1ABE2D: jb 0x1abe35 */
    if (CC_B(fl)) goto L_1ABE35;
    /* 1ABE2F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1ABE33: jmp 0x1abe4a */
    goto L_1ABE4A;
L_1ABE35: ;
    /* 1ABE35: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1ABE39: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1ABE3D: jmp 0x1abe4a */
    goto L_1ABE4A;
L_1ABE3F: ;
    /* 1ABE3F: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1ABE43: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1ABE47: movaps xmm0, xmm2 */
    xm0 = xm2;
L_1ABE4A: ;
    /* 1ABE4A: movss xmm1, dword ptr [0x3a7d10] */
    xm1.u[0] = U32(0x003A7D10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ABE52: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1ABE55: jbe 0x1abe68 */
    if (CC_BE(fl)) goto L_1ABE68;
    /* 1ABE57: movss dword ptr [0x754eec], xmm4 */
    U32(0x00754EECu, 0) = xm4.u[0];
    /* 1ABE5F: mov byte ptr [edi + 0x24d8], 0 */
    U8((edi + 0x24D8u), 0) = (uint8_t)(0x0u);
    /* 1ABE66: jmp 0x1abec5 */
    goto L_1ABEC5;
L_1ABE68: ;
    /* 1ABE68: movss xmm2, dword ptr [0x3a6d74] */
    xm2.u[0] = U32(0x003A6D74u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1ABE70: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1ABE74: mulss xmm1, dword ptr [0x3a6d7c] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D7Cu, 0);
    /* 1ABE7C: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1ABE82: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 1ABE88: movss dword ptr [esp + 0x7c], xmm1 */
    P_U32((esp + 0x7Cu), 0) = xm1.u[0];
    /* 1ABE8E: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ABE94: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1ABE9A: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1ABEA0: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1ABEA6: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 1ABEAC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ABEB2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ABEB4: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1ABEB7: movss dword ptr [0x754eec], xmm0 */
    U32(0x00754EECu, 0) = xm0.u[0];
    /* 1ABEBF: mov byte ptr [edi + 0x24d8], al */
    U8((edi + 0x24D8u), 0) = (uint8_t)(LO8(eax));
L_1ABEC5: ;
    /* 1ABEC5: mov dx, word ptr [edi + 0x24d0] */
    SET_LO16(edx, U16((edi + 0x24D0u), 0));
    /* 1ABECC: mov esi, dword ptr [edi + 0x24cc] */
    esi = U32((edi + 0x24CCu), 0);
    /* 1ABED2: movzx eax, dx */
    eax = LO16(edx);
    /* 1ABED5: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1ABED8: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1ABEDB: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1ABEDE: lea ecx, [eax + ecx*2] */
    ecx = (eax + ecx * 2);
    /* 1ABEE1: movzx ax, byte ptr [ecx + 4] */
    SET_LO16(eax, U8((ecx + 0x4u), 0));
    /* 1ABEE6: cmp ax, 0xff */
    (void)lf_sub(&fl, LO16(eax), 0xFFu, 0xFFFFu, 0x8000u);
    /* 1ABEEA: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 1ABEEE: je 0x1abf1e */
    if (CC_E(fl)) goto L_1ABF1E;
L_1ABEF0: ;
    /* 1ABEF0: movzx esi, ax */
    esi = LO16(eax);
    /* 1ABEF3: movzx eax, cx */
    eax = LO16(ecx);
    /* 1ABEF6: mov edx, ecx */
    edx = ecx;
    /* 1ABEF8: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1ABEFB: mov eax, dword ptr [esi*8 + 0x60ede0] */
    eax = U32((esi * 8 + 0x60EDE0u), 0);
    /* 1ABF02: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1ABF05: lea esi, [esi*8 + 0x60eddc] */
    esi = (esi * 8 + 0x60EDDCu);
    /* 1ABF0C: lea ecx, [eax + ecx*2] */
    ecx = (eax + ecx * 2);
    /* 1ABF0F: movzx ax, byte ptr [ecx + 4] */
    SET_LO16(eax, U8((ecx + 0x4u), 0));
    /* 1ABF14: cmp ax, 0xff */
    (void)lf_sub(&fl, LO16(eax), 0xFFu, 0xFFFFu, 0x8000u);
    /* 1ABF18: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 1ABF1C: jne 0x1abef0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ABEF0; }
L_1ABF1E: ;
    /* 1ABF1E: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1ABF21: movzx eax, dx */
    eax = LO16(edx);
    /* 1ABF24: mov dl, byte ptr [ecx + 0xe] */
    SET_LO8(edx, U8((ecx + 0xEu), 0));
    /* 1ABF27: sub eax, 0xf */
    eax = lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABF2A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1ABF2C: je 0x1abf3b */
    if (CC_E(fl)) goto L_1ABF3B;
    /* 1ABF2E: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 1ABF32: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABF34: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1ABF35: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1ABF37: mov eax, edx */
    eax = edx;
    /* 1ABF39: jmp 0x1abf4c */
    goto L_1ABF4C;
L_1ABF3B: ;
    /* 1ABF3B: movzx edx, word ptr [ecx + 0xc] */
    edx = U16((ecx + 0xCu), 0);
    /* 1ABF3F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ABF40: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABF41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1ABF43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABF44: call 0x13c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013C40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1ABF49: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1ABF4C: ;
    /* 1ABF4C: movzx ebx, ax */
    ebx = LO16(eax);
    /* 1ABF4F: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1ABF52: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1ABF54: lea eax, [ecx + ebx*4] */
    eax = (ecx + ebx * 4);
    /* 1ABF57: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1ABF5A: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 1ABF5E: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1ABF61: je 0x1ac358 */
    if (CC_E(fl)) goto L_1AC358;
    /* 1ABF67: movzx edx, cx */
    edx = LO16(ecx);
    /* 1ABF6A: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 1ABF70: movzx eax, ax */
    eax = LO16(eax);
    /* 1ABF73: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABF76: movaps xmm1, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm1, (eax + ecx));
    /* 1ABF7A: mov al, byte ptr [edi + 0x24d9] */
    SET_LO8(eax, U8((edi + 0x24D9u), 0));
    /* 1ABF80: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 1ABF85: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 1ABF8A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABF8D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ABF8F: movaps xmm0, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm0, (edx + ecx));
    /* 1ABF93: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1ABF98: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ABF9E: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1ABFA3: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ABFAB: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1ABFAF: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 1ABFB5: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ABFBB: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1ABFBF: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ABFC7: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 1ABFCD: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ABFD3: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1ABFD7: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 1ABFDD: movss xmm1, dword ptr [esp + 0x64] */
    xm1.u[0] = P_U32((esp + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ABFE3: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1ABFE7: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 1ABFED: je 0x1ac114 */
    if (CC_E(fl)) goto L_1AC114;
    /* 1ABFF3: mov ecx, dword ptr [edi + 0x24c0] */
    ecx = U32((edi + 0x24C0u), 0);
    /* 1ABFF9: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 1ABFFE: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm2, (esp + 0x40u));
    /* 1AC003: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 1AC008: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC00B: movaps xmmword ptr [ecx + edi], xmm0 */
    lf_store_ps((ecx + edi), &xm0);
    /* 1AC00F: mov edx, dword ptr [edi + 0x24c0] */
    edx = U32((edi + 0x24C0u), 0);
    /* 1AC015: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC018: movaps xmmword ptr [edx + edi + 0x10], xmm2 */
    lf_store_ps((edx + edi + 0x10u), &xm2);
    /* 1AC01D: mov eax, dword ptr [edi + 0x24c0] */
    eax = U32((edi + 0x24C0u), 0);
    /* 1AC023: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC026: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1AC02A: movaps xmmword ptr [eax + edi + 0x20], xmm1 */
    lf_store_ps((eax + edi + 0x20u), &xm1);
    /* 1AC02F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC030: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 1AC033: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1AC036: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 1AC03D: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 1AC044: movaps xmmword ptr [esp + 0x24], xmm2 */
    lf_store_ps_p((esp + 0x24u), &xm2);
    /* 1AC049: movaps xmmword ptr [esp + 0x94], xmm1 */
    lf_store_ps_p((esp + 0x94u), &xm1);
    /* 1AC051: call 0x32b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032B00)(eax, ecx, P_U32(esp, 0));
    /* 1AC056: mov edx, dword ptr [edi + 0x24c0] */
    edx = U32((edi + 0x24C0u), 0);
    /* 1AC05C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1AC05F: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC062: movaps xmmword ptr [edx + edi + 0x30], xmm0 */
    lf_store_ps((edx + edi + 0x30u), &xm0);
    /* 1AC067: mov eax, dword ptr [edi + 0x24c0] */
    eax = U32((edi + 0x24C0u), 0);
    /* 1AC06D: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC070: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC073: lea eax, [eax + edi + 0x30] */
    eax = (eax + edi + 0x30u);
    /* 1AC077: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1AC07C: mov edx, dword ptr [edi + 0x24c0] */
    edx = U32((edi + 0x24C0u), 0);
    /* 1AC082: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1AC087: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm2, (esp + 0x40u));
    /* 1AC08C: movaps xmm1, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm1, (esp + 0x60u));
    /* 1AC091: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AC092: mov dword ptr [edi + 0x24c0], edx */
    U32((edi + 0x24C0u), 0) = (uint32_t)(edx);
    /* 1AC098: mov eax, edx */
    eax = edx;
    /* 1AC09A: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC09D: movaps xmmword ptr [eax + edi], xmm0 */
    lf_store_ps((eax + edi), &xm0);
    /* 1AC0A1: mov ecx, dword ptr [edi + 0x24c0] */
    ecx = U32((edi + 0x24C0u), 0);
    /* 1AC0A7: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC0AA: movaps xmmword ptr [ecx + edi + 0x10], xmm2 */
    lf_store_ps((ecx + edi + 0x10u), &xm2);
    /* 1AC0AF: mov edx, dword ptr [edi + 0x24c0] */
    edx = U32((edi + 0x24C0u), 0);
    /* 1AC0B5: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC0B8: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1AC0BC: movaps xmmword ptr [edx + edi + 0x20], xmm1 */
    lf_store_ps((edx + edi + 0x20u), &xm1);
    /* 1AC0C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC0C2: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 1AC0C5: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1AC0C8: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 1AC0CF: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 1AC0D6: movaps xmmword ptr [esp + 0x24], xmm2 */
    lf_store_ps_p((esp + 0x24u), &xm2);
    /* 1AC0DB: movaps xmmword ptr [esp + 0x94], xmm1 */
    lf_store_ps_p((esp + 0x94u), &xm1);
    /* 1AC0E3: call 0x32b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032B00)(eax, ecx, P_U32(esp, 0));
    /* 1AC0E8: mov ecx, dword ptr [edi + 0x24c0] */
    ecx = U32((edi + 0x24C0u), 0);
    /* 1AC0EE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1AC0F1: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC0F4: movaps xmmword ptr [ecx + edi + 0x30], xmm0 */
    lf_store_ps((ecx + edi + 0x30u), &xm0);
    /* 1AC0F9: mov edx, dword ptr [edi + 0x24c0] */
    edx = U32((edi + 0x24C0u), 0);
    /* 1AC0FF: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC102: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC105: lea eax, [edx + edi + 0x30] */
    eax = (edx + edi + 0x30u);
    /* 1AC109: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1AC10E: inc dword ptr [edi + 0x24c0] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x24C0u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x24C0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1AC114: ;
    /* 1AC114: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1AC117: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1AC11A: lea ecx, [ebx + ebx*4] */
    ecx = (ebx + ebx * 4);
    /* 1AC11D: lea eax, [edx + ecx*2] */
    eax = (edx + ecx * 2);
    /* 1AC120: mov cl, byte ptr [eax + 3] */
    SET_LO8(ecx, U8((eax + 0x3u), 0));
    /* 1AC123: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 1AC126: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 1AC129: jne 0x1ac32b */
    if (CC_NE(fl)) goto L_1AC32B;
    /* 1AC12F: mov dl, byte ptr [eax + 4] */
    SET_LO8(edx, U8((eax + 0x4u), 0));
    /* 1AC132: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 1AC134: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 1AC137: mov byte ptr [esp + 0x13], cl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* 1AC13B: je 0x1ac13f */
    if (CC_E(fl)) goto L_1AC13F;
    /* 1AC13D: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_1AC13F: ;
    /* 1AC13F: cmp byte ptr [eax + 5], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1AC143: je 0x1ac14a */
    if (CC_E(fl)) goto L_1AC14A;
    /* 1AC145: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_1AC14A: ;
    /* 1AC14A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1AC14C: je 0x1ac267 */
    if (CC_E(fl)) goto L_1AC267;
    /* 1AC152: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 1AC156: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AC158: je 0x1ac1b0 */
    if (CC_E(fl)) goto L_1AC1B0;
    /* 1AC15A: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1AC15F: subps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1AC164: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1AC169: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AC16C: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1AC170: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AC176: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 1AC17B: movss xmm1, dword ptr [0x3a7d24] */
    xm1.u[0] = U32(0x003A7D24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC183: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1AC186: jbe 0x1ac1b0 */
    if (CC_BE(fl)) goto L_1AC1B0;
    /* 1AC188: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC18D: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC192: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC197: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 1AC19B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC19C: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1AC1A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC1A1: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 1AC1A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC1A6: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 1AC1AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC1AB: jmp 0x1ac34e */
    goto L_1AC34E;
L_1AC1B0: ;
    /* 1AC1B0: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1AC1B5: subps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1AC1BA: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1AC1BF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AC1C2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1AC1C6: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AC1CC: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 1AC1D1: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC1D9: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1AC1DC: jbe 0x1ac1e1 */
    if (CC_BE(fl)) goto L_1AC1E1;
    /* 1AC1DE: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1AC1E1: ;
    /* 1AC1E1: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 1AC1E6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1AC1EC: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 1AC1F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC1F4: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC1F9: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1AC1FD: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC201: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1AC207: mov eax, edx */
    eax = edx;
    /* 1AC209: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC20A: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1AC20E: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC212: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* 1AC219: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC21A: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 1AC21E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC21F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AC223: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1AC227: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 1AC22E: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1AC231: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 1AC234: movaps xmm1, xmmword ptr [esp + 0x44] */
    lf_load_ps_p(&xm1, (esp + 0x44u));
    /* 1AC239: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1AC23C: movaps xmm0, xmmword ptr [esp + 0x64] */
    lf_load_ps_p(&xm0, (esp + 0x64u));
    /* 1AC241: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC242: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 1AC246: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC247: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 1AC24A: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1AC24D: mov ecx, 0x754ee0 */
    ecx = 0x754EE0u;
    /* 1AC252: movaps xmmword ptr [esp + 0xac], xmm1 */
    lf_store_ps_p((esp + 0xACu), &xm1);
    /* 1AC25A: movaps xmmword ptr [esp + 0xbc], xmm0 */
    lf_store_ps_p((esp + 0xBCu), &xm0);
    /* 1AC262: call 0x1ab9f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001AB9F0)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 28;
L_1AC267: ;
    /* 1AC267: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 1AC26B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AC26D: je 0x1ac358 */
    if (CC_E(fl)) goto L_1AC358;
    /* 1AC273: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 1AC278: subps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1AC27D: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1AC282: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AC285: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1AC289: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AC28F: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 1AC294: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC29C: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1AC29F: jbe 0x1ac2a4 */
    if (CC_BE(fl)) goto L_1AC2A4;
    /* 1AC2A1: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1AC2A4: ;
    /* 1AC2A4: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 1AC2A9: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC2AE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1AC2B4: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 1AC2BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC2BC: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1AC2C0: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC2C4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1AC2CA: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC2CF: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1AC2D3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC2D7: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 1AC2DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC2DC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AC2E0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1AC2E4: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 1AC2EB: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1AC2EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC2EF: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 1AC2F3: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 1AC2F6: movaps xmm1, xmmword ptr [esp + 0x54] */
    lf_load_ps_p(&xm1, (esp + 0x54u));
    /* 1AC2FB: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1AC2FE: movaps xmm0, xmmword ptr [esp + 0x74] */
    lf_load_ps_p(&xm0, (esp + 0x74u));
    /* 1AC303: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC304: lea edx, [esp + 0xa8] */
    edx = (esp + 0xA8u);
    /* 1AC30B: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 1AC30E: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1AC311: movaps xmmword ptr [esp + 0xa8], xmm1 */
    lf_store_ps_p((esp + 0xA8u), &xm1);
    /* 1AC319: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps_p((esp + 0xB8u), &xm0);
    /* 1AC321: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC322: lea ecx, [esp + 0x9c] */
    ecx = (esp + 0x9Cu);
    /* 1AC329: jmp 0x1ac353 */
    goto L_1AC353;
L_1AC32B: ;
    /* 1AC32B: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC330: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC335: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC33A: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 1AC33E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC33F: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 1AC343: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC344: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 1AC348: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC349: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 1AC34D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1AC34E: ;
    /* 1AC34E: mov ecx, 0x754ee0 */
    ecx = 0x754EE0u;
L_1AC353: ;
    /* 1AC353: call 0x1ab9f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001AB9F0)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 28;
L_1AC358: ;
    /* 1AC358: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1AC35B: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1AC35E: lea edx, [ebx + ebx*4] */
    edx = (ebx + ebx * 4);
    /* 1AC361: lea ecx, [eax + edx*2] */
    ecx = (eax + edx * 2);
    /* 1AC364: movzx ax, byte ptr [ecx + 5] */
    SET_LO16(eax, U8((ecx + 0x5u), 0));
    /* 1AC369: cmp ax, 0xff */
    (void)lf_sub(&fl, LO16(eax), 0xFFu, 0xFFFFu, 0x8000u);
    /* 1AC36D: mov cx, word ptr [ecx + 8] */
    SET_LO16(ecx, U16((ecx + 0x8u), 0));
    /* 1AC371: je 0x1ac7b3 */
    if (CC_E(fl)) goto L_1AC7B3;
    /* 1AC377: jmp 0x1ac380 */
    goto L_1AC380;
L_1AC380: ;
    /* 1AC380: movzx ebx, ax */
    ebx = LO16(eax);
    /* 1AC383: movzx esi, cx */
    esi = LO16(ecx);
    /* 1AC386: mov ecx, dword ptr [ebx*8 + 0x60ede0] */
    ecx = U32((ebx * 8 + 0x60EDE0u), 0);
    /* 1AC38D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AC38F: mov cx, word ptr [edx + esi*4] */
    SET_LO16(ecx, U16((edx + esi * 4), 0));
    /* 1AC393: lea ebx, [ebx*8 + 0x60eddc] */
    ebx = (ebx * 8 + 0x60EDDCu);
    /* 1AC39A: lea eax, [edx + esi*4] */
    eax = (edx + esi * 4);
    /* 1AC39D: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 1AC3A1: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1AC3A4: jne 0x1ac3b7 */
    if (CC_NE(fl)) goto L_1AC3B7;
    /* 1AC3A6: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1AC3A9: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1AC3AC: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* 1AC3AF: lea ecx, [edx + ecx*2] */
    ecx = (edx + ecx * 2);
    /* 1AC3B2: jmp 0x1ac7a0 */
    goto L_1AC7A0;
L_1AC3B7: ;
    /* 1AC3B7: movzx edx, cx */
    edx = LO16(ecx);
    /* 1AC3BA: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 1AC3C0: movzx eax, ax */
    eax = LO16(eax);
    /* 1AC3C3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC3C6: movaps xmm1, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm1, (eax + ecx));
    /* 1AC3CA: mov al, byte ptr [edi + 0x24d9] */
    SET_LO8(eax, U8((edi + 0x24D9u), 0));
    /* 1AC3D0: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 1AC3D5: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 1AC3DA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC3DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AC3DF: movaps xmm0, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm0, (edx + ecx));
    /* 1AC3E3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1AC3E8: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC3EE: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1AC3F3: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC3FB: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1AC3FF: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 1AC405: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC40B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1AC40F: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC417: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 1AC41D: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC423: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1AC427: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 1AC42D: movss xmm1, dword ptr [esp + 0x64] */
    xm1.u[0] = P_U32((esp + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC433: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1AC437: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 1AC43D: je 0x1ac54a */
    if (CC_E(fl)) goto L_1AC54A;
    /* 1AC443: mov ecx, dword ptr [edi + 0x24c0] */
    ecx = U32((edi + 0x24C0u), 0);
    /* 1AC449: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 1AC44E: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 1AC453: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1AC458: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC45B: movaps xmmword ptr [ecx + edi], xmm2 */
    lf_store_ps((ecx + edi), &xm2);
    /* 1AC45F: mov edx, dword ptr [edi + 0x24c0] */
    edx = U32((edi + 0x24C0u), 0);
    /* 1AC465: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC468: movaps xmmword ptr [edx + edi + 0x10], xmm1 */
    lf_store_ps((edx + edi + 0x10u), &xm1);
    /* 1AC46D: mov eax, dword ptr [edi + 0x24c0] */
    eax = U32((edi + 0x24C0u), 0);
    /* 1AC473: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC476: movaps xmmword ptr [eax + edi + 0x20], xmm0 */
    lf_store_ps((eax + edi + 0x20u), &xm0);
    /* 1AC47B: mov ecx, dword ptr [edi + 0x24c0] */
    ecx = U32((edi + 0x24C0u), 0);
    /* 1AC481: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1AC484: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 1AC487: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1AC48B: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1AC48F: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1AC492: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1AC496: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AC499: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1AC49D: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1AC4A0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AC4A3: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC4A6: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1AC4A9: movaps xmmword ptr [ecx + edi + 0x30], xmm0 */
    lf_store_ps((ecx + edi + 0x30u), &xm0);
    /* 1AC4AE: mov edx, dword ptr [edi + 0x24c0] */
    edx = U32((edi + 0x24C0u), 0);
    /* 1AC4B4: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC4B7: lea eax, [edx + edi + 0x30] */
    eax = (edx + edi + 0x30u);
    /* 1AC4BB: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1AC4C0: mov eax, dword ptr [edi + 0x24c0] */
    eax = U32((edi + 0x24C0u), 0);
    /* 1AC4C6: movaps xmm2, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm2, (esp + 0x50u));
    /* 1AC4CB: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 1AC4D0: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 1AC4D5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AC4D6: mov dword ptr [edi + 0x24c0], eax */
    U32((edi + 0x24C0u), 0) = (uint32_t)(eax);
    /* 1AC4DC: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC4DF: movaps xmmword ptr [eax + edi], xmm2 */
    lf_store_ps((eax + edi), &xm2);
    /* 1AC4E3: mov eax, dword ptr [edi + 0x24c0] */
    eax = U32((edi + 0x24C0u), 0);
    /* 1AC4E9: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC4EC: movaps xmmword ptr [eax + edi + 0x10], xmm1 */
    lf_store_ps((eax + edi + 0x10u), &xm1);
    /* 1AC4F1: mov ecx, dword ptr [edi + 0x24c0] */
    ecx = U32((edi + 0x24C0u), 0);
    /* 1AC4F7: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC4FA: movaps xmmword ptr [ecx + edi + 0x20], xmm0 */
    lf_store_ps((ecx + edi + 0x20u), &xm0);
    /* 1AC4FF: mov edx, dword ptr [edi + 0x24c0] */
    edx = U32((edi + 0x24C0u), 0);
    /* 1AC505: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1AC508: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 1AC50B: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1AC50F: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1AC513: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1AC516: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1AC51A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1AC51D: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1AC521: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1AC524: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AC527: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC52A: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1AC52D: movaps xmmword ptr [edx + edi + 0x30], xmm0 */
    lf_store_ps((edx + edi + 0x30u), &xm0);
    /* 1AC532: mov eax, dword ptr [edi + 0x24c0] */
    eax = U32((edi + 0x24C0u), 0);
    /* 1AC538: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC53B: lea eax, [eax + edi + 0x30] */
    eax = (eax + edi + 0x30u);
    /* 1AC53F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1AC544: inc dword ptr [edi + 0x24c0] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x24C0u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x24C0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1AC54A: ;
    /* 1AC54A: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1AC54D: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1AC550: lea esi, [esi + esi*4] */
    esi = (esi + esi * 4);
    /* 1AC553: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC555: mov cl, byte ptr [edx + esi + 3] */
    SET_LO8(ecx, U8((edx + esi + 0x3u), 0));
    /* 1AC559: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* 1AC55C: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 1AC55F: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 1AC562: jne 0x1ac76a */
    if (CC_NE(fl)) goto L_1AC76A;
    /* 1AC568: mov dl, byte ptr [eax + 4] */
    SET_LO8(edx, U8((eax + 0x4u), 0));
    /* 1AC56B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 1AC56D: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 1AC570: mov byte ptr [esp + 0x13], cl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* 1AC574: je 0x1ac578 */
    if (CC_E(fl)) goto L_1AC578;
    /* 1AC576: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_1AC578: ;
    /* 1AC578: cmp byte ptr [eax + 5], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1AC57C: je 0x1ac583 */
    if (CC_E(fl)) goto L_1AC583;
    /* 1AC57E: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_1AC583: ;
    /* 1AC583: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1AC585: je 0x1ac6a6 */
    if (CC_E(fl)) goto L_1AC6A6;
    /* 1AC58B: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 1AC58F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AC591: je 0x1ac5e9 */
    if (CC_E(fl)) goto L_1AC5E9;
    /* 1AC593: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1AC598: subps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1AC59D: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1AC5A2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AC5A5: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1AC5A9: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AC5AF: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 1AC5B4: movss xmm1, dword ptr [0x3a7d24] */
    xm1.u[0] = U32(0x003A7D24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC5BC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1AC5BF: jbe 0x1ac5e9 */
    if (CC_BE(fl)) goto L_1AC5E9;
    /* 1AC5C1: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC5C6: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC5CB: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC5D0: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 1AC5D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC5D5: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1AC5D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC5DA: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 1AC5DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC5DF: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 1AC5E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC5E4: jmp 0x1ac78d */
    goto L_1AC78D;
L_1AC5E9: ;
    /* 1AC5E9: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1AC5EE: subps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1AC5F3: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1AC5F8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AC5FB: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1AC5FF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AC605: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 1AC60A: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC612: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1AC615: jbe 0x1ac61a */
    if (CC_BE(fl)) goto L_1AC61A;
    /* 1AC617: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1AC61A: ;
    /* 1AC61A: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 1AC61F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1AC625: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 1AC62C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC62D: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC632: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1AC636: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC63A: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 1AC643: mov eax, edx */
    eax = edx;
    /* 1AC645: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC646: lea ecx, [esp + 0x88] */
    ecx = (esp + 0x88u);
    /* 1AC64D: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC651: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* 1AC658: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC659: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 1AC65D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC65E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AC662: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1AC666: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 1AC66D: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1AC670: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 1AC673: movaps xmm1, xmmword ptr [esp + 0x44] */
    lf_load_ps_p(&xm1, (esp + 0x44u));
    /* 1AC678: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1AC67B: movaps xmm0, xmmword ptr [esp + 0x64] */
    lf_load_ps_p(&xm0, (esp + 0x64u));
    /* 1AC680: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC681: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 1AC685: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC686: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 1AC689: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1AC68C: mov ecx, 0x754ee0 */
    ecx = 0x754EE0u;
    /* 1AC691: movaps xmmword ptr [esp + 0xac], xmm1 */
    lf_store_ps_p((esp + 0xACu), &xm1);
    /* 1AC699: movaps xmmword ptr [esp + 0xbc], xmm0 */
    lf_store_ps_p((esp + 0xBCu), &xm0);
    /* 1AC6A1: call 0x1ab9f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001AB9F0)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 28;
L_1AC6A6: ;
    /* 1AC6A6: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 1AC6AA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AC6AC: je 0x1ac797 */
    if (CC_E(fl)) goto L_1AC797;
    /* 1AC6B2: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 1AC6B7: subps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1AC6BC: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1AC6C1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AC6C4: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1AC6C8: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AC6CE: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 1AC6D3: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC6DB: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1AC6DE: jbe 0x1ac6e3 */
    if (CC_BE(fl)) goto L_1AC6E3;
    /* 1AC6E0: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1AC6E3: ;
    /* 1AC6E3: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 1AC6E8: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC6ED: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1AC6F3: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 1AC6FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC6FB: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1AC6FF: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AC703: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1AC709: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC70E: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 1AC712: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC716: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 1AC71A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC71B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1AC71F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1AC723: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 1AC72A: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1AC72D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC72E: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 1AC732: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 1AC735: movaps xmm1, xmmword ptr [esp + 0x54] */
    lf_load_ps_p(&xm1, (esp + 0x54u));
    /* 1AC73A: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1AC73D: movaps xmm0, xmmword ptr [esp + 0x74] */
    lf_load_ps_p(&xm0, (esp + 0x74u));
    /* 1AC742: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC743: lea edx, [esp + 0xa8] */
    edx = (esp + 0xA8u);
    /* 1AC74A: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 1AC74D: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1AC750: movaps xmmword ptr [esp + 0xa8], xmm1 */
    lf_store_ps_p((esp + 0xA8u), &xm1);
    /* 1AC758: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps_p((esp + 0xB8u), &xm0);
    /* 1AC760: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC761: lea ecx, [esp + 0x9c] */
    ecx = (esp + 0x9Cu);
    /* 1AC768: jmp 0x1ac792 */
    goto L_1AC792;
L_1AC76A: ;
    /* 1AC76A: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC76F: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC774: push 0x754ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754EE0u;
    /* 1AC779: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 1AC77D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC77E: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 1AC782: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC783: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 1AC787: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC788: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 1AC78C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1AC78D: ;
    /* 1AC78D: mov ecx, 0x754ee0 */
    ecx = 0x754EE0u;
L_1AC792: ;
    /* 1AC792: call 0x1ab9f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001AB9F0)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 28;
L_1AC797: ;
    /* 1AC797: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1AC79A: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1AC79D: lea ecx, [edx + esi] */
    ecx = (edx + esi);
L_1AC7A0: ;
    /* 1AC7A0: movzx ax, byte ptr [ecx + 5] */
    SET_LO16(eax, U8((ecx + 0x5u), 0));
    /* 1AC7A5: cmp ax, 0xff */
    (void)lf_sub(&fl, LO16(eax), 0xFFu, 0xFFFFu, 0x8000u);
    /* 1AC7A9: mov cx, word ptr [ecx + 8] */
    SET_LO16(ecx, U16((ecx + 0x8u), 0));
    /* 1AC7AD: jne 0x1ac380 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1AC380; }
L_1AC7B3: ;
    /* 1AC7B3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1AC7B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC7B7: mov esi, edi */
    esi = edi;
    /* 1AC7B9: call 0x1ac7d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AC7D0)(esi, P_U32(esp, 0));
    esp += 4;
L_1AC7BE: ;
    /* 1AC7BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AC7BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AC7C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AC7C1: mov esp, ebp */
    esp = ebp;
    /* 1AC7C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AC7C4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
