/* 0x0002DC60 — elevado automáticamente de 458 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157830(void);
extern void fn_00157930(void);
extern void fn_001B4600(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0002DC60(uint32_t a_s0)
{
    XB_COV(1475);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2DC60: ;
    /* 2DC60: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DC61: mov ebx, dword ptr [0x4d5730] */
    ebx = U32(0x004D5730u, 0);
    /* 2DC67: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DC68: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 2DC6C: movzx eax, byte ptr [ebp + 0xb0] */
    eax = U8((ebp + 0xB0u), 0);
    /* 2DC73: mov ecx, dword ptr [ebp + eax*8 + 8] */
    ecx = U32((ebp + eax * 8 + 0x8u), 0);
    /* 2DC77: mov dword ptr [ebx + 0x70], ecx */
    U32((ebx + 0x70u), 0) = (uint32_t)(ecx);
    /* 2DC7A: mov edx, dword ptr [ebp + eax*8 + 0xc] */
    edx = U32((ebp + eax * 8 + 0xCu), 0);
    /* 2DC7E: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2DC81: mov dword ptr [ebx + 0x6c], edx */
    U32((ebx + 0x6Cu), 0) = (uint32_t)(edx);
    /* 2DC84: movzx eax, byte ptr [ebp + 0xb0] */
    eax = U8((ebp + 0xB0u), 0);
    /* 2DC8B: mov ecx, dword ptr [ebp + eax*8 + 0x30] */
    ecx = U32((ebp + eax * 8 + 0x30u), 0);
    /* 2DC8F: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 2DC91: mov edx, dword ptr [ebp + eax*8 + 0x34] */
    edx = U32((ebp + eax * 8 + 0x34u), 0);
    /* 2DC95: mov eax, dword ptr [ebx + 0x68] */
    eax = U32((ebx + 0x68u), 0);
    /* 2DC98: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* 2DC9B: mov dword ptr [0x463ff0], eax */
    U32(0x00463FF0u, 0) = (uint32_t)(eax);
    /* 2DCA0: mov ecx, dword ptr [ebx + 0x6c] */
    ecx = U32((ebx + 0x6Cu), 0);
    /* 2DCA3: mov dword ptr [0x463ff4], ecx */
    U32(0x00463FF4u, 0) = (uint32_t)(ecx);
    /* 2DCA9: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 2DCAB: mov dword ptr [0x463f98], edx */
    U32(0x00463F98u, 0) = (uint32_t)(edx);
    /* 2DCB1: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 2DCB4: mov dword ptr [0x463f9c], eax */
    U32(0x00463F9Cu, 0) = (uint32_t)(eax);
    /* 2DCB9: movzx ecx, byte ptr [ebp + 0xb0] */
    ecx = U8((ebp + 0xB0u), 0);
    /* 2DCC0: mov edx, dword ptr [ebp + ecx*8 + 0x34] */
    edx = U32((ebp + ecx * 8 + 0x34u), 0);
    /* 2DCC4: mov eax, dword ptr [ebp + ecx*8 + 0x30] */
    eax = U32((ebp + ecx * 8 + 0x30u), 0);
    /* 2DCC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DCC9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DCCA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DCCB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DCCC: mov ecx, 0x4d33c0 */
    ecx = 0x4D33C0u;
    /* 2DCD1: lea edi, [ebx + 0xac] */
    edi = (ebx + 0xACu);
    /* 2DCD7: call 0x157930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157930)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2DCDC: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 2DCE3: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 2DCEA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DCEB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DCEC: mov eax, edi */
    eax = edi;
    /* 2DCEE: call 0x157830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157830)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 2DCF3: mov eax, dword ptr [0x3eb2f0] */
    eax = U32(0x003EB2F0u, 0);
    /* 2DCF8: mov esi, eax */
    esi = eax;
    /* 2DCFA: lea ebx, [ebx] */
    ebx = (ebx);
L_2DD00: ;
    /* 2DD00: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2DD02: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DD03: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2DD05: jne 0x2dd00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2DD00; }
    /* 2DD07: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2DD09: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DD0A: lea ebx, [ebx] */
    ebx = (ebx);
