/* 0x0009D7B0 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FDEC0(void);
extern void fn_001B7E50(void);
extern void fn_001B8060(void);
extern void fn_001B8550(void);
extern void fn_001BB130(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0009D7B0(uint32_t eax, uint32_t ecx)
{
    XB_COV(2274);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 4;
    P_U32(esp, 0) = 0;
L_9D7B0: ;
    /* 9D7B0: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D7B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D7B4: mov edi, ecx */
    edi = ecx;
    /* 9D7B6: cmp eax, dword ptr [edi + 0x1b08] */
    (void)lf_sub(&fl, eax, U32((edi + 0x1B08u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9D7BC: jl 0x9d7c5 */
    if (CC_L(fl)) goto L_9D7C5;
    /* 9D7BE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9D7C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9D7C1: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D7C4: ret  */
    goto Lret;
L_9D7C5: ;
    /* 9D7C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D7C6: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 9D7C9: mov ecx, dword ptr [edi + eax*8 + 0x1870] */
    ecx = U32((edi + eax * 8 + 0x1870u), 0);
    /* 9D7D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D7D1: lea ebp, [edi + eax*8] */
    ebp = (edi + eax * 8);
    /* 9D7D4: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 9D7D7: mov edx, dword ptr [ebp + 0x1874] */
    edx = U32((ebp + 0x1874u), 0);
    /* 9D7DD: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 9D7E0: mov eax, dword ptr [ebp + 0x18ac] */
    eax = U32((ebp + 0x18ACu), 0);
    /* 9D7E6: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 9D7E9: mov ecx, dword ptr [ebp + 0x18a0] */
    ecx = U32((ebp + 0x18A0u), 0);
    /* 9D7EF: lea ebx, [ebp + 0x1880] */
    ebx = (ebp + 0x1880u);
    /* 9D7F5: lea edx, [edi + 0x10] */
    edx = (edi + 0x10u);
    /* 9D7F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D7F9: mov dword ptr [edi + 0x34], ecx */
    U32((edi + 0x34u), 0) = (uint32_t)(ecx);
    /* 9D7FC: mov eax, ebx */
    eax = ebx;
    /* 9D7FE: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
L_9D800: ;
    /* 9D800: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 9D802: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 9D805: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D806: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D808: jne 0x9d800 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9D800; }
    /* 9D80A: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 9D80F: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* 9D814: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 9D817: mov edx, dword ptr [ebp + 0x18ac] */
    edx = U32((ebp + 0x18ACu), 0);
    /* 9D81D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D81E: mov ecx, esi */
    ecx = esi;
    /* 9D820: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 9D824: call 0x1b7e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B7E50)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9D829: mov ecx, dword ptr [0x463f30] */
    ecx = U32(0x00463F30u, 0);
    /* 9D82F: mov edx, dword ptr [0x463f34] */
    edx = U32(0x00463F34u, 0);
    /* 9D835: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 9D83A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 9D83E: add edi, 0x15a4 */
    edi = lf_add(&fl, edi, 0x15A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D844: mov ecx, esi */
    ecx = esi;
    /* 9D846: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 9D84A: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 9D852: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 9D856: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 9D85A: mov dword ptr [esp + 0x28], 0xfdb10 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0xFDB10u);
    /* 9D862: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 9D866: mov dword ptr [esp + 0x30], 0xfdb20 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0xFDB20u);
    /* 9D86E: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 9D872: call 0x1b8550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8550)(ecx);
    /* 9D877: mov edi, esi */
    edi = esi;
    /* 9D879: mov byte ptr [0x4a227c], 0 */
    U8(0x004A227Cu, 0) = (uint8_t)(0x0u);
    /* 9D880: call 0xfdec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FDEC0)(edi);
    /* 9D885: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 9D889: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D88A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9D88F: call 0x1bb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BB130)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9D894: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9D895: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9D896: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9D897: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9D899: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9D89A: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D89D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
