/* 0x0020FD5E — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XNetGetEthernetLinkStatus [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0020FD5E(void)
{
    XB_COV(5603);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_20FD5E: ;
    /* 20FD5E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FD5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FD60: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 20FD66: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20FD68: cmp dword ptr [0x41d04c], esi */
    (void)lf_sub(&fl, U32(0x0041D04Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20FD6E: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 20FD70: jne 0x20fd88 */
    if (CC_NE(fl)) goto L_20FD88;
    /* 20FD72: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 20FD78: cmp dword ptr [eax + 0x24c], esi */
    (void)lf_sub(&fl, U32((eax + 0x24Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20FD7E: jne 0x20fd88 */
    if (CC_NE(fl)) goto L_20FD88;
    /* 20FD80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FD81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FD82: call dword ptr [0x36bd20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BD20u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_20FD88: ;
    /* 20FD88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FD89: call dword ptr [0x36bd1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 20FD8F: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 20FD91: mov esi, eax */
    esi = eax;
    /* 20FD93: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 20FD99: mov eax, esi */
    eax = esi;
    /* 20FD9B: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 20FD9D: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 20FD9F: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20FDA1: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20FDA3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20FDA4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20FDA5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
