/* 0x00066CC0 — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005ED90(void);
extern void fn_000719C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00066CC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1749);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_66CC0: ;
    /* 66CC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66CC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66CC2: mov esi, dword ptr [0x463eb4] */
    esi = U32(0x00463EB4u, 0);
    /* 66CC8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66CCA: mov eax, esi */
    eax = esi;
    /* 66CCC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 66CCE: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66CD0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66CD1: mov edi, dword ptr [0x463ee0] */
    edi = U32(0x00463EE0u, 0);
    /* 66CD7: mov dword ptr [0x559a20], ecx */
    U32(0x00559A20u, 0) = (uint32_t)(ecx);
    /* 66CDD: je 0x66d0a */
    if (CC_E(fl)) goto L_66D0A;
    /* 66CDF: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66CE2: jne 0x66d20 */
    if (CC_NE(fl)) goto L_66D20;
    /* 66CE4: cmp dword ptr [0x463ebc], 4 */
    (void)lf_sub(&fl, U32(0x00463EBCu, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 66CEB: jne 0x66cf5 */
    if (CC_NE(fl)) goto L_66CF5;
    /* 66CED: cmp byte ptr [0x464024], cl */
    (void)lf_sub(&fl, U8(0x00464024u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 66CF3: je 0x66d32 */
    if (CC_E(fl)) goto L_66D32;
L_66CF5: ;
    /* 66CF5: mov eax, edi */
    eax = edi;
    /* 66CF7: and eax, 0x80000001 */
    eax = lf_logic(&fl, eax & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 66CFC: jns 0x66d03 */
    if (CC_NS(fl)) goto L_66D03;
    /* 66CFE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66CFF: or eax, 0xfffffffe */
    eax = lf_logic(&fl, eax | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 66D02: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_66D03: ;
    /* 66D03: mov dword ptr [0x559a20], eax */
    U32(0x00559A20u, 0) = (uint32_t)(eax);
    /* 66D08: jmp 0x66d32 */
    goto L_66D32;
L_66D0A: ;
    /* 66D0A: mov eax, dword ptr [0x463fc8] */
    eax = U32(0x00463FC8u, 0);
    /* 66D0F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66D11: je 0x66d32 */
    if (CC_E(fl)) goto L_66D32;
    /* 66D13: cmp dword ptr [eax + 8], 2 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66D17: jne 0x66d32 */
    if (CC_NE(fl)) goto L_66D32;
    /* 66D19: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 66D1B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 66D1E: jmp 0x66d32 */
    goto L_66D32;
L_66D20: ;
    /* 66D20: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 66D23: jne 0x66d32 */
    if (CC_NE(fl)) goto L_66D32;
    /* 66D25: cmp dword ptr [0x463ec0], 1 */
    (void)lf_sub(&fl, U32(0x00463EC0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 66D2C: mov byte ptr [esp + 8], cl */
    P_U8((esp + 0x8u), 0) = (uint8_t)(LO8(ecx));
    /* 66D30: je 0x66d37 */
    if (CC_E(fl)) goto L_66D37;
L_66D32: ;
    /* 66D32: mov byte ptr [esp + 8], 1 */
    P_U8((esp + 0x8u), 0) = (uint8_t)(0x1u);
L_66D37: ;
    /* 66D37: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 66D3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66D3C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 66D40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66D41: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 66D45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66D46: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 66D4A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 66D4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66D4D: call 0x5ed90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0005ED90)();
    /* 66D52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66D53: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66D54: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66D55: mov ecx, dword ptr [edi*4 + 0x463eec] */
    ecx = U32((edi * 4 + 0x463EECu), 0);
    /* 66D5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66D5D: push 0x559a08 */
    esp -= 4;
    P_U32(esp, 0) = 0x559A08u;
    /* 66D62: call 0x719c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000719C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 66D67: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66D68: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66D69: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66D6A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
