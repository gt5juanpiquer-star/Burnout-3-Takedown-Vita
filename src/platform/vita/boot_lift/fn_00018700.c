/* 0x00018700 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CFC03(void);
extern void fn_001CFC17(void);
extern void fn_001CFC65(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00018700(uint32_t eax, uint32_t ecx)
{
    XB_COV(1187);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_18700: ;
    /* 18700: imul eax, eax, 0xea00 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xEA00u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18706: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 18709: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1870A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1870B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1870D: lea edi, [eax + ecx + 0x1c] */
    edi = (eax + ecx + 0x1Cu);
    /* 18711: call 0x1cfc03 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CFC03)(P_U32(esp, 0));
    esp += 4;
    /* 18716: mov esi, eax */
    esi = eax;
    /* 18718: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1871B: je 0x18734 */
    if (CC_E(fl)) goto L_18734;
    /* 1871D: push 0xe9ec */
    esp -= 4;
    P_U32(esp, 0) = 0xE9ECu;
    /* 18722: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18723: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18724: call 0x1cfc17 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CFC17)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 18729: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1872D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1872E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1872F: call 0x1cfc65 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CFC65)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18734: ;
    /* 18734: add edi, 0xe9ec */
    edi = lf_add(&fl, edi, 0xE9ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 1873A: mov ecx, 0x14 */
    ecx = 0x14u;
    /* 1873F: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 18743: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18745: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 18747: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18748: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18749: je 0x18750 */
    if (CC_E(fl)) goto L_18750;
    /* 1874B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1874D: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_18750: ;
    /* 18750: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18752: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 18755: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 18758: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
