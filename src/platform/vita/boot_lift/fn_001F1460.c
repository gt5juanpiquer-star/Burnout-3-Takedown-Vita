/* 0x001F1460 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E16C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F1460(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4847);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F1460: ;
    /* 1F1460: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1461: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F1465: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1466: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1F146A: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1F146D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F146F: add eax, 0x2c */
    eax = lf_add(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1472: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1473: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1474: call 0x1e16c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F1479: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F147C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F147E: jne 0x1f1483 */
    if (CC_NE(fl)) goto L_1F1483;
    /* 1F1480: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F1481: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F1482: ret  */
    goto Lret;
L_1F1483: ;
    /* 1F1483: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1F1486: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F1488: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F148B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F148C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F148D: call 0x1e16c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F1492: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1495: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1497: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1499: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F149A: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F149C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F149D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
