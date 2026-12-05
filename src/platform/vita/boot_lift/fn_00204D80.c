/* 0x00204D80 — elevado automáticamente de 384 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA110(void);
extern void fn_001FA3A0(void);
extern void fn_001FA400(void);
extern void fn_00204AD0(void);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00204D80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5373);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_204D80: ;
    /* 204D80: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D83: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204D84: mov ebp, dword ptr [esp + 0x60] */
    ebp = P_U32((esp + 0x60u), 0);
    /* 204D88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204D89: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 204D8D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204D8E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204D8F: call 0x1fa110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA110)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204D94: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204D99: je 0x204db2 */
    if (CC_E(fl)) goto L_204DB2;
    /* 204D9B: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 204D9F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204DA1: je 0x204da9 */
    if (CC_E(fl)) goto L_204DA9;
    /* 204DA3: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 204DA7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_204DA9: ;
    /* 204DA9: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 204DAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204DAD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204DAE: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 204DB1: ret  */
    goto Lret;
L_204DB2: ;
    /* 204DB2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204DB3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 204DB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_204DB6: ;
    /* 204DB6: mov edx, dword ptr [edi*8 + 0x3c2ef0] */
    edx = U32((edi * 8 + 0x3C2EF0u), 0);
    /* 204DBD: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 204DBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204DC0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204DC1: call 0x1fa400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204DC6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204DC9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204DCB: jne 0x204e73 */
    if (CC_NE(fl)) goto L_204E73;
    /* 204DD1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204DD2: cmp edi, 0x33 */
    (void)lf_sub(&fl, edi, 0x33u, 0xFFFFFFFFu, 0x80000000u);
    /* 204DD5: jb 0x204db6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204DB6; }
    /* 204DD7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_204DD9: ;
    /* 204DD9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 204DDB: jmp 0x204de0 */
    goto L_204DE0;
L_204DE0: ;
    /* 204DE0: mov edx, dword ptr [edi*8 + 0x3c2ef0] */
    edx = U32((edi * 8 + 0x3C2EF0u), 0);
    /* 204DE7: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 204DEA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204DEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204DEC: call 0x1fa400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204DF1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204DF4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204DF6: jne 0x204e81 */
    if (CC_NE(fl)) goto L_204E81;
    /* 204DFC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204DFD: cmp edi, 0x33 */
    (void)lf_sub(&fl, edi, 0x33u, 0xFFFFFFFFu, 0x80000000u);
    /* 204E00: jb 0x204de0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204DE0; }
L_204E02: ;
    /* 204E02: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 204E04: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 204E06: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 204E08: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 204E0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E0D: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 204E10: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 204E14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E15: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E17: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 204E19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E1B: call 0x204ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00204AD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 204E20: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 204E23: mov ecx, 7 */
    ecx = 0x7u;
    /* 204E28: lea edi, [esp + 0x44] */
    edi = (esp + 0x44u);
    /* 204E2C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204E2E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204E30: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 204E34: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 204E36: jbe 0x204ee9 */
    if (CC_BE(fl)) goto L_204EE9;
    /* 204E3C: mov ebx, dword ptr [esp + 0x70] */
    ebx = P_U32((esp + 0x70u), 0);
L_204E40: ;
    /* 204E40: mov edx, dword ptr [esp + ebp*4 + 0x18] */
    edx = U32((esp + ebp * 4 + 0x18u), 0);
    /* 204E44: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 204E46: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 204E48: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 204E4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E4D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 204E50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E51: call 0x1fa3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FA3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204E56: mov eax, dword ptr [esp + ebp*4 + 0x24] */
    eax = U32((esp + ebp * 4 + 0x24u), 0);
    /* 204E5A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 204E5C: mov cl, byte ptr [edx + 8] */
    SET_LO8(ecx, U8((edx + 0x8u), 0));
    /* 204E5F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 204E62: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 204E65: je 0x204e90 */
    if (CC_E(fl)) goto L_204E90;
    /* 204E67: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 204E6B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 204E6D: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 204E71: jmp 0x204e98 */
    goto L_204E98;
L_204E73: ;
    /* 204E73: mov ecx, dword ptr [edi*8 + 0x3c2ef0] */
    ecx = U32((edi * 8 + 0x3C2EF0u), 0);
    /* 204E7A: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 204E7C: jmp 0x204dd9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_204DD9; }
L_204E81: ;
    /* 204E81: mov ecx, dword ptr [edi*8 + 0x3c2ef0] */
    ecx = U32((edi * 8 + 0x3C2EF0u), 0);
    /* 204E88: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 204E8B: jmp 0x204e02 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_204E02; }
L_204E90: ;
    /* 204E90: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 204E94: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
L_204E98: ;
    /* 204E98: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 204E9C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204E9D: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 204EA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 204EA3: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 204EA7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204EA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204EA9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204EAA: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 204EAE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204EAF: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32((eax + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 204EB2: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 204EB5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204EB7: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 204EBB: je 0x204edf */
    if (CC_E(fl)) goto L_204EDF;
    /* 204EBD: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 204EC1: mov ecx, 7 */
    ecx = 0x7u;
    /* 204EC6: lea esi, [esp + 0x28] */
    esi = (esp + 0x28u);
    /* 204ECA: lea edi, [esp + 0x44] */
    edi = (esp + 0x44u);
    /* 204ECE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 204ED0: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 204ED4: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204ED5: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 204ED7: jb 0x204e40 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204E40; }
    /* 204EDD: jmp 0x204eed */
    goto L_204EED;
L_204EDF: ;
    /* 204EDF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204EE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204EE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204EE2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204EE4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204EE5: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 204EE8: ret  */
    goto Lret;
L_204EE9: ;
    /* 204EE9: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
L_204EED: ;
    /* 204EED: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* 204EF1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 204EF3: je 0x204efb */
    if (CC_E(fl)) goto L_204EFB;
    /* 204EF5: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 204EF9: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_204EFB: ;
    /* 204EFB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204EFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204EFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204EFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204EFF: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 204F02: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
