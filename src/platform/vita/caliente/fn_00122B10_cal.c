/* 0x00122B10 — elevado automáticamente de 284 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint8_t fn_00122B10_elev(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_122B10: ;
    /* 122B10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122B11: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122B12: call 0x109640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00109640)(U32(esp, 0));
    esp += 4;
    /* 122B17: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 122B19: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 122B1B: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 122B1D: je 0x122c28 */
    if (CC_E(fl)) goto L_122C28;
    /* 122B23: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 122B25: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122B26: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122B27: lea ebp, [esi + 0x220] */
    ebp = (esi + 0x220u);
    /* 122B2D: mov edi, ebp */
    edi = ebp;
    /* 122B2F: mov ecx, 0x180 */
    ecx = 0x180u;
    /* 122B34: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 122B36: mov ecx, 0x120 */
    ecx = 0x120u;
    /* 122B3B: lea edi, [esi + 0x820] */
    edi = (esi + 0x820u);
    /* 122B41: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 122B43: lea ecx, [esi + 0xca0] */
    ecx = (esi + 0xCA0u);
    /* 122B49: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 122B4B: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 122B4E: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 122B51: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 122B54: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 122B57: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 122B5A: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 122B5D: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 122B60: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 122B63: mov dword ptr [esi + 0xcc0], edx */
    U32((esi + 0xCC0u), 0) = (uint32_t)(edx);
    /* 122B69: mov dword ptr [esi + 0xcc4], edx */
    U32((esi + 0xCC4u), 0) = (uint32_t)(edx);
    /* 122B6F: lea ecx, [esi + 0xcc8] */
    ecx = (esi + 0xCC8u);
    /* 122B75: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 122B77: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 122B7A: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 122B7D: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 122B80: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 122B83: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 122B86: mov ecx, 0x120 */
    ecx = 0x120u;
    /* 122B8B: lea edi, [esi + 0xce0] */
    edi = (esi + 0xCE0u);
    /* 122B91: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 122B93: movss dword ptr [esi + 0x1164], xmm0 */
    U32((esi + 0x1164u), 0) = xm0.u[0];
    /* 122B9B: movss xmm0, dword ptr [0x3b1ddc] */
    xm0.u[0] = U32(0x003B1DDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122BA3: mov word ptr [esi + 0x1160], dx */
    U16((esi + 0x1160u), 0) = (uint16_t)(LO16(edx));
    /* 122BAA: mov byte ptr [esi + 0x1168], dl */
    U8((esi + 0x1168u), 0) = (uint8_t)(LO8(edx));
    /* 122BB0: mov byte ptr [esi + 0x1169], dl */
    U8((esi + 0x1169u), 0) = (uint8_t)(LO8(edx));
    /* 122BB6: mov byte ptr [esi + 0x116a], dl */
    U8((esi + 0x116Au), 0) = (uint8_t)(LO8(edx));
    /* 122BBC: mov byte ptr [esi + 0x116b], dl */
    U8((esi + 0x116Bu), 0) = (uint8_t)(LO8(edx));
    /* 122BC2: movss dword ptr [esi + 0x116c], xmm0 */
    U32((esi + 0x116Cu), 0) = xm0.u[0];
    /* 122BCA: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 122BCF: lea edi, [esi + 0x1170] */
    edi = (esi + 0x1170u);
    /* 122BD5: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 122BD7: lea ecx, [esi + 0x11b0] */
    ecx = (esi + 0x11B0u);
    /* 122BDD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 122BDF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 122BE2: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 122BE5: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 122BE8: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 122BEB: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 122BEE: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 122BF1: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 122BF4: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 122BF9: lea edi, [esi + 0x11d0] */
    edi = (esi + 0x11D0u);
    /* 122BFF: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 122C01: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 122C02: mov dword ptr [esi + 0x208], ebp */
    U32((esi + 0x208u), 0) = (uint32_t)(ebp);
    /* 122C08: mov byte ptr [esi + 0x1350], dl */
    U8((esi + 0x1350u), 0) = (uint8_t)(LO8(edx));
    /* 122C0E: mov byte ptr [esi + 0x1351], dl */
    U8((esi + 0x1351u), 0) = (uint8_t)(LO8(edx));
    /* 122C14: mov byte ptr [esi + 0x20c], 2 */
    U8((esi + 0x20Cu), 0) = (uint8_t)(0x2u);
    /* 122C1B: mov byte ptr [esi + 0x1353], dl */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(edx));
    /* 122C21: mov byte ptr [esi + 0x1354], dl */
    U8((esi + 0x1354u), 0) = (uint8_t)(LO8(edx));
    /* 122C27: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
L_122C28: ;
    /* 122C28: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 122C2A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 122C2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_00122B10_nat(uint32_t o);
uint8_t fn_00122B10(uint32_t o) { if (xk_elev_cal(0x00122B10U)) return (uint8_t)fn_00122B10_elev((uint32_t)o); return fn_00122B10_nat(o); }
