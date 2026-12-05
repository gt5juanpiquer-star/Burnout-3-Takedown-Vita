/* 0x00212030 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00212030(uint32_t a_s0)
{
    XB_COV(5685);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_212030: ;
    /* 212030: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 212034: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 212036: mov ecx, dword ptr [edx + 0xf8] */
    ecx = U32((edx + 0xF8u), 0);
    /* 21203C: test ecx, 0xc0000 */
    (void)lf_logic(&fl, ecx & 0xC0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 212042: mov eax, 1 */
    eax = 0x1u;
    /* 212047: jne 0x21204d */
    if (CC_NE(fl)) goto L_21204D;
    /* 212049: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21204B: jmp 0x212052 */
    goto L_212052;
L_21204D: ;
    /* 21204D: mov edx, 1 */
    edx = 0x1u;
L_212052: ;
    /* 212052: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212053: mov esi, ecx */
    esi = ecx;
    /* 212055: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 212058: and esi, 1 */
    esi = lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21205B: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 21205F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 212060: jne 0x21206b */
    if (CC_NE(fl)) goto L_21206B;
    /* 212062: test ch, 2 */
    (void)lf_logic(&fl, HI8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 212065: jne 0x21206b */
    if (CC_NE(fl)) goto L_21206B;
    /* 212067: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 212069: jmp 0x212070 */
    goto L_212070;
L_21206B: ;
    /* 21206B: mov ecx, 1 */
    ecx = 0x1u;
L_212070: ;
    /* 212070: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 212072: je 0x212076 */
    if (CC_E(fl)) goto L_212076;
    /* 212074: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_212076: ;
    /* 212076: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
