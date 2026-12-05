/* 0x0024F648 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0024F648(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6733);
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
L_24F648: ;
    /* 24F648: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F649: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F64A: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 24F64E: mov esi, ecx */
    esi = ecx;
    /* 24F650: cmp dword ptr [esi + 0x1c], edi */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24F653: je 0x24f67e */
    if (CC_E(fl)) goto L_24F67E;
    /* 24F655: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F656: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 24F65C: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 24F65F: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 24F661: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 24F664: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 24F666: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F667: call dword ptr [eax + 0x30] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x30u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F66A: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
    /* 24F66D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24F66F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F670: mov ecx, edi */
    ecx = edi;
    /* 24F672: call dword ptr [eax + 0x2c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x2Cu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F675: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 24F677: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 24F67D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24F67E: ;
    /* 24F67E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F67F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F680: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
