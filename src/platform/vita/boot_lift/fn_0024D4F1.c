/* 0x0024D4F1 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __setmode_lk [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A45E(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024D4F1(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6608);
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
L_24D4F1: ;
    /* 24D4F1: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24D4F5: mov ecx, eax */
    ecx = eax;
    /* 24D4F7: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D4FA: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D4FD: lea edx, [ecx*4 + 0x76bbe0] */
    edx = (ecx * 4 + 0x76BBE0u);
    /* 24D504: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 24D507: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 24D509: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D50C: movzx eax, byte ptr [eax + ecx + 4] */
    eax = U8((eax + ecx + 0x4u), 0);
    /* 24D511: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D512: mov esi, 0x8000 */
    esi = 0x8000u;
    /* 24D517: and eax, 0x80 */
    eax = lf_logic(&fl, eax & 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D51C: cmp dword ptr [esp + 0xc], esi */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D520: jne 0x24d52d */
    if (CC_NE(fl)) goto L_24D52D;
    /* 24D522: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 24D524: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* 24D528: and byte ptr [ecx], 0x7f */
    U8((ecx), 0) = (uint8_t)(lf_logic(&fl, U8((ecx), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 24D52B: jmp 0x24d540 */
    goto L_24D540;
L_24D52D: ;
    /* 24D52D: cmp dword ptr [esp + 0xc], 0x4000 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D535: jne 0x24d54d */
    if (CC_NE(fl)) goto L_24D54D;
    /* 24D537: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 24D539: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* 24D53D: or byte ptr [ecx], 0x80 */
    U8((ecx), 0) = (uint8_t)(lf_logic(&fl, U8((ecx), 0) | 0x80u, 0xFFu, 0x80u));
L_24D540: ;
    /* 24D540: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D542: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D544: and eax, 0xffffc000 */
    eax = lf_logic(&fl, eax & 0xFFFFC000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D549: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D54B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24D54C: ret  */
    goto Lret;
L_24D54D: ;
    /* 24D54D: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24D552: mov dword ptr [eax], 0x16 */
    U32((eax), 0) = (uint32_t)(0x16u);
    /* 24D558: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D55B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24D55C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
