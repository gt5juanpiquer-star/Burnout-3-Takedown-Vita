/* 0x002FB28E — elevado automáticamente de 367 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FA870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FB28E(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7290);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FB28E: ;
    /* 2FB28E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB28F: mov ebp, esp */
    ebp = esp;
    /* 2FB291: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB294: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB298: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB299: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB29A: mov esi, ecx */
    esi = ecx;
    /* 2FB29C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB29D: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 2FB2A0: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 2FB2A3: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB2A8: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2FB2AB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2AD: jne 0x2fb2be */
    if (CC_NE(fl)) goto L_2FB2BE;
    /* 2FB2AF: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB2B2: mov eax, dword ptr [eax + 0xb4] */
    eax = U32((eax + 0xB4u), 0);
    /* 2FB2B8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2BA: je 0x2fb2be */
    if (CC_E(fl)) goto L_2FB2BE;
    /* 2FB2BC: mov edx, eax */
    edx = eax;
L_2FB2BE: ;
    /* 2FB2BE: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2FB2C1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2C3: mov edi, 0xffff */
    edi = 0xFFFFu;
    /* 2FB2C8: jne 0x2fb2dc */
    if (CC_NE(fl)) goto L_2FB2DC;
    /* 2FB2CA: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB2CD: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 2FB2D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2D5: je 0x2fb31d */
    if (CC_E(fl)) goto L_2FB31D;
    /* 2FB2D7: mov ecx, eax */
    ecx = eax;
    /* 2FB2D9: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
L_2FB2DC: ;
    /* 2FB2DC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2DE: je 0x2fb2e6 */
    if (CC_E(fl)) goto L_2FB2E6;
    /* 2FB2E0: cmp dword ptr [edx + 0x40], 2 */
    (void)lf_sub(&fl, U32((edx + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2E4: je 0x2fb31d */
    if (CC_E(fl)) goto L_2FB31D;
L_2FB2E6: ;
    /* 2FB2E6: mov eax, dword ptr [0x300838] */
    eax = U32(0x00300838u, 0);
    /* 2FB2EB: mov edx, eax */
    edx = eax;
    /* 2FB2ED: and edx, edi */
    edx = lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2EF: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2F2: je 0x2fb2ff */
    if (CC_E(fl)) goto L_2FB2FF;
    /* 2FB2F4: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2F9: jne 0x2fb2ff */
    if (CC_NE(fl)) goto L_2FB2FF;
    /* 2FB2FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB2FD: jmp 0x2fb302 */
    goto L_2FB302;
L_2FB2FF: ;
    /* 2FB2FF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB301: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2FB302: ;
    /* 2FB302: fld dword ptr [ecx + 0x2c] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x2Cu), 0)));
    /* 2FB305: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* 2FB308: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB309: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB30A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB30B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB30C: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FB310: fld dword ptr [ecx + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x28u), 0)));
    /* 2FB313: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FB316: call 0x2fa870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FA870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FB31B: jmp 0x2fb328 */
    goto L_2FB328;
L_2FB31D: ;
    /* 2FB31D: mov eax, 0x3006ec */
    eax = 0x3006ECu;
    /* 2FB322: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2FB325: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
L_2FB328: ;
    /* 2FB328: mov cl, byte ptr [esi + 0x66] */
    SET_LO8(ecx, U8((esi + 0x66u), 0));
    /* 2FB32B: movzx eax, word ptr [esi + 0xc] */
    eax = U16((esi + 0xCu), 0);
    /* 2FB32F: movzx edx, cl */
    edx = LO8(ecx);
    /* 2FB332: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2FB334: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 2FB337: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 2FB33A: mov byte ptr [esi + 0x66], cl */
    U8((esi + 0x66u), 0) = (uint8_t)(LO8(ecx));
L_2FB33D: ;
    /* 2FB33D: mov ecx, dword ptr [0xfe820010] */
    ecx = U32(0xFE820010u, 0);
    /* 2FB343: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB346: cmp ecx, 0x4c */
    (void)lf_sub(&fl, ecx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB349: jb 0x2fb33d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB33D; }
    /* 2FB34B: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB34D: mov dword ptr [0xfe820160], eax */
    U32(0xFE820160u, 0) = (uint32_t)(eax);
    /* 2FB352: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2FB355: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2FB358: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2FB35B: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2FB35E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB360: sub dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB363: mov dword ptr [ebp + 8], 0xfe820400 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0xFE820400u);
    /* 2FB36A: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
L_2FB36D: ;
    /* 2FB36D: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FB370: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB372: mov dh, byte ptr [ebx + eax] */
    SET_HI8(edx, U8((ebx + eax), 0));
    /* 2FB375: movzx ebx, byte ptr [edi + esi*2] */
    ebx = U8((edi + esi * 2), 0);
    /* 2FB379: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 2FB37B: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB37E: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB380: movzx ebx, byte ptr [eax - 1] */
    ebx = U8((eax + 0xFFFFFFFFu), 0);
    /* 2FB384: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB387: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB389: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2FB38C: add dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB390: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB391: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB392: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB393: cmp dword ptr [ebp + 8], 0xfe82043c */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFE82043Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB39A: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 2FB39C: jl 0x2fb36d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FB36D; }
    /* 2FB39E: lea eax, [esi + esi] */
    eax = (esi + esi);
    /* 2FB3A1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB3A3: mov dh, byte ptr [eax + edi] */
    SET_HI8(edx, U8((eax + edi), 0));
    /* 2FB3A6: mov dl, byte ptr [eax + ecx] */
    SET_LO8(edx, U8((eax + ecx), 0));
    /* 2FB3A9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FB3AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB3AE: je 0x2fb3ce */
    if (CC_E(fl)) goto L_2FB3CE;
    /* 2FB3B0: fld dword ptr [eax + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x28u), 0)));
    /* 2FB3B3: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 2FB3B9: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FB3BB: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2FB3BE: jne 0x2fb3c6 */
    if (CC_NE(fl)) goto L_2FB3C6;
    /* 2FB3C0: movzx eax, byte ptr [ecx + 0x1f] */
    eax = U8((ecx + 0x1Fu), 0);
    /* 2FB3C4: jmp 0x2fb3d0 */
    goto L_2FB3D0;
L_2FB3C6: ;
    /* 2FB3C6: movzx eax, byte ptr [edi + 0x1f] */
    eax = U8((edi + 0x1Fu), 0);
    /* 2FB3CA: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB3CC: jmp 0x2fb3d0 */
    goto L_2FB3D0;
L_2FB3CE: ;
    /* 2FB3CE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FB3D0: ;
    /* 2FB3D0: shl eax, 0x19 */
    eax = lf_shl(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB3D3: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB3D5: mov dword ptr [0xfe82043c], eax */
    U32(0xFE82043Cu, 0) = (uint32_t)(eax);
    /* 2FB3DA: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FB3DD: movzx eax, word ptr [eax + 0xc] */
    eax = U16((eax + 0xCu), 0);
    /* 2FB3E1: mov dword ptr [0xfe8202f8], eax */
    U32(0xFE8202F8u, 0) = (uint32_t)(eax);
    /* 2FB3E6: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2FB3E9: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 2FB3EC: mov dword ptr [0xfe82031c], eax */
    U32(0xFE82031Cu, 0) = (uint32_t)(eax);
    /* 2FB3F1: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB3F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FB3F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB3F8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FB3F9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB3FA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
