/* 0x000CDEC0 — elevado automáticamente de 476 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000CE6A0(void);
extern void fn_000CF170(void);
extern void fn_000FB130(void);
extern void fn_001C3680(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CDEC0(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2655);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CDEC0: ;
    /* CDEC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDEC1: mov ebp, esp */
    ebp = esp;
    /* CDEC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CDEC6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* CDEC9: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* CDECD: movss xmm0, dword ptr [0x571224] */
    xm0.u[0] = U32(0x00571224u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDED5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDED6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDED7: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* CDEDD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDEDE: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CDEE3: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* CDEE7: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* CDEEB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CDEF0: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* CDEF3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* CDEF5: mov dword ptr [ebx + 0x48], eax */
    U32((ebx + 0x48u), 0) = (uint32_t)(eax);
    /* CDEF8: je 0xcdf02 */
    if (CC_E(fl)) goto L_CDF02;
    /* CDEFA: movss xmm0, dword ptr [0x57119c] */
    xm0.u[0] = U32(0x0057119Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_CDF02: ;
    /* CDF02: movss xmm1, dword ptr [0x5711b0] */
    xm1.u[0] = U32(0x005711B0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDF0A: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* CDF0D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CDF0F: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* CDF15: movss xmm1, dword ptr [0x571214] */
    xm1.u[0] = U32(0x00571214u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDF1D: push 0x11f */
    esp -= 4;
    P_U32(esp, 0) = 0x11Fu;
    /* CDF22: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* CDF28: movss xmm1, dword ptr [0x5711e0] */
    xm1.u[0] = U32(0x005711E0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDF30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDF31: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* CDF35: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* CDF39: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* CDF3D: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* CDF43: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* CDF49: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* CDF4F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CDF55: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* CDF5A: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* CDF5E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CDF5F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDF60: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CDF65: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CDF6A: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* CDF6D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* CDF6F: movss xmm1, dword ptr [0x5711b4] */
    xm1.u[0] = U32(0x005711B4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDF77: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* CDF7A: je 0xcdf84 */
    if (CC_E(fl)) goto L_CDF84;
    /* CDF7C: movss xmm1, dword ptr [0x5711cc] */
    xm1.u[0] = U32(0x005711CCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_CDF84: ;
    /* CDF84: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDF8C: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* CDF90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDF91: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* CDF97: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CDF9D: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* CDFA3: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* CDFA9: movss xmm0, dword ptr [0x5711a4] */
    xm0.u[0] = U32(0x005711A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDFB1: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* CDFB5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDFB6: lea ecx, [ebx + 0x28] */
    ecx = (ebx + 0x28u);
    /* CDFB9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CDFBF: movss xmm0, dword ptr [0x571210] */
    xm0.u[0] = U32(0x00571210u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDFC7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDFC8: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CDFCE: movss xmm0, dword ptr [0x5711c0] */
    xm0.u[0] = U32(0x005711C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDFD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDFD7: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* CDFDB: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* CDFDF: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* CDFE5: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* CDFEB: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CDFF1: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* CDFF7: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); xm0.f[0] = xb_xm0_ret; }
    esp += 16;
    /* CDFFC: mov edi, dword ptr [ebx + 0x30d4] */
    edi = U32((ebx + 0x30D4u), 0);
    /* CE002: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CE005: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE007: mov byte ptr [ebx + 0x1e], 1 */
    U8((ebx + 0x1Eu), 0) = (uint8_t)(0x1u);
    /* CE00B: movss dword ptr [ebx + 0x20], xmm0 */
    U32((ebx + 0x20u), 0) = xm0.u[0];
    /* CE010: mov byte ptr [ebx + 0x18], 0 */
    U8((ebx + 0x18u), 0) = (uint8_t)(0x0u);
    /* CE014: mov byte ptr [ebx + 0x19], 0 */
    U8((ebx + 0x19u), 0) = (uint8_t)(0x0u);
    /* CE018: mov byte ptr [ebx + 0x1a], 0 */
    U8((ebx + 0x1Au), 0) = (uint8_t)(0x0u);
    /* CE01C: mov byte ptr [ebx + 0x1b], 0 */
    U8((ebx + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* CE020: mov byte ptr [ebx + 0x1c], 0 */
    U8((ebx + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* CE024: mov byte ptr [ebx + 0x1d], 0 */
    U8((ebx + 0x1Du), 0) = (uint8_t)(0x0u);
    /* CE028: mov dword ptr [ebx + 0x320c], 0x40 */
    U32((ebx + 0x320Cu), 0) = (uint32_t)(0x40u);
    /* CE032: mov dword ptr [ebx + 0x3208], 0x27e */
    U32((ebx + 0x3208u), 0) = (uint32_t)(0x27Eu);
    /* CE03C: mov dword ptr [ebx + 0xc], 0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x0u);
    /* CE043: mov ecx, 0x10 */
    ecx = 0x10u;
    /* CE048: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* CE04A: mov eax, dword ptr [ebx + 0x30d4] */
    eax = U32((ebx + 0x30D4u), 0);
    /* CE050: mov dword ptr [ebx + 0x30cc], eax */
    U32((ebx + 0x30CCu), 0) = (uint32_t)(eax);
    /* CE056: mov dword ptr [ebx + 0x30d0], eax */
    U32((ebx + 0x30D0u), 0) = (uint32_t)(eax);
    /* CE05C: lea edi, [ebx + 0x3080] */
    edi = (ebx + 0x3080u);
    /* CE062: mov ecx, 0x12 */
    ecx = 0x12u;
    /* CE067: mov eax, 0x1010101 */
    eax = 0x1010101u;
    /* CE06C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* CE06E: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* CE070: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* CE071: mov edi, ebx */
    edi = ebx;
    /* CE073: call 0xce6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE6A0)(edi);
    /* CE078: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* CE07A: mov dl, byte ptr [ebx + 0x1b] */
    SET_LO8(edx, U8((ebx + 0x1Bu), 0));
    /* CE07D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE07F: mov al, byte ptr [ebx + 0x1a] */
    SET_LO8(eax, U8((ebx + 0x1Au), 0));
    /* CE082: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE083: mov dl, byte ptr [ebx + 0x18] */
    SET_LO8(edx, U8((ebx + 0x18u), 0));
    /* CE086: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE087: mov al, byte ptr [ebx + 0x19] */
    SET_LO8(eax, U8((ebx + 0x19u), 0));
    /* CE08A: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* CE08C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE08D: call 0xcf170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF170)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* CE092: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CE093: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CE095: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE096: mov esp, ebp */
    esp = ebp;
    /* CE098: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CE099: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
