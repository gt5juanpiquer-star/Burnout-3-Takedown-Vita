/* 0x0033CC7E — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0033CC7E(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8150);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33CC7E: ;
    /* 33CC7E: movzx edx, byte ptr [ecx + 0xe] */
    edx = U8((ecx + 0xEu), 0);
    /* 33CC82: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CC84: mov eax, dword ptr [ecx + 0xacc] */
    eax = U32((ecx + 0xACCu), 0);
    /* 33CC8A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CC8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CC8C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CC8D: jbe 0x33cccc */
    if (CC_BE(fl)) goto L_33CCCC;
L_33CC8F: ;
    /* 33CC8F: cmp byte ptr [eax + 2], 0 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x0u, 0xFFu, 0x80u);
    /* 33CC93: je 0x33ccc4 */
    if (CC_E(fl)) goto L_33CCC4;
    /* 33CC95: test byte ptr [eax], 4 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33CC98: jne 0x33ccc4 */
    if (CC_NE(fl)) goto L_33CCC4;
    /* 33CC9A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 33CC9E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 33CCA0: add edi, 0xa */
    edi = lf_add(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 33CCA3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33CCA4: lea esi, [eax + 0xce] */
    esi = (eax + 0xCEu);
    /* 33CCAA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CCAC: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 33CCAF: jne 0x33ccc4 */
    if (CC_NE(fl)) goto L_33CCC4;
    /* 33CCB1: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 33CCB5: mov esi, dword ptr [eax + 0xc0] */
    esi = U32((eax + 0xC0u), 0);
    /* 33CCBB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33CCBD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33CCBE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CCC0: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33CCC2: je 0x33ccce */
    if (CC_E(fl)) goto L_33CCCE;
L_33CCC4: ;
    /* 33CCC4: add eax, 0x130 */
    eax = lf_add(&fl, eax, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CCC9: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33CCCA: jne 0x33cc8f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33CC8F; }
L_33CCCC: ;
    /* 33CCCC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33CCCE: ;
    /* 33CCCE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33CCCF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CCD0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33CCD1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
