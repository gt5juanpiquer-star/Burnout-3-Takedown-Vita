/* 0x00242980 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001D19DA(void);
extern void fn_00242DA0(void);
extern void fn_0024E4E7(void);
extern void fn_0024E6B8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00242980(uint32_t a_s0)
{
    XB_COV(6300);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_242980: ;
    /* 242980: mov eax, dword ptr [0x41d654] */
    eax = U32(0x0041D654u, 0);
    /* 242985: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242987: je 0x2429e2 */
    if (CC_E(fl)) goto L_2429E2;
    /* 242989: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24298A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24298E: mov dword ptr [esi + 0x58], 0 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x0u);
    /* 242995: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 242998: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24299A: je 0x2429ae */
    if (CC_E(fl)) goto L_2429AE;
    /* 24299C: lea esp, [esp] */
    esp = (esp);
L_2429A0: ;
    /* 2429A0: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 2429A2: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 2429A7: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 2429AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2429AC: jne 0x2429a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2429A0; }
L_2429AE: ;
    /* 2429AE: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 2429B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2429B2: call 0x242da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242DA0)(P_U32(esp, 0));
    /* 2429B7: mov ecx, dword ptr [esi + 0x68] */
    ecx = U32((esi + 0x68u), 0);
    /* 2429BA: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2429BC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2429BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2429C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2429C1: call 0x24e4e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E4E7)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2429C6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2429C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2429C9: call 0x24e6b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024E6B8)(P_U32(esp, 0));
    /* 2429CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2429CF: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 2429D4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2429D7: mov dword ptr [0x41d654], 0 */
    U32(0x0041D654u, 0) = (uint32_t)(0x0u);
    /* 2429E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2429E2: ;
    /* 2429E2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
