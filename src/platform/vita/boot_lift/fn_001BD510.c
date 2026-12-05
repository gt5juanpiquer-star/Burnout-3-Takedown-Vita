/* 0x001BD510 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021AB20(void);
extern void fn_0021AC10(void);
extern void fn_0021AC60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BD510(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3968);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1BD510: ;
    /* 1BD510: mov eax, dword ptr [esi + 0x4a0] */
    eax = U32((esi + 0x4A0u), 0);
    /* 1BD516: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BD518: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD519: call 0x21ac10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021AC10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BD51E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1BD522: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1BD526: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1BD52A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD52B: mov ecx, dword ptr [esi + 0x4a0] */
    ecx = U32((esi + 0x4A0u), 0);
    /* 1BD531: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD532: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD533: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD534: call 0x21ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0021AB20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BD539: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD53C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD53E: jne 0x1bd576 */
    if (CC_NE(fl)) goto L_1BD576;
    /* 1BD540: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1BD544: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1BD548: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD549: push 0x1bb0a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BB0A0u;
    /* 1BD54E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD54F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD550: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD551: mov edx, dword ptr [esi + 0x4a0] */
    edx = U32((esi + 0x4A0u), 0);
    /* 1BD557: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD558: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD559: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD55A: mov byte ptr [esi + 0x14], 1 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x1u);
    /* 1BD55E: mov byte ptr [esi + 0x15], al */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(eax));
    /* 1BD561: mov byte ptr [esi + 0x16], al */
    U8((esi + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* 1BD564: mov byte ptr [esi + 0x24], al */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(eax));
    /* 1BD567: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1BD56A: call 0x21ac60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0021AC60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 1BD56F: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD572: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD574: je 0x1bd57e */
    if (CC_E(fl)) goto L_1BD57E;
L_1BD576: ;
    /* 1BD576: mov eax, 1 */
    eax = 0x1u;
    /* 1BD57B: ret 0x14 */
    goto Lret;
L_1BD57E: ;
    /* 1BD57E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1BD580: mov ecx, esi */
    ecx = esi;
    /* 1BD582: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 1BD585: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
