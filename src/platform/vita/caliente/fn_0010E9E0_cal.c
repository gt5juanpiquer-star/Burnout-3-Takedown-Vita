/* 0x0010E9E0 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0010E9E0_elev(uint32_t ecx, uint32_t edx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    U32(esp, 0) = 0;
L_10E9E0: ;
    /* 10E9E0: mov eax, dword ptr [edx + 0xcc4] */
    eax = U32((edx + 0xCC4u), 0);
    /* 10E9E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E9E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E9E8: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 10E9EA: mov dword ptr [eax + 0x1000], esi */
    U32((eax + 0x1000u), 0) = (uint32_t)(esi);
    /* 10E9F0: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 10E9F3: mov dword ptr [eax + 0x1004], esi */
    U32((eax + 0x1004u), 0) = (uint32_t)(esi);
    /* 10E9F9: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 10E9FC: mov dword ptr [eax + 0x1008], ecx */
    U32((eax + 0x1008u), 0) = (uint32_t)(ecx);
    /* 10EA02: mov bl, byte ptr [eax + 0x1015] */
    SET_LO8(ebx, U8((eax + 0x1015u), 0));
    /* 10EA08: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EA10: or bl, 0x18 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | 0x18u, 0xFFu, 0x80u));
    /* 10EA13: mov byte ptr [eax + 0x1015], bl */
    U8((eax + 0x1015u), 0) = (uint8_t)(LO8(ebx));
    /* 10EA19: movss dword ptr [eax + 0x100c], xmm0 */
    U32((eax + 0x100Cu), 0) = xm0.u[0];
    /* 10EA21: mov ecx, dword ptr [edx + 0xcc4] */
    ecx = U32((edx + 0xCC4u), 0);
    /* 10EA27: or byte ptr [ecx + 0x1016], 0xf0 */
    U8((ecx + 0x1016u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x1016u), 0) | 0xF0u, 0xFFu, 0x80u));
    /* 10EA2E: mov cl, byte ptr [eax + 0x1015] */
    SET_LO8(ecx, U8((eax + 0x1015u), 0));
    /* 10EA34: mov bl, byte ptr [eax + 0x1014] */
    SET_LO8(ebx, U8((eax + 0x1014u), 0));
    /* 10EA3A: and cl, 0xf9 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF9u, 0xFFu, 0x80u));
    /* 10EA3D: mov dl, 2 */
    SET_LO8(edx, 0x2u);
    /* 10EA3F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10EA40: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 10EA42: mov byte ptr [eax + 0x1015], cl */
    U8((eax + 0x1015u), 0) = (uint8_t)(LO8(ecx));
    /* 10EA48: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10EA49: je 0x10ea5a */
    if (CC_E(fl)) goto L_10EA5A;
    /* 10EA4B: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* 10EA4E: mov byte ptr [eax + 0x1014], dl */
    U8((eax + 0x1014u), 0) = (uint8_t)(LO8(edx));
    /* 10EA54: mov byte ptr [eax + 0x1015], cl */
    U8((eax + 0x1015u), 0) = (uint8_t)(LO8(ecx));
L_10EA5A: ;
    /* 10EA5A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010E9E0_nat(uint32_t pos, uint32_t o);
void fn_0010E9E0(uint32_t pos, uint32_t o) { if (xk_elev_cal(0x0010E9E0U)) { fn_0010E9E0_elev((uint32_t)pos, (uint32_t)o); return; } fn_0010E9E0_nat(pos, o); }
