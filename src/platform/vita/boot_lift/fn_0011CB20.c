/* 0x0011CB20 — elevado automáticamente de 154 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0011C720` | 22 | 2 | — | small helper (called twice) | || FUN_00123000 dispatcher + FUN_0011C720) — the crash agent's domain (section */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_0011CB20(uint32_t eax)
{
    XB_COV(3101);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_11CB20: ;
    /* 11CB20: mov ecx, dword ptr [eax + 0xcc0] */
    ecx = U32((eax + 0xCC0u), 0);
    /* 11CB26: mov edx, dword ptr [eax + 0xbc] */
    edx = U32((eax + 0xBCu), 0);
    /* 11CB2C: mov dword ptr [ecx + 0x54], edx */
    U32((ecx + 0x54u), 0) = (uint32_t)(edx);
    /* 11CB2F: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 11CB35: mov edx, dword ptr [eax + 0x14c8] */
    edx = U32((eax + 0x14C8u), 0);
    /* 11CB3B: mov dword ptr [ecx + 0x1028], edx */
    U32((ecx + 0x1028u), 0) = (uint32_t)(edx);
    /* 11CB41: movss xmm0, dword ptr [eax + 0x149c] */
    xm0.u[0] = U32((eax + 0x149Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CB49: mov edx, dword ptr [eax + 0xcc4] */
    edx = U32((eax + 0xCC4u), 0);
    /* 11CB4F: mulss xmm0, dword ptr [0x3b1b84] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B84u, 0);
    /* 11CB57: cvttss2si ecx, xmm0 */
    ecx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 11CB5B: mov dword ptr [edx + 0x102c], ecx */
    U32((edx + 0x102Cu), 0) = (uint32_t)(ecx);
    /* 11CB61: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 11CB67: mov dl, byte ptr [eax + 0x1168] */
    SET_LO8(edx, U8((eax + 0x1168u), 0));
    /* 11CB6D: mov byte ptr [ecx + 0x1030], dl */
    U8((ecx + 0x1030u), 0) = (uint8_t)(LO8(edx));
    /* 11CB73: mov ecx, dword ptr [eax + 0x1524] */
    ecx = U32((eax + 0x1524u), 0);
    /* 11CB79: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11CB7C: je 0x11cb87 */
    if (CC_E(fl)) goto L_11CB87;
    /* 11CB7E: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11CB81: je 0x11cb87 */
    if (CC_E(fl)) goto L_11CB87;
    /* 11CB83: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 11CB85: jmp 0x11cb89 */
    goto L_11CB89;
L_11CB87: ;
    /* 11CB87: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_11CB89: ;
    /* 11CB89: mov edx, dword ptr [eax + 0xcc4] */
    edx = U32((eax + 0xCC4u), 0);
    /* 11CB8F: mov byte ptr [edx + 0x1032], cl */
    U8((edx + 0x1032u), 0) = (uint8_t)(LO8(ecx));
    /* 11CB95: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 11CB9B: mov dl, byte ptr [eax + 0x1444] */
    SET_LO8(edx, U8((eax + 0x1444u), 0));
    /* 11CBA1: mov byte ptr [ecx + 0x1031], dl */
    U8((ecx + 0x1031u), 0) = (uint8_t)(LO8(edx));
    /* 11CBA7: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 11CBAD: mov dl, byte ptr [eax + 0x1446] */
    SET_LO8(edx, U8((eax + 0x1446u), 0));
    /* 11CBB3: mov byte ptr [ecx + 0x1033], dl */
    U8((ecx + 0x1033u), 0) = (uint8_t)(LO8(edx));
    /* 11CBB9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
