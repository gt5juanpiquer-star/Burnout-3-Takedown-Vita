/* 0x0020FDA8 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4459(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0020FDA8(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5604);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_20FDA8: ;
    /* 20FDA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FDA9: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 20FDAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FDAE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20FDB0: cmp dword ptr [esi + 4], edi */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20FDB3: jbe 0x20fde4 */
    if (CC_BE(fl)) goto L_20FDE4;
L_20FDB5: ;
    /* 20FDB5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20FDB7: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 20FDBA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20FDBC: je 0x20fdde */
    if (CC_E(fl)) goto L_20FDDE;
    /* 20FDBE: cmp dword ptr [esp + 0x10], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FDC3: je 0x20fdce */
    if (CC_E(fl)) goto L_20FDCE;
    /* 20FDC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FDC6: call dword ptr [esp + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, P_U32((esp + 0x14u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 20FDCA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20FDCC: je 0x20fdd8 */
    if (CC_E(fl)) goto L_20FDD8;
L_20FDCE: ;
    /* 20FDCE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20FDD0: push dword ptr [eax + edi*4] */
    { uint32_t lf_v = U32((eax + edi * 4), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FDD3: call 0x1d4459 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4459)(P_U32(esp, 0));
    esp += 4;
L_20FDD8: ;
    /* 20FDD8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20FDDA: and dword ptr [eax + edi*4], 0 */
    U32((eax + edi * 4), 0) = (uint32_t)(lf_logic(&fl, U32((eax + edi * 4), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_20FDDE: ;
    /* 20FDDE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20FDDF: cmp edi, dword ptr [esi + 4] */
    (void)lf_sub(&fl, edi, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20FDE2: jb 0x20fdb5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20FDB5; }
L_20FDE4: ;
    /* 20FDE4: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 20FDE8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20FDE9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20FDEA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
