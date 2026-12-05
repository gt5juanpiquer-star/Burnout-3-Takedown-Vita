/* 0x00160A50 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `racecar+0x1970/+0x1974`; released by `FUN_00160710`). Layout and the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00160E10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef uint64_t (*lfs_u64_u)(uint32_t);

uint32_t fn_00160A50(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3362);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_160A50: ;
    /* 160A50: mov ecx, dword ptr [0x47a4f4] */
    ecx = U32(0x0047A4F4u, 0);
    /* 160A56: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 160A5A: lea eax, [ecx + 0x28d0] */
    eax = (ecx + 0x28D0u);
    /* 160A60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160A61: mov esi, dword ptr [eax + 0xa0] */
    esi = U32((eax + 0xA0u), 0);
    /* 160A67: add ecx, 0x2a80 */
    ecx = lf_add(&fl, ecx, 0x2A80u, 0xFFFFFFFFu, 0x80000000u);
    /* 160A6D: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 160A6F: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 160A73: jne 0x160a95 */
    if (CC_NE(fl)) goto L_160A95;
    /* 160A75: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160A76: mov edi, dword ptr [eax + 0xa4] */
    edi = U32((eax + 0xA4u), 0);
    /* 160A7C: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 160A7E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 160A7F: jne 0x160a95 */
    if (CC_NE(fl)) goto L_160A95;
    /* 160A81: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 160A83: mov dword ptr [eax + 0xa0], edx */
    U32((eax + 0xA0u), 0) = (uint32_t)(edx);
    /* 160A89: mov dword ptr [eax + 0xa4], edx */
    U32((eax + 0xA4u), 0) = (uint32_t)(edx);
    /* 160A8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 160A90: jmp 0x160e10 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_00160E10)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp -= 4;
    goto Lret;
L_160A95: ;
    /* 160A95: mov eax, dword ptr [ecx + 0xa0] */
    eax = U32((ecx + 0xA0u), 0);
    /* 160A9B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 160A9D: jne 0x160abf */
    if (CC_NE(fl)) goto L_160ABF;
    /* 160A9F: mov edx, dword ptr [ecx + 0xa4] */
    edx = U32((ecx + 0xA4u), 0);
    /* 160AA5: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 160AA7: jne 0x160abf */
    if (CC_NE(fl)) goto L_160ABF;
    /* 160AA9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 160AAB: mov dword ptr [ecx + 0xa0], edx */
    U32((ecx + 0xA0u), 0) = (uint32_t)(edx);
    /* 160AB1: mov dword ptr [ecx + 0xa4], edx */
    U32((ecx + 0xA4u), 0) = (uint32_t)(edx);
    /* 160AB7: mov eax, ecx */
    eax = ecx;
    /* 160AB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 160ABA: jmp 0x160e10 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_00160E10)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp -= 4;
    goto Lret;
L_160ABF: ;
    /* 160ABF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 160AC0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
