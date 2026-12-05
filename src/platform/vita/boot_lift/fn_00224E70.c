/* 0x00224E70 — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00220F40(void);
extern void fn_00223420(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00224E70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5996);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_224E70: ;
    /* 224E70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224E71: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 224E75: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224E76: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224E77: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 224E7B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224E7C: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 224E80: mov ebp, dword ptr [edi + 0x120] */
    ebp = U32((edi + 0x120u), 0);
    /* 224E86: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 224E89: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 224E8B: jge 0x224e9d */
    if (CC_GE(fl)) goto L_224E9D;
    /* 224E8D: mov ecx, ebx */
    ecx = ebx;
    /* 224E8F: lea esi, [ecx + 1] */
    esi = (ecx + 0x1u);
L_224E92: ;
    /* 224E92: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 224E94: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 224E95: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 224E97: jne 0x224e92 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224E92; }
    /* 224E99: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 224E9B: mov esi, ecx */
    esi = ecx;
L_224E9D: ;
    /* 224E9D: cmp esi, 0x3e80 */
    (void)lf_sub(&fl, esi, 0x3E80u, 0xFFFFFFFFu, 0x80000000u);
    /* 224EA3: jle 0x224eaa */
    if (CC_LE(fl)) goto L_224EAA;
    /* 224EA5: mov esi, 0x3e80 */
    esi = 0x3E80u;
L_224EAA: ;
    /* 224EAA: cmp dword ptr [edi + 0x118], 0x10 */
    (void)lf_sub(&fl, U32((edi + 0x118u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 224EB1: jne 0x224ece */
    if (CC_NE(fl)) goto L_224ECE;
    /* 224EB3: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 224EB6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224EB8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 224EBA: jne 0x224ece */
    if (CC_NE(fl)) goto L_224ECE;
    /* 224EBC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EBD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EBE: mov eax, edi */
    eax = edi;
    /* 224EC0: call 0x223420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00223420)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 224EC5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224EC8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224ECA: jl 0x224ece */
    if (CC_L(fl)) goto L_224ECE;
    /* 224ECC: mov eax, esi */
    eax = esi;
L_224ECE: ;
    /* 224ECE: cmp dword ptr [edi + 0x118], 0x14 */
    (void)lf_sub(&fl, U32((edi + 0x118u), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 224ED5: jne 0x224eea */
    if (CC_NE(fl)) goto L_224EEA;
    /* 224ED7: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 224ED9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 224EDB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 224EDD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 224EDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EE2: call 0x220f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00220F40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 224EE7: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_224EEA: ;
    /* 224EEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224EEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224EEC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224EED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224EEE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
