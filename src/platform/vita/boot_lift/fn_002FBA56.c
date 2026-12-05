/* 0x002FBA56 — elevado automáticamente de 314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FA868(void);
extern void fn_002FA86C(void);
extern void fn_002FB1A8(void);
extern void fn_002FB96C(void);
extern void fn_002FC995(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FBA56(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7302);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FBA56: ;
    /* 2FBA56: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBA57: mov ebp, esp */
    ebp = esp;
    /* 2FBA59: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBA5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBA5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBA5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBA5D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBA5E: mov esi, ecx */
    esi = ecx;
    /* 2FBA60: lea edi, [esi + 0x12] */
    edi = (esi + 0x12u);
    /* 2FBA63: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 2FBA66: and eax, 0xffffffbf */
    eax = lf_logic(&fl, eax & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBA69: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBA6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBA6C: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2FBA6F: call 0x2fb1a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FB1A8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FBA74: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 2FBA76: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FBA78: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FBA7A: jne 0x2fbb6e */
    if (CC_NE(fl)) goto L_2FBB6E;
    /* 2FBA80: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FBA83: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FBA88: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FBA8B: add dword ptr [eax + 0x84], 1 */
    U32((eax + 0x84u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBA92: mov dx, 0x3111 */
    SET_LO16(edx, 0x3111u);
    /* 2FBA96: mov ecx, edi */
    ecx = edi;
    /* 2FBA98: call 0x2fa868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA868)(ecx, edx);
    /* 2FBA9D: and word ptr [esi + 0x16], 0xfd7f */
    U16((esi + 0x16u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x16u), 0) & 0xFD7Fu, 0xFFFFu, 0x8000u));
    /* 2FBAA3: cmp byte ptr [esi + 0x65], 3 */
    (void)lf_sub(&fl, U8((esi + 0x65u), 0), 0x3u, 0xFFu, 0x80u);
    /* 2FBAA7: jae 0x2fbaff */
    if (CC_AE(fl)) goto L_2FBAFF;
    /* 2FBAA9: mov dx, 0x8000 */
    SET_LO16(edx, 0x8000u);
    /* 2FBAAD: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2FBAB2: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FBAB6: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
L_2FBAB9: ;
    /* 2FBAB9: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FBABF: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBAC2: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBAC4: jb 0x2fbab9 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FBAB9; }
    /* 2FBAC6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBAC8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBACA: jbe 0x2fbaff */
    if (CC_BE(fl)) goto L_2FBAFF;
    /* 2FBACC: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
L_2FBACF: ;
    /* 2FBACF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBAD1: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 2FBAD4: mov dword ptr [0xfe8202f8], ecx */
    U32(0xFE8202F8u, 0) = (uint32_t)(ecx);
    /* 2FBADA: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2FBADD: je 0x2fbae5 */
    if (CC_E(fl)) goto L_2FBAE5;
    /* 2FBADF: or ecx, 0x400000 */
    ecx = lf_logic(&fl, ecx | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FBAE5: ;
    /* 2FBAE5: mov dword ptr [0xfe820304], ecx */
    U32(0xFE820304u, 0) = (uint32_t)(ecx);
    /* 2FBAEB: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 2FBAEE: mov dword ptr [0xfe820128], ecx */
    U32(0xFE820128u, 0) = (uint32_t)(ecx);
    /* 2FBAF4: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FBAF8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBAF9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBAFA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBAFB: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBAFD: jb 0x2fbacf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FBACF; }
L_2FBAFF: ;
    /* 2FBAFF: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FBB02: sub dword ptr [eax + 0x84], 1 */
    U32((eax + 0x84u), 0) = (uint32_t)(lf_sub(&fl, U32((eax + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBB09: lea eax, [esi + 0x78] */
    eax = (esi + 0x78u);
    /* 2FBB0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB0D: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FBB13: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBB16: jne 0x2fbb23 */
    if (CC_NE(fl)) goto L_2FBB23;
    /* 2FBB18: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FBB1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB1B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB1C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB1D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB1E: mov ecx, esi */
    ecx = esi;
    /* 2FBB20: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2FBB23: ;
    /* 2FBB23: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBB26: mov eax, dword ptr [eax + 0xb0] */
    eax = U32((eax + 0xB0u), 0);
    /* 2FBB2C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBB2E: je 0x2fbb64 */
    if (CC_E(fl)) goto L_2FBB64;
    /* 2FBB30: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 2FBB33: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBB35: je 0x2fbb64 */
    if (CC_E(fl)) goto L_2FBB64;
    /* 2FBB37: mov eax, dword ptr [ecx + 0x80] */
    eax = U32((ecx + 0x80u), 0);
    /* 2FBB3D: test dword ptr [eax + 8], 0x82000 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x82000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBB44: je 0x2fbb64 */
    if (CC_E(fl)) goto L_2FBB64;
    /* 2FBB46: lea edi, [ecx + 0x44] */
    edi = (ecx + 0x44u);
    /* 2FBB49: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FBB4B: jmp 0x2fbb5a */
    goto L_2FBB5A;
L_2FBB4D: ;
    /* 2FBB4D: mov dl, byte ptr [eax - 0x4a] */
    SET_LO8(edx, U8((eax + 0xFFFFFFB6u), 0));
    /* 2FBB50: and dl, 3 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3u, 0xFFu, 0x80u));
    /* 2FBB53: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 2FBB56: je 0x2fbb64 */
    if (CC_E(fl)) goto L_2FBB64;
    /* 2FBB58: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_2FBB5A: ;
    /* 2FBB5A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBB5C: jne 0x2fbb4d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FBB4D; }
    /* 2FBB5E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB5F: call 0x2fc995 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC995)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FBB64: ;
    /* 2FBB64: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FBB67: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FBB6C: jmp 0x2fbb7d */
    goto L_2FBB7D;
L_2FBB6E: ;
    /* 2FBB6E: test word ptr [edi], 0x8000 */
    (void)lf_logic(&fl, U16((edi), 0) & 0x8000u, 0xFFFFu, 0x8000u);
    /* 2FBB73: jne 0x2fbb7d */
    if (CC_NE(fl)) goto L_2FBB7D;
    /* 2FBB75: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FBB77: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB78: mov ecx, esi */
    ecx = esi;
    /* 2FBB7A: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_2FBB7D: ;
    /* 2FBB7D: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBB80: je 0x2fbb89 */
    if (CC_E(fl)) goto L_2FBB89;
    /* 2FBB82: mov ecx, esi */
    ecx = esi;
    /* 2FBB84: call 0x2fb96c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB96C)(ecx);
L_2FBB89: ;
    /* 2FBB89: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FBB8A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FBB8B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FBB8C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FBB8D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
