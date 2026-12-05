/* 0x001212C0 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_001212C0_elev(uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    U32(esp, 0) = 0;
L_1212C0: ;
    /* 1212C0: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 1212C3: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1212C6: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 1212CA: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1212CE: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 1212D2: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 1212D6: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 1212DA: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 1212DE: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 1212E1: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* 1212E4: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* 1212E7: mov dword ptr [eax + 0x44], edx */
    U32((eax + 0x44u), 0) = (uint32_t)(edx);
    /* 1212EA: mov edx, dword ptr [ecx + 0x48] */
    edx = U32((ecx + 0x48u), 0);
    /* 1212ED: mov dword ptr [eax + 0x48], edx */
    U32((eax + 0x48u), 0) = (uint32_t)(edx);
    /* 1212F0: mov edx, dword ptr [ecx + 0x4c] */
    edx = U32((ecx + 0x4Cu), 0);
    /* 1212F3: mov dword ptr [eax + 0x4c], edx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(edx);
    /* 1212F6: mov edx, dword ptr [ecx + 0x50] */
    edx = U32((ecx + 0x50u), 0);
    /* 1212F9: mov dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(edx);
    /* 1212FC: mov edx, dword ptr [ecx + 0x54] */
    edx = U32((ecx + 0x54u), 0);
    /* 1212FF: mov dword ptr [eax + 0x54], edx */
    U32((eax + 0x54u), 0) = (uint32_t)(edx);
    /* 121302: mov dl, byte ptr [ecx + 0x58] */
    SET_LO8(edx, U8((ecx + 0x58u), 0));
    /* 121305: mov byte ptr [eax + 0x58], dl */
    U8((eax + 0x58u), 0) = (uint8_t)(LO8(edx));
    /* 121308: mov dl, byte ptr [ecx + 0x59] */
    SET_LO8(edx, U8((ecx + 0x59u), 0));
    /* 12130B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12130C: mov byte ptr [eax + 0x59], dl */
    U8((eax + 0x59u), 0) = (uint8_t)(LO8(edx));
    /* 12130F: mov dl, byte ptr [ecx + 0x5a] */
    SET_LO8(edx, U8((ecx + 0x5Au), 0));
    /* 121312: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 121313: mov byte ptr [eax + 0x5a], dl */
    U8((eax + 0x5Au), 0) = (uint8_t)(LO8(edx));
    /* 121316: mov dl, byte ptr [ecx + 0x5b] */
    SET_LO8(edx, U8((ecx + 0x5Bu), 0));
    /* 121319: lea esi, [ecx + 0x5c] */
    esi = (ecx + 0x5Cu);
    /* 12131C: lea edi, [eax + 0x5c] */
    edi = (eax + 0x5Cu);
    /* 12131F: mov ecx, 9 */
    ecx = 0x9u;
    /* 121324: mov byte ptr [eax + 0x5b], dl */
    U8((eax + 0x5Bu), 0) = (uint8_t)(LO8(edx));
    /* 121327: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 121329: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12132A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12132B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_001212C0_nat(uint32_t d, uint32_t s);
void fn_001212C0(uint32_t d, uint32_t s) { if (xk_elev_cal(0x001212C0U)) { fn_001212C0_elev((uint32_t)d, (uint32_t)s); return; } fn_001212C0_nat(d, s); }
