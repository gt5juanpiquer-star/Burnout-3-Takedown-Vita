/* 0x00351A20 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00351A20(uint32_t ecx)
{
    XB_COV(8507);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_351A20: ;
    /* 351A20: mov eax, dword ptr [ecx + 0x1c20] */
    eax = U32((ecx + 0x1C20u), 0);
    /* 351A26: mov eax, dword ptr [eax + 0x44] */
    eax = U32((eax + 0x44u), 0);
    /* 351A29: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* 351A2C: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 351A31: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351A33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351A34: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351A35: jb 0x351a52 */
    if (CC_B(fl)) goto L_351A52;
    /* 351A37: cmp eax, dword ptr [ecx + 0x28] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 351A3A: jae 0x351a52 */
    if (CC_AE(fl)) goto L_351A52;
    /* 351A3C: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 351A3E: mov esi, dword ptr [ecx + 0x40] */
    esi = U32((ecx + 0x40u), 0);
    /* 351A41: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351A43: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351A45: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351A47: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351A49: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351A4A: mov dword ptr [ecx + 0x60], esi */
    U32((ecx + 0x60u), 0) = (uint32_t)(esi);
    /* 351A4D: mov dword ptr [ecx + 0x5c], eax */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(eax);
    /* 351A50: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351A51: ret  */
    goto Lret;
L_351A52: ;
    /* 351A52: mov esi, dword ptr [ecx + 0x40] */
    esi = U32((ecx + 0x40u), 0);
    /* 351A55: mov eax, dword ptr [ecx + 0x934] */
    eax = U32((ecx + 0x934u), 0);
    /* 351A5B: mov eax, dword ptr [eax + 0x400b10] */
    eax = U32((eax + 0x400B10u), 0);
    /* 351A61: mov edx, esi */
    edx = esi;
    /* 351A63: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351A65: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 351A68: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351A69: mov ebx, dword ptr [ecx + 0x60] */
    ebx = U32((ecx + 0x60u), 0);
    /* 351A6C: mov edi, esi */
    edi = esi;
    /* 351A6E: and eax, 0x7fffffc */
    eax = lf_logic(&fl, eax & 0x7FFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 351A73: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 351A75: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 351A78: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 351A7D: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351A7F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 351A80: jb 0x351a94 */
    if (CC_B(fl)) goto L_351A94;
    /* 351A82: jne 0x351a89 */
    if (CC_NE(fl)) goto L_351A89;
    /* 351A84: cmp dword ptr [ecx + 0x5c], eax */
    (void)lf_sub(&fl, U32((ecx + 0x5Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351A87: ja 0x351a94 */
    if (CC_A(fl)) goto L_351A94;
L_351A89: ;
    /* 351A89: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351A8B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351A8C: mov dword ptr [ecx + 0x60], esi */
    U32((ecx + 0x60u), 0) = (uint32_t)(esi);
    /* 351A8F: mov dword ptr [ecx + 0x5c], eax */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(eax);
    /* 351A92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351A93: ret  */
    goto Lret;
L_351A94: ;
    /* 351A94: mov eax, dword ptr [ecx + 0x5c] */
    eax = U32((ecx + 0x5Cu), 0);
    /* 351A97: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351A98: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351A99: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
