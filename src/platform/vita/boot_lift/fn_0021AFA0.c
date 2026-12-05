/* 0x0021AFA0 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C5F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_0021AFA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5808);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_21AFA0: ;
    /* 21AFA0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21AFA4: mov dl, byte ptr [ecx + 0x18] */
    SET_LO8(edx, U8((ecx + 0x18u), 0));
    /* 21AFA7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AFA8: mov eax, 2 */
    eax = 0x2u;
    /* 21AFAD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21AFAF: test al, dl */
    (void)lf_logic(&fl, LO8(eax) & LO8(edx), 0xFFu, 0x80u);
    /* 21AFB1: je 0x21afb8 */
    if (CC_E(fl)) goto L_21AFB8;
    /* 21AFB3: cmp dword ptr [ecx + 0x1c], eax */
    (void)lf_sub(&fl, U32((ecx + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AFB6: jne 0x21afbf */
    if (CC_NE(fl)) goto L_21AFBF;
L_21AFB8: ;
    /* 21AFB8: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 21AFBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AFBE: ret  */
    goto Lret;
L_21AFBF: ;
    /* 21AFBF: mov eax, dword ptr [ecx + 0x3c] */
    eax = U32((ecx + 0x3Cu), 0);
    /* 21AFC2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AFC4: div dword ptr [ecx + 0x28] */
    { uint32_t lf_d = U32((ecx + 0x28u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21AFC7: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 21AFCA: imul edx, edx, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21AFD0: mov ecx, dword ptr [edx + eax + 0x28] */
    ecx = U32((edx + eax + 0x28u), 0);
    /* 21AFD4: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AFD6: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 21AFDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AFDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AFDC: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 21AFE1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AFE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AFE6: jne 0x21afef */
    if (CC_NE(fl)) goto L_21AFEF;
    /* 21AFE8: mov eax, 0xfffffff3 */
    eax = 0xFFFFFFF3u;
    /* 21AFED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AFEE: ret  */
    goto Lret;
L_21AFEF: ;
    /* 21AFEF: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 21AFF2: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 21AFF4: je 0x21affb */
    if (CC_E(fl)) goto L_21AFFB;
    /* 21AFF6: mov esi, 1 */
    esi = 0x1u;
L_21AFFB: ;
    /* 21AFFB: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 21AFFD: je 0x21b002 */
    if (CC_E(fl)) goto L_21B002;
    /* 21AFFF: or esi, 4 */
    esi = lf_logic(&fl, esi | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_21B002: ;
    /* 21B002: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 21B006: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 21B008: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B00A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B00B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
