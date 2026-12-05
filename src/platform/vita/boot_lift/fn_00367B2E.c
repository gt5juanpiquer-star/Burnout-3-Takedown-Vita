/* 0x00367B2E — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00367B2E(uint32_t ecx, uint32_t edx)
{
    XB_COV(8750);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_367B2E: ;
    /* 367B2E: cmp byte ptr [edx + 0x11], 0 */
    (void)lf_sub(&fl, U8((edx + 0x11u), 0), 0x0u, 0xFFu, 0x80u);
    /* 367B32: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367B33: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367B34: jne 0x367b43 */
    if (CC_NE(fl)) goto L_367B43;
    /* 367B36: lea esi, [ecx + 0x40c] */
    esi = (ecx + 0x40Cu);
    /* 367B3C: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 367B3E: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 367B41: jmp 0x367b4e */
    goto L_367B4E;
L_367B43: ;
    /* 367B43: lea esi, [ecx + 0x410] */
    esi = (ecx + 0x410u);
    /* 367B49: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 367B4B: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
L_367B4E: ;
    /* 367B4E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 367B50: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_367B52: ;
    /* 367B52: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 367B54: je 0x367b5f */
    if (CC_E(fl)) goto L_367B5F;
    /* 367B56: mov edi, eax */
    edi = eax;
    /* 367B58: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 367B5B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 367B5D: jne 0x367b52 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_367B52; }
L_367B5F: ;
    /* 367B5F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 367B61: je 0x367b71 */
    if (CC_E(fl)) goto L_367B71;
    /* 367B63: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 367B66: mov dword ptr [edi + 0x18], ecx */
    U32((edi + 0x18u), 0) = (uint32_t)(ecx);
    /* 367B69: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 367B6C: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 367B6F: jmp 0x367b7b */
    goto L_367B7B;
L_367B71: ;
    /* 367B71: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 367B74: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 367B76: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 367B79: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_367B7B: ;
    /* 367B7B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 367B7C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 367B7D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
