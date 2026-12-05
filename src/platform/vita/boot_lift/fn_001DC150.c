/* 0x001DC150 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003516E0(void);
extern void fn_00351760(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001DC150(uint32_t edx, uint32_t esi, uint32_t edi, uint32_t a_s0)
{
    XB_COV(4473);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1DC150: ;
    /* 1DC150: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1DC154: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC157: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC158: mov bl, byte ptr [eax + 0x14] */
    SET_LO8(ebx, U8((eax + 0x14u), 0));
    /* 1DC15B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1DC15D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DC15E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC15F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DC161: movzx edx, dl */
    edx = LO8(edx);
    /* 1DC164: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1DC168: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC169: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC16A: je 0x1dc188 */
    if (CC_E(fl)) goto L_1DC188;
    /* 1DC16C: movzx ecx, byte ptr [eax + 0x15] */
    ecx = U8((eax + 0x15u), 0);
    /* 1DC170: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1DC172: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC173: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC174: call 0x351760 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00351760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 1DC179: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1DC17D: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 1DC180: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 1DC182: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1DC184: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC187: ret  */
    goto Lret;
L_1DC188: ;
    /* 1DC188: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1DC18A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC18B: call 0x3516e0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003516E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 1DC190: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1DC194: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1DC197: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1DC199: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1DC19B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC19E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
