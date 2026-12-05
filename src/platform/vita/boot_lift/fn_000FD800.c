/* 0x000FD800 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FD800(uint32_t edx)
{
    XB_COV(2957);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_FD800: ;
    /* FD800: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* FD805: cmp eax, 0x55555555 */
    (void)lf_sub(&fl, eax, 0x55555555u, 0xFFFFFFFFu, 0x80000000u);
    /* FD80A: mov byte ptr [edx + 0x30dd8], 1 */
    U8((edx + 0x30DD8u), 0) = (uint8_t)(0x1u);
    /* FD811: mov dword ptr [edx + 0x30dd4], 0 */
    U32((edx + 0x30DD4u), 0) = (uint32_t)(0x0u);
    /* FD81B: mov ecx, dword ptr [0x4d6eec] */
    ecx = U32(0x004D6EECu, 0);
    /* FD821: jae 0xfd82b */
    if (CC_AE(fl)) goto L_FD82B;
    /* FD823: cmp ecx, 0xaaaaaaaa */
    (void)lf_sub(&fl, ecx, 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* FD829: ja 0xfd83e */
    if (CC_A(fl)) goto L_FD83E;
L_FD82B: ;
    /* FD82B: cmp ecx, 0x55555555 */
    (void)lf_sub(&fl, ecx, 0x55555555u, 0xFFFFFFFFu, 0x80000000u);
    /* FD831: jae 0xfd83a */
    if (CC_AE(fl)) goto L_FD83A;
    /* FD833: cmp eax, 0xaaaaaaaa */
    (void)lf_sub(&fl, eax, 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* FD838: ja 0xfd860 */
    if (CC_A(fl)) goto L_FD860;
L_FD83A: ;
    /* FD83A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD83C: jbe 0xfd860 */
    if (CC_BE(fl)) goto L_FD860;
L_FD83E: ;
    /* FD83E: cmp eax, 0x55555555 */
    (void)lf_sub(&fl, eax, 0x55555555u, 0xFFFFFFFFu, 0x80000000u);
    /* FD843: jae 0xfd857 */
    if (CC_AE(fl)) goto L_FD857;
    /* FD845: cmp ecx, 0xaaaaaaaa */
    (void)lf_sub(&fl, ecx, 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* FD84B: jbe 0xfd857 */
    if (CC_BE(fl)) goto L_FD857;
    /* FD84D: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD84F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD850: mov dword ptr [edx + 0x30dd0], eax */
    U32((edx + 0x30DD0u), 0) = (uint32_t)(eax);
    /* FD856: ret  */
    goto Lret;
L_FD857: ;
    /* FD857: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD859: mov dword ptr [edx + 0x30dd0], eax */
    U32((edx + 0x30DD0u), 0) = (uint32_t)(eax);
    /* FD85F: ret  */
    goto Lret;
L_FD860: ;
    /* FD860: cmp ecx, 0x55555555 */
    (void)lf_sub(&fl, ecx, 0x55555555u, 0xFFFFFFFFu, 0x80000000u);
    /* FD866: jae 0xfd87b */
    if (CC_AE(fl)) goto L_FD87B;
    /* FD868: cmp eax, 0xaaaaaaaa */
    (void)lf_sub(&fl, eax, 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* FD86D: jbe 0xfd87b */
    if (CC_BE(fl)) goto L_FD87B;
    /* FD86F: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD871: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD872: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD874: mov dword ptr [edx + 0x30dd0], ecx */
    U32((edx + 0x30DD0u), 0) = (uint32_t)(ecx);
    /* FD87A: ret  */
    goto Lret;
L_FD87B: ;
    /* FD87B: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD87D: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD87F: mov dword ptr [edx + 0x30dd0], ecx */
    U32((edx + 0x30DD0u), 0) = (uint32_t)(ecx);
    /* FD885: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