L_2DD10: ;
    /* 2DD10: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 2DD13: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DD14: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2DD16: jne 0x2dd10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2DD10; }
    /* 2DD18: mov ecx, eax */
    ecx = eax;
    /* 2DD1A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2DD1D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2DD1F: mov ecx, eax */
    ecx = eax;
    /* 2DD21: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2DD24: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2DD26: mov al, byte ptr [0x464024] */
    SET_LO8(eax, U8(0x00464024u, 0));
    /* 2DD2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2DD2D: je 0x2dd7d */
    if (CC_E(fl)) goto L_2DD7D;
    /* 2DD2F: mov al, byte ptr [ebp + 0xb1] */
    SET_LO8(eax, U8((ebp + 0xB1u), 0));
    /* 2DD35: shl al, 1 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 2DD37: movzx ecx, al */
    ecx = LO8(eax);
    /* 2DD3A: mov edx, dword ptr [ecx*8 + 0x463f30] */
    edx = U32((ecx * 8 + 0x463F30u), 0);
    /* 2DD41: mov dword ptr [ebx + 8], edx */
    U32((ebx + 0x8u), 0) = (uint32_t)(edx);
    /* 2DD44: mov edx, dword ptr [ecx*8 + 0x463f34] */
    edx = U32((ecx * 8 + 0x463F34u), 0);
    /* 2DD4B: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* 2DD4E: mov ecx, dword ptr [ecx*4 + 0x463f70] */
    ecx = U32((ecx * 4 + 0x463F70u), 0);
    /* 2DD55: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2DD57: movzx eax, al */
    eax = LO8(eax);
    /* 2DD5A: mov dword ptr [ebx + 0x70], ecx */
    U32((ebx + 0x70u), 0) = (uint32_t)(ecx);
    /* 2DD5D: mov edx, dword ptr [eax*8 + 0x463f30] */
    edx = U32((eax * 8 + 0x463F30u), 0);
    /* 2DD64: mov dword ptr [ebx + 0x10], edx */
    U32((ebx + 0x10u), 0) = (uint32_t)(edx);
    /* 2DD67: mov ecx, dword ptr [eax*8 + 0x463f34] */
    ecx = U32((eax * 8 + 0x463F34u), 0);
    /* 2DD6E: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* 2DD71: mov edx, dword ptr [eax*4 + 0x463f70] */
    edx = U32((eax * 4 + 0x463F70u), 0);
    /* 2DD78: mov dword ptr [ebx + 0x74], edx */
    U32((ebx + 0x74u), 0) = (uint32_t)(edx);
    /* 2DD7B: jmp 0x2dda9 */
    goto L_2DDA9;
L_2DD7D: ;
    /* 2DD7D: movzx eax, byte ptr [ebp + 0xb1] */
    eax = U8((ebp + 0xB1u), 0);
    /* 2DD84: mov ecx, dword ptr [eax*8 + 0x463f30] */
    ecx = U32((eax * 8 + 0x463F30u), 0);
    /* 2DD8B: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 2DD8E: mov edx, dword ptr [eax*8 + 0x463f34] */
    edx = U32((eax * 8 + 0x463F34u), 0);
    /* 2DD95: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* 2DD98: movzx eax, byte ptr [ebp + 0xb1] */
    eax = U8((ebp + 0xB1u), 0);
    /* 2DD9F: mov ecx, dword ptr [eax*4 + 0x463f70] */
    ecx = U32((eax * 4 + 0x463F70u), 0);
    /* 2DDA6: mov dword ptr [ebx + 0x70], ecx */
    U32((ebx + 0x70u), 0) = (uint32_t)(ecx);
L_2DDA9: ;
    /* 2DDA9: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 2DDAE: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 2DDB3: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 2DDB8: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2DDBD: mov esi, eax */
    esi = eax;
    /* 2DDBF: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2DDC5: je 0x2de12 */
    if (CC_E(fl)) goto L_2DE12;
    /* 2DDC7: mov edx, dword ptr [0x567530] */
    edx = U32(0x00567530u, 0);
    /* 2DDCD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2DDCF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DDD0: mov ecx, ebx */
    ecx = ebx;
    /* 2DDD2: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2DDD5: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 2DDDA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2DDDC: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 2DDE2: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 2DDE8: je 0x2de01 */
    if (CC_E(fl)) goto L_2DE01;
    /* 2DDEA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2DDEC: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2DDF1: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 2DDF9: je 0x2de01 */
    if (CC_E(fl)) goto L_2DE01;
    /* 2DDFB: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 2DDFE: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
L_2DE01: ;
    /* 2DE01: mov edx, dword ptr [0x567530] */
    edx = U32(0x00567530u, 0);
    /* 2DE07: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2DE09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2DE0A: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 2DE0F: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2DE12: ;
    /* 2DE12: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2DE13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2DE14: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2DE15: mov dword ptr [0x4d5774], 8 */
    U32(0x004D5774u, 0) = (uint32_t)(0x8u);
    /* 2DE1F: mov byte ptr [0x7530e2], 0 */
    U8(0x007530E2u, 0) = (uint8_t)(0x0u);
    /* 2DE26: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2DE27: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
