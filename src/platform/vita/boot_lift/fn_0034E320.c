/* 0x0034E320 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2C39(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0034E320(uint32_t eax)
{
    XB_COV(8444);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_34E320: ;
    /* 34E320: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E321: mov ebx, dword ptr [0x35fee8] */
    ebx = U32(0x0035FEE8u, 0);
    /* 34E327: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E328: mov esi, eax */
    esi = eax;
    /* 34E32A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E32B: mov edi, esi */
    edi = esi;
    /* 34E32D: shr edi, 8 */
    edi = lf_shr(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E330: mov eax, dword ptr [ebx + edi*4 + 0x7d4] */
    eax = U32((ebx + edi * 4 + 0x7D4u), 0);
    /* 34E337: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E339: jne 0x34e359 */
    if (CC_NE(fl)) goto L_34E359;
    /* 34E33B: push 0xa1800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1800000u;
    /* 34E340: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 34E345: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34E34A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E34C: mov dword ptr [ebx + edi*4 + 0x7d4], eax */
    U32((ebx + edi * 4 + 0x7D4u), 0) = (uint32_t)(eax);
    /* 34E353: jne 0x34e359 */
    if (CC_NE(fl)) goto L_34E359;
    /* 34E355: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E356: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E357: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34E358: ret  */
    goto Lret;
L_34E359: ;
    /* 34E359: mov edx, dword ptr [ebx + edi*4 + 0x7d4] */
    edx = U32((ebx + edi * 4 + 0x7D4u), 0);
    /* 34E360: mov cl, byte ptr [ebx + 8] */
    SET_LO8(ecx, U8((ebx + 0x8u), 0));
    /* 34E363: and esi, 0xff */
    esi = lf_logic(&fl, esi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E369: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E36C: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E36E: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 34E371: mov eax, esi */
    eax = esi;
    /* 34E373: jne 0x34e37c */
    if (CC_NE(fl)) goto L_34E37C;
    /* 34E375: mov dword ptr [eax + 0xc], 0xffffffff */
    U32((eax + 0xCu), 0) = (uint32_t)(0xFFFFFFFFu);
L_34E37C: ;
    /* 34E37C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E37D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E37E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34E37F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
