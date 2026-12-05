/* 0x0021DE20 — elevado automáticamente de 200 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021DE20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5886);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4128), esp;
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
    esp = lf_base + 4128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_21DE20: ;
    /* 21DE20: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 21DE24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE26: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE28: je 0x21dee7 */
    if (CC_E(fl)) goto L_21DEE7;
    /* 21DE2E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DE2F: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21DE33: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DE34: mov edi, dword ptr [ecx + 0xf8] */
    edi = U32((ecx + 0xF8u), 0);
    /* 21DE3A: and edi, 0xffbdfbf7 */
    edi = lf_logic(&fl, edi & 0xFFBDFBF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE40: mov dword ptr [ecx + 0xf8], edi */
    U32((ecx + 0xF8u), 0) = (uint32_t)(edi);
    /* 21DE46: mov edx, edi */
    edx = edi;
    /* 21DE48: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 21DE4C: test edi, 0x8000000 */
    (void)lf_logic(&fl, edi & 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE52: je 0x21de6d */
    if (CC_E(fl)) goto L_21DE6D;
    /* 21DE54: or edx, 0x400000 */
    edx = lf_logic(&fl, edx | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE5A: test esi, 0x8000000 */
    (void)lf_logic(&fl, esi & 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE60: mov dword ptr [ecx + 0xf8], edx */
    U32((ecx + 0xF8u), 0) = (uint32_t)(edx);
    /* 21DE66: je 0x21de6d */
    if (CC_E(fl)) goto L_21DE6D;
    /* 21DE68: mov eax, 0x400000 */
    eax = 0x400000u;
L_21DE6D: ;
    /* 21DE6D: test edi, 0x4000000 */
    (void)lf_logic(&fl, edi & 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE73: je 0x21de7f */
    if (CC_E(fl)) goto L_21DE7F;
    /* 21DE75: or dword ptr [ecx + 0xf8], 0x20000 */
    U32((ecx + 0xF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xF8u), 0) | 0x20000u, 0xFFFFFFFFu, 0x80000000u));
L_21DE7F: ;
    /* 21DE7F: test edi, 0x20000000 */
    (void)lf_logic(&fl, edi & 0x20000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE85: je 0x21deac */
    if (CC_E(fl)) goto L_21DEAC;
    /* 21DE87: mov edx, dword ptr [ecx + 0xf8] */
    edx = U32((ecx + 0xF8u), 0);
    /* 21DE8D: and edx, 0xfffdffff */
    edx = lf_logic(&fl, edx & 0xFFFDFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE93: or edx, 0x400 */
    edx = lf_logic(&fl, edx | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE99: test esi, 0x20000000 */
    (void)lf_logic(&fl, esi & 0x20000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DE9F: mov dword ptr [ecx + 0xf8], edx */
    U32((ecx + 0xF8u), 0) = (uint32_t)(edx);
    /* 21DEA5: je 0x21deac */
    if (CC_E(fl)) goto L_21DEAC;
    /* 21DEA7: mov eax, 0x400 */
    eax = 0x400u;
L_21DEAC: ;
    /* 21DEAC: test edi, 0x10000000 */
    (void)lf_logic(&fl, edi & 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DEB2: je 0x21ded0 */
    if (CC_E(fl)) goto L_21DED0;
    /* 21DEB4: mov edx, dword ptr [ecx + 0xf8] */
    edx = U32((ecx + 0xF8u), 0);
    /* 21DEBA: or edx, 8 */
    edx = lf_logic(&fl, edx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DEBD: test esi, 0x10000000 */
    (void)lf_logic(&fl, esi & 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DEC3: mov dword ptr [ecx + 0xf8], edx */
    U32((ecx + 0xF8u), 0) = (uint32_t)(edx);
    /* 21DEC9: je 0x21ded0 */
    if (CC_E(fl)) goto L_21DED0;
    /* 21DECB: mov eax, 8 */
    eax = 0x8u;
L_21DED0: ;
    /* 21DED0: test edi, 0x3c000000 */
    (void)lf_logic(&fl, edi & 0x3C000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DED6: jne 0x21dee5 */
    if (CC_NE(fl)) goto L_21DEE5;
    /* 21DED8: test esi, 0x3c000000 */
    (void)lf_logic(&fl, esi & 0x3C000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DEDE: jbe 0x21dee5 */
    if (CC_BE(fl)) goto L_21DEE5;
    /* 21DEE0: mov eax, 0x800 */
    eax = 0x800u;
L_21DEE5: ;
    /* 21DEE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21DEE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_21DEE7: ;
    /* 21DEE7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
