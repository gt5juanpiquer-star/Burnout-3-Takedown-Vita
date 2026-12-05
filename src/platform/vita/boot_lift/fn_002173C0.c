/* 0x002173C0 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00217160(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002173C0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5786);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2173C0: ;
    /* 2173C0: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2173C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2173C6: test ch, 0x10 */
    (void)lf_logic(&fl, HI8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 2173C9: je 0x2173d4 */
    if (CC_E(fl)) goto L_2173D4;
    /* 2173CB: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2173CF: jmp 0x217160 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00217160)(ecx, edx);
    esp -= 4;
    goto Lret;
L_2173D4: ;
    /* 2173D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2173D5: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2173D9: mov edx, dword ptr [esi + 0x1288] */
    edx = U32((esi + 0x1288u), 0);
    /* 2173DF: add esi, 0x1288 */
    esi = lf_add(&fl, esi, 0x1288u, 0xFFFFFFFFu, 0x80000000u);
    /* 2173E5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2173E7: je 0x217412 */
    if (CC_E(fl)) goto L_217412;
    /* 2173E9: lea esp, [esp] */
    esp = (esp);
L_2173F0: ;
    /* 2173F0: cmp dword ptr [edx + 0x14], ecx */
    (void)lf_sub(&fl, U32((edx + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2173F3: je 0x2173fa */
    if (CC_E(fl)) goto L_2173FA;
    /* 2173F5: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2173F8: jne 0x217406 */
    if (CC_NE(fl)) goto L_217406;
L_2173FA: ;
    /* 2173FA: mov dword ptr [edx + 0x50], 0 */
    U32((edx + 0x50u), 0) = (uint32_t)(0x0u);
    /* 217401: mov eax, 1 */
    eax = 0x1u;
L_217406: ;
    /* 217406: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 217408: mov edx, dword ptr [esi + 0x58] */
    edx = U32((esi + 0x58u), 0);
    /* 21740B: add esi, 0x58 */
    esi = lf_add(&fl, esi, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 21740E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 217410: jne 0x2173f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2173F0; }
L_217412: ;
    /* 217412: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 217413: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
