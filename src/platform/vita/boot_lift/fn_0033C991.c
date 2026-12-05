/* 0x0033C991 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0033C991(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8146);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33C991: ;
    /* 33C991: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C992: mov ebp, esp */
    ebp = esp;
    /* 33C994: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C995: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 33C998: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33C99A: mov edx, ecx */
    edx = ecx;
    /* 33C99C: jne 0x33c9a2 */
    if (CC_NE(fl)) goto L_33C9A2;
    /* 33C99E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9A0: jmp 0x33ca12 */
    goto L_33CA12;
L_33C9A2: ;
    /* 33C9A2: cmp edi, dword ptr [edx + 0xa88] */
    (void)lf_sub(&fl, edi, U32((edx + 0xA88u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33C9A8: jne 0x33c9cc */
    if (CC_NE(fl)) goto L_33C9CC;
    /* 33C9AA: add edx, 0xa8c */
    edx = lf_add(&fl, edx, 0xA8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9B0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 33C9B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9B4: je 0x33c9c8 */
    if (CC_E(fl)) goto L_33C9C8;
    /* 33C9B6: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9B9: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33C9BC: mov eax, 1 */
    eax = 0x1u;
    /* 33C9C1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33C9C4: xadd dword ptr [ecx], eax */
    { uint32_t t = lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((ecx), 0); U32((ecx), 0) = (uint32_t)(t); }
    /* 33C9C7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33C9C8: ;
    /* 33C9C8: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 33C9CA: jmp 0x33ca12 */
    goto L_33CA12;
L_33C9CC: ;
    /* 33C9CC: lea ecx, [edx + 0xa80] */
    ecx = (edx + 0xA80u);
    /* 33C9D2: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 33C9D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C9D5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9D7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9D9: je 0x33ca03 */
    if (CC_E(fl)) goto L_33CA03;
    /* 33C9DB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_33C9DC: ;
    /* 33C9DC: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* 33C9DF: and ebx, edi */
    ebx = lf_logic(&fl, ebx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9E1: cmp ebx, dword ptr [eax + 0x10] */
    (void)lf_sub(&fl, ebx, U32((eax + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33C9E4: je 0x33c9ee */
    if (CC_E(fl)) goto L_33C9EE;
    /* 33C9E6: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33C9E8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9EA: jne 0x33c9dc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33C9DC; }
    /* 33C9EC: jmp 0x33ca02 */
    goto L_33CA02;
L_33C9EE: ;
    /* 33C9EE: mov esi, eax */
    esi = eax;
    /* 33C9F0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9F3: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33C9F6: mov eax, 1 */
    eax = 0x1u;
    /* 33C9FB: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33C9FE: xadd dword ptr [ecx], eax */
    { uint32_t t = lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((ecx), 0); U32((ecx), 0) = (uint32_t)(t); }
    /* 33CA01: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33CA02: ;
    /* 33CA02: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33CA03: ;
    /* 33CA03: mov dword ptr [edx + 0xa8c], esi */
    U32((edx + 0xA8Cu), 0) = (uint32_t)(esi);
    /* 33CA09: mov eax, esi */
    eax = esi;
    /* 33CA0B: mov dword ptr [edx + 0xa88], edi */
    U32((edx + 0xA88u), 0) = (uint32_t)(edi);
    /* 33CA11: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33CA12: ;
    /* 33CA12: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33CA13: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33CA14: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
