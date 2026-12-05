/* 0x001BD590 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021AB20(void);
extern void fn_0021AC10(void);
extern void fn_0021AC60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BD590(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3969);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1BD590: ;
    /* 1BD590: mov eax, dword ptr [esi + 0x4a0] */
    eax = U32((esi + 0x4A0u), 0);
    /* 1BD596: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BD598: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD599: call 0x21ac10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021AC10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BD59E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1BD5A2: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1BD5A6: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1BD5AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5AB: mov ecx, dword ptr [esi + 0x4a0] */
    ecx = U32((esi + 0x4A0u), 0);
    /* 1BD5B1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5B4: call 0x21ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0021AB20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BD5B9: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD5BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD5BE: jne 0x1bd5f3 */
    if (CC_NE(fl)) goto L_1BD5F3;
    /* 1BD5C0: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1BD5C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5C5: push 0x1bb0a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BB0A0u;
    /* 1BD5CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5CD: push -0x5d */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFA3u;
    /* 1BD5CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5D0: mov byte ptr [esi + 0x15], al */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(eax));
    /* 1BD5D3: mov byte ptr [esi + 0x16], al */
    U8((esi + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* 1BD5D6: mov byte ptr [esi + 0x24], al */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(eax));
    /* 1BD5D9: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1BD5DC: mov eax, dword ptr [esi + 0x4a0] */
    eax = U32((esi + 0x4A0u), 0);
    /* 1BD5E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD5E3: mov byte ptr [esi + 0x14], 1 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x1u);
    /* 1BD5E7: call 0x21ac60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0021AC60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 1BD5EC: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD5EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD5F1: je 0x1bd5fb */
    if (CC_E(fl)) goto L_1BD5FB;
L_1BD5F3: ;
    /* 1BD5F3: mov eax, 1 */
    eax = 0x1u;
    /* 1BD5F8: ret 0x10 */
    goto Lret;
L_1BD5FB: ;
    /* 1BD5FB: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1BD5FD: mov ecx, esi */
    ecx = esi;
    /* 1BD5FF: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 1BD602: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
