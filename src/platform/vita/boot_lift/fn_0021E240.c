/* 0x0021E240 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C3E0(void);
extern void fn_0021C5B0(void);
extern void fn_00222230(void);
extern void fn_002222D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0021E240(uint32_t a_s0)
{
    XB_COV(5892);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21E240: ;
    /* 21E240: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E243: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E244: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 21E248: mov eax, dword ptr [esi + 0x8c8] */
    eax = U32((esi + 0x8C8u), 0);
    /* 21E24E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E24F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E251: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E253: je 0x21e2fd */
    if (CC_E(fl)) goto L_21E2FD;
    /* 21E259: mov eax, dword ptr [esi + 0x8c4] */
    eax = U32((esi + 0x8C4u), 0);
    /* 21E25F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E260: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 21E265: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E268: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E26A: je 0x21e294 */
    if (CC_E(fl)) goto L_21E294;
    /* 21E26C: lea esp, [esp] */
    esp = (esp);
L_21E270: ;
    /* 21E270: mov ecx, dword ptr [esi + 0x8c8] */
    ecx = U32((esi + 0x8C8u), 0);
    /* 21E276: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E277: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E278: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21E27D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E27E: call dword ptr [esi + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x4u), 0))(P_U32(esp, 0));
    /* 21E281: mov edx, dword ptr [esi + 0x8c4] */
    edx = U32((esi + 0x8C4u), 0);
    /* 21E287: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E288: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 21E28D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E290: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E292: jne 0x21e270 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21E270; }
L_21E294: ;
    /* 21E294: mov eax, dword ptr [esi + 0x8d8] */
    eax = U32((esi + 0x8D8u), 0);
    /* 21E29A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E29C: je 0x21e2ca */
    if (CC_E(fl)) goto L_21E2CA;
    /* 21E29E: mov ecx, dword ptr [esi + 0x8c8] */
    ecx = U32((esi + 0x8C8u), 0);
    /* 21E2A4: mov edx, dword ptr [esi + 0x8d4] */
    edx = U32((esi + 0x8D4u), 0);
    /* 21E2AA: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 21E2AE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E2AF: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 21E2B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E2B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E2B5: mov dword ptr [esp + 0x14], 0x726f7374 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x726F7374u);
    /* 21E2BD: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 21E2C1: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 21E2C5: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21E2C7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21E2CA: ;
    /* 21E2CA: mov edx, dword ptr [esi + 0x8c4] */
    edx = U32((esi + 0x8C4u), 0);
    /* 21E2D0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E2D1: call 0x222230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00222230)(P_U32(esp, 0));
    /* 21E2D6: mov eax, dword ptr [esi + 0x8c8] */
    eax = U32((esi + 0x8C8u), 0);
    /* 21E2DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E2DD: mov dword ptr [esi + 0x8c4], edi */
    U32((esi + 0x8C4u), 0) = (uint32_t)(edi);
    /* 21E2E3: call 0x21c3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C3E0)(P_U32(esp, 0));
    /* 21E2E8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E2EB: mov dword ptr [esi + 0x8c8], edi */
    U32((esi + 0x8C8u), 0) = (uint32_t)(edi);
    /* 21E2F1: mov dword ptr [esi + 0x8d4], edi */
    U32((esi + 0x8D4u), 0) = (uint32_t)(edi);
    /* 21E2F7: mov dword ptr [esi + 0x8d8], edi */
    U32((esi + 0x8D8u), 0) = (uint32_t)(edi);
L_21E2FD: ;
    /* 21E2FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21E2FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21E2FF: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E302: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
