/* 0x00246100 — elevado automáticamente de 158 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __wcsnicmp [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002462AF(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00246100(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6428);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_246100: ;
    /* 246100: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246101: mov ebp, esp */
    ebp = esp;
    /* 246103: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246105: cmp dword ptr [ebp + 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246108: je 0x24619c */
    if (CC_E(fl)) goto L_24619C;
    /* 24610E: cmp dword ptr [0x41d868], eax */
    (void)lf_sub(&fl, U32(0x0041D868u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246114: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246115: jne 0x24615c */
    if (CC_NE(fl)) goto L_24615C;
    /* 246117: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 24611A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_24611D: ;
    /* 24611D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24611F: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* 246122: cmp ax, 0x41 */
    (void)lf_sub(&fl, LO16(eax), 0x41u, 0xFFFFu, 0x8000u);
    /* 246126: jb 0x246131 */
    if (CC_B(fl)) goto L_246131;
    /* 246128: cmp ax, 0x5a */
    (void)lf_sub(&fl, LO16(eax), 0x5Au, 0xFFFFu, 0x8000u);
    /* 24612C: lea ebx, [eax + 0x20] */
    ebx = (eax + 0x20u);
    /* 24612F: jbe 0x246133 */
    if (CC_BE(fl)) goto L_246133;
L_246131: ;
    /* 246131: mov ebx, eax */
    ebx = eax;
L_246133: ;
    /* 246133: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246135: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 246138: cmp ax, 0x41 */
    (void)lf_sub(&fl, LO16(eax), 0x41u, 0xFFFFu, 0x8000u);
    /* 24613C: jb 0x246147 */
    if (CC_B(fl)) goto L_246147;
    /* 24613E: cmp ax, 0x5a */
    (void)lf_sub(&fl, LO16(eax), 0x5Au, 0xFFFFu, 0x8000u);
    /* 246142: ja 0x246147 */
    if (CC_A(fl)) goto L_246147;
    /* 246144: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_246147: ;
    /* 246147: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246148: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246149: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24614A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24614B: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24614E: je 0x246193 */
    if (CC_E(fl)) goto L_246193;
    /* 246150: test bx, bx */
    (void)lf_logic(&fl, LO16(ebx) & LO16(ebx), 0xFFFFu, 0x8000u);
    /* 246153: je 0x246193 */
    if (CC_E(fl)) goto L_246193;
    /* 246155: cmp bx, ax */
    (void)lf_sub(&fl, LO16(ebx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 246158: je 0x24611d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24611D; }
    /* 24615A: jmp 0x246193 */
    goto L_246193;
L_24615C: ;
    /* 24615C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24615D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 246160: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246161: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_246164: ;
    /* 246164: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246166: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 246169: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24616A: call 0x2462af */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002462AF)(P_U32(esp, 0));
    /* 24616F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246170: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246171: mov ebx, eax */
    ebx = eax;
    /* 246173: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246175: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 246178: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246179: call 0x2462af */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002462AF)(P_U32(esp, 0));
    /* 24617E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24617F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246180: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246181: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 246184: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246185: je 0x246191 */
    if (CC_E(fl)) goto L_246191;
    /* 246187: test bx, bx */
    (void)lf_logic(&fl, LO16(ebx) & LO16(ebx), 0xFFFFu, 0x8000u);
    /* 24618A: je 0x246191 */
    if (CC_E(fl)) goto L_246191;
    /* 24618C: cmp bx, ax */
    (void)lf_sub(&fl, LO16(ebx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 24618F: je 0x246164 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_246164; }
L_246191: ;
    /* 246191: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 246192: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_246193: ;
    /* 246193: movzx ecx, ax */
    ecx = LO16(eax);
    /* 246196: movzx eax, bx */
    eax = LO16(ebx);
    /* 246199: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24619B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24619C: ;
    /* 24619C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24619D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
