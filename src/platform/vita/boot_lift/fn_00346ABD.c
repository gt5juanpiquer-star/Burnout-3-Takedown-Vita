/* 0x00346ABD — elevado automáticamente de 331 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341AAD(void);
extern void fn_00346731(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00346ABD(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8330);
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
L_346ABD: ;
    /* 346ABD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346ABE: mov ebp, esp */
    ebp = esp;
    /* 346AC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346AC1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 346AC3: cmp byte ptr [ebp + 8], 0x13 */
    (void)lf_sub(&fl, U8((ebp + 0x8u), 0), 0x13u, 0xFFu, 0x80u);
    /* 346AC7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346AC8: mov esi, ecx */
    esi = ecx;
    /* 346ACA: jne 0x346b28 */
    if (CC_NE(fl)) goto L_346B28;
    /* 346ACC: lea ecx, [esi + 0xa3b] */
    ecx = (esi + 0xA3Bu);
    /* 346AD2: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 346AD4: mov byte ptr [esi + 0xa3a], al */
    U8((esi + 0xA3Au), 0) = (uint8_t)(LO8(eax));
    /* 346ADA: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 346ADC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346ADD: lea edi, [esi + 0xa44] */
    edi = (esi + 0xA44u);
    /* 346AE3: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 346AE5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 346AE7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 346AE9: mov byte ptr [esi + 0xa38], 1 */
    U8((esi + 0xA38u), 0) = (uint8_t)(0x1u);
    /* 346AF0: mov word ptr [esi + 0xa3e], 0x5d4 */
    U16((esi + 0xA3Eu), 0) = (uint16_t)(0x5D4u);
    /* 346AF9: jne 0x346b02 */
    if (CC_NE(fl)) goto L_346B02;
    /* 346AFB: mov ecx, esi */
    ecx = esi;
    /* 346AFD: call 0x341aad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00341AAD)(ecx);
L_346B02: ;
    /* 346B02: and byte ptr [esi + 0xa39], 0xf0 */
    U8((esi + 0xA39u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA39u), 0) & 0xF0u, 0xFFu, 0x80u));
    /* 346B09: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 346B0B: lea eax, [esi + 0xa78] */
    eax = (esi + 0xA78u);
    /* 346B11: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 346B13: and ecx, 0xf0001fff */
    ecx = lf_logic(&fl, ecx & 0xF0001FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 346B19: or ecx, 0x1000 */
    ecx = lf_logic(&fl, ecx | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 346B1F: mov byte ptr [esi + 0xa3c], bl */
    U8((esi + 0xA3Cu), 0) = (uint8_t)(LO8(ebx));
    /* 346B25: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 346B27: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_346B28: ;
    /* 346B28: cmp byte ptr [ebp + 8], 0x14 */
    (void)lf_sub(&fl, U8((ebp + 0x8u), 0), 0x14u, 0xFFu, 0x80u);
    /* 346B2C: jne 0x346b77 */
    if (CC_NE(fl)) goto L_346B77;
    /* 346B2E: mov al, byte ptr [esi + 0xa39] */
    SET_LO8(eax, U8((esi + 0xA39u), 0));
    /* 346B34: test al, 0xc */
    (void)lf_logic(&fl, LO8(eax) & 0xCu, 0xFFu, 0x80u);
    /* 346B36: jne 0x346b45 */
    if (CC_NE(fl)) goto L_346B45;
    /* 346B38: mov byte ptr [esi + 0xa3c], 3 */
    U8((esi + 0xA3Cu), 0) = (uint8_t)(0x3u);
    /* 346B3F: mov byte ptr [ebp + 8], 0x15 */
    U8((ebp + 0x8u), 0) = (uint8_t)(0x15u);
    /* 346B43: jmp 0x346b7d */
    goto L_346B7D;
L_346B45: ;
    /* 346B45: and al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u));
    /* 346B47: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 346B4A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 346B4C: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 346B4E: mov byte ptr [esi + 0xa3c], cl */
    U8((esi + 0xA3Cu), 0) = (uint8_t)(LO8(ecx));
    /* 346B54: lea ecx, [esi + 0xa78] */
    ecx = (esi + 0xA78u);
    /* 346B5A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 346B5C: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346B5E: and eax, 0xffffc000 */
    eax = lf_logic(&fl, eax & 0xFFFFC000u, 0xFFFFFFFFu, 0x80000000u);
    /* 346B63: add eax, 0x8000 */
    eax = lf_add(&fl, eax, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 346B68: and edx, 0xf0002fff */
    edx = lf_logic(&fl, edx & 0xF0002FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 346B6E: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 346B70: or eax, 0x2000 */
    eax = lf_logic(&fl, eax | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 346B75: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_346B77: ;
    /* 346B77: cmp byte ptr [ebp + 8], 0x15 */
    (void)lf_sub(&fl, U8((ebp + 0x8u), 0), 0x15u, 0xFFu, 0x80u);
    /* 346B7B: jne 0x346bbc */
    if (CC_NE(fl)) goto L_346BBC;
L_346B7D: ;
    /* 346B7D: lea ecx, [esi + 0xa3b] */
    ecx = (esi + 0xA3Bu);
    /* 346B83: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 346B85: mov byte ptr [esi + 0xa3a], al */
    U8((esi + 0xA3Au), 0) = (uint8_t)(LO8(eax));
    /* 346B8B: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 346B8D: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 346B8F: lea eax, [esi + 0xa78] */
    eax = (esi + 0xA78u);
    /* 346B95: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 346B97: and ecx, 0xf0003fff */
    ecx = lf_logic(&fl, ecx & 0xF0003FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 346B9D: or ecx, 0x3000 */
    ecx = lf_logic(&fl, ecx | 0x3000u, 0xFFFFFFFFu, 0x80000000u);
    /* 346BA3: test byte ptr [esi + 0x8cc], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x8CCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 346BAA: mov byte ptr [esi + 0xa3d], 1 */
    U8((esi + 0xA3Du), 0) = (uint8_t)(0x1u);
    /* 346BB1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 346BB3: je 0x346bf7 */
    if (CC_E(fl)) goto L_346BF7;
    /* 346BB5: or byte ptr [esi + 0xa39], 0x60 */
    U8((esi + 0xA39u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA39u), 0) | 0x60u, 0xFFu, 0x80u));
L_346BBC: ;
    /* 346BBC: cmp byte ptr [ebp + 8], 0x16 */
    (void)lf_sub(&fl, U8((ebp + 0x8u), 0), 0x16u, 0xFFu, 0x80u);
    /* 346BC0: jne 0x346bf7 */
    if (CC_NE(fl)) goto L_346BF7;
    /* 346BC2: cmp dword ptr [esi + 0x8f0], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8F0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 346BC8: jne 0x346bd6 */
    if (CC_NE(fl)) goto L_346BD6;
    /* 346BCA: or word ptr [esi + 0xa7a], 0x8080 */
    U16((esi + 0xA7Au), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0xA7Au), 0) | 0x8080u, 0xFFFFu, 0x8000u));
    /* 346BD3: mov byte ptr [ebp + 8], bl */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(ebx));
L_346BD6: ;
    /* 346BD6: lea ecx, [esi + 0x8f8] */
    ecx = (esi + 0x8F8u);
    /* 346BDC: cmp dword ptr [ecx], ebx */
    (void)lf_sub(&fl, U32((ecx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 346BDE: jne 0x346bf7 */
    if (CC_NE(fl)) goto L_346BF7;
    /* 346BE0: lea eax, [esi + 0x8fc] */
    eax = (esi + 0x8FCu);
    /* 346BE6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 346BE8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 346BEA: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 346BEC: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 346BEE: jne 0x346bf7 */
    if (CC_NE(fl)) goto L_346BF7;
    /* 346BF0: or byte ptr [esi + 0xa7b], 1 */
    U8((esi + 0xA7Bu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA7Bu), 0) | 0x1u, 0xFFu, 0x80u));
L_346BF7: ;
    /* 346BF7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346BF8: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346BFB: mov ecx, esi */
    ecx = esi;
    /* 346BFD: call 0x346731 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00346731)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 346C02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 346C03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 346C04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 346C05: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
