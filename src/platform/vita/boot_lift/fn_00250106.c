/* 0x00250106 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244DD0(void);
typedef uint64_t (*lfs_uint64_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00250106(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6775);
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_250106: ;
    /* 250106: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250107: mov ebp, esp */
    ebp = esp;
    /* 250109: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25010A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25010B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 25010E: sub eax, dword ptr [0x420a58] */
    eax = lf_sub(&fl, eax, U32(0x00420A58u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250114: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250115: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 250118: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250119: mov esi, dword ptr [0x420a64] */
    esi = U32(0x00420A64u, 0);
    /* 25011F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250120: mov edi, dword ptr [0x420a60] */
    edi = U32(0x00420A60u, 0);
    /* 250126: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250127: mov ecx, ebx */
    ecx = ebx;
    /* 250129: sbb ecx, dword ptr [0x420a5c] */
    ecx = lf_sbb(&fl, ecx, U32(0x00420A5Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25012F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250130: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250131: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250132: call 0x244dd0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 250137: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 25013A: mov ecx, esi */
    ecx = esi;
    /* 25013C: mov edx, edi */
    edx = edi;
    /* 25013E: shrd edx, ecx, 1 */
    { uint32_t lf_d = edx, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (lf_n - 1)) & 1; lf_d = (lf_d >> lf_n) | (lf_s << (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } edx = lf_d; }
    /* 250142: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 250144: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250146: ja 0x25015d */
    if (CC_A(fl)) goto L_25015D;
    /* 250148: jb 0x25014f */
    if (CC_B(fl)) goto L_25014F;
    /* 25014A: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25014D: jae 0x25015d */
    if (CC_AE(fl)) goto L_25015D;
L_25014F: ;
    /* 25014F: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 250152: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250154: sbb ebx, dword ptr [ebp - 4] */
    ebx = lf_sbb(&fl, ebx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250157: mov edi, ecx */
    edi = ecx;
    /* 250159: mov esi, ebx */
    esi = ebx;
    /* 25015B: jmp 0x250167 */
    goto L_250167;
L_25015D: ;
    /* 25015D: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25015F: sbb esi, dword ptr [ebp - 4] */
    esi = lf_sbb(&fl, esi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250162: add edi, dword ptr [ebp + 8] */
    edi = lf_add(&fl, edi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250165: adc esi, ebx */
    esi = lf_adc(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_250167: ;
    /* 250167: mov eax, edi */
    eax = edi;
    /* 250169: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25016A: mov edx, esi */
    edx = esi;
    /* 25016C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25016D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25016E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25016F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
