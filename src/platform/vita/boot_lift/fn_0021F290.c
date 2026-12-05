/* 0x0021F290 — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021EF80(void);
extern void fn_002435C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0021F290(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5912);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21F290: ;
    /* 21F290: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F291: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 21F295: mov eax, dword ptr [esi + 0x1a8] */
    eax = U32((esi + 0x1A8u), 0);
    /* 21F29B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F29D: jne 0x21f2a3 */
    if (CC_NE(fl)) goto L_21F2A3;
    /* 21F29F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F2A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21F2A2: ret  */
    goto Lret;
L_21F2A3: ;
    /* 21F2A3: mov ecx, dword ptr [esi + 0x1ac] */
    ecx = U32((esi + 0x1ACu), 0);
    /* 21F2A9: mov eax, ecx */
    eax = ecx;
    /* 21F2AB: imul ecx, ecx, 0x19660d */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x19660Du; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21F2B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F2B2: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21F2B7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21F2B9: mov edi, 0x55 */
    edi = 0x55u;
    /* 21F2BE: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21F2C0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 21F2C4: add ecx, 0x3c6ef35f */
    ecx = lf_add(&fl, ecx, 0x3C6EF35Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 21F2CA: mov dword ptr [esi + 0x1ac], ecx */
    U32((esi + 0x1ACu), 0) = (uint32_t)(ecx);
    /* 21F2D0: mov edi, edx */
    edi = edx;
    /* 21F2D2: add edi, 0xf */
    edi = lf_add(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21F2D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F2D7: je 0x21f317 */
    if (CC_E(fl)) goto L_21F317;
    /* 21F2D9: mov eax, dword ptr [esi + 0x8e0] */
    eax = U32((esi + 0x8E0u), 0);
    /* 21F2DF: mov ecx, dword ptr [esi + 0x8e4] */
    ecx = U32((esi + 0x8E4u), 0);
    /* 21F2E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F2E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F2E7: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 21F2EA: lea edx, [esi + 0x128] */
    edx = (esi + 0x128u);
    /* 21F2F0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F2F1: lea eax, [esi + 0xa8] */
    eax = (esi + 0xA8u);
    /* 21F2F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F2F8: mov eax, dword ptr [esi + 0xa4] */
    eax = U32((esi + 0xA4u), 0);
    /* 21F2FE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 21F2FF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21F301: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F303: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21F305: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F306: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F307: lea edx, [esi + 0x24] */
    edx = (esi + 0x24u);
    /* 21F30A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F30B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F30C: call 0x21ef80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0021EF80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 21F311: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F314: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21F315: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21F316: ret  */
    goto Lret;
L_21F317: ;
    /* 21F317: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 21F31A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F31B: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 21F320: imul edi, edi, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21F326: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 21F329: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21F32B: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 21F32E: mov eax, 7 */
    eax = 0x7u;
    /* 21F333: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F336: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F338: je 0x21f33d */
    if (CC_E(fl)) goto L_21F33D;
    /* 21F33A: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
L_21F33D: ;
    /* 21F33D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21F33E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F340: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21F341: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
