/* 0x000FC2D0 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FC2D0(uint32_t a_s0)
{
    XB_COV(2946);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_FC2D0: ;
    /* FC2D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC2D1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* FC2D5: mov eax, dword ptr [ebp + 0x4ac] */
    eax = U32((ebp + 0x4ACu), 0);
    /* FC2DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC2DC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* FC2DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FC2E0: jle 0xfc33e */
    if (CC_LE(fl)) goto L_FC33E;
    /* FC2E2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC2E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC2E4: lea edx, [ebp + 0x274] */
    edx = (ebp + 0x274u);
    /* FC2EA: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FC2ED: mov bl, 0xff */
    SET_LO8(ebx, 0xFFu);
    /* FC2EF: mov esi, 0xffff */
    esi = 0xFFFFu;
L_FC2F4: ;
    /* FC2F4: mov eax, dword ptr [edx - 0x240] */
    eax = U32((edx + 0xFFFFFDC0u), 0);
    /* FC2FA: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* FC2FD: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* FC300: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* FC303: mov byte ptr [eax + 1], bl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* FC306: mov word ptr [eax + 0xc], si */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(esi));
    /* FC30A: mov byte ptr [eax + 3], cl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ecx));
    /* FC30D: mov byte ptr [eax + 2], 0 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x0u);
    /* FC311: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* FC313: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FC315: je 0xfc32e */
    if (CC_E(fl)) goto L_FC32E;
    /* FC317: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* FC31A: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* FC31D: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* FC320: mov byte ptr [eax + 1], bl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* FC323: mov word ptr [eax + 0xc], si */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(esi));
    /* FC327: mov byte ptr [eax + 3], cl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ecx));
    /* FC32A: mov byte ptr [eax + 2], 0 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x0u);
L_FC32E: ;
    /* FC32E: mov eax, dword ptr [ebp + 0x4ac] */
    eax = U32((ebp + 0x4ACu), 0);
    /* FC334: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FC335: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* FC338: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FC33A: jl 0xfc2f4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FC2F4; }
    /* FC33C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FC33D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_FC33E: ;
    /* FC33E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FC33F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FC340: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
