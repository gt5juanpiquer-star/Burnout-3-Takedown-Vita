/* 0x002FBD22 — elevado automáticamente de 263 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42E0(void);
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FAA94(void);
extern void fn_002FAB45(void);
extern void fn_002FAD99(void);
extern void fn_002FBA56(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FBD22(uint32_t ecx)
{
    XB_COV(7305);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_2FBD22: ;
    /* 2FBD22: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD23: mov ebp, esp */
    ebp = esp;
    /* 2FBD25: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBD28: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD2A: mov esi, ecx */
    esi = ecx;
    /* 2FBD2C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBD2E: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2FBD31: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 2FBD34: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FBD39: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBD3C: mov eax, dword ptr [eax + 0xb0] */
    eax = U32((eax + 0xB0u), 0);
    /* 2FBD42: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBD44: je 0x2fbe1b */
    if (CC_E(fl)) goto L_2FBE1B;
    /* 2FBD4A: cmp dword ptr [eax + 0x20], edi */
    (void)lf_sub(&fl, U32((eax + 0x20u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBD4D: je 0x2fbe1b */
    if (CC_E(fl)) goto L_2FBE1B;
    /* 2FBD53: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FBD56: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FBD58: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FBD5A: jne 0x2fbd64 */
    if (CC_NE(fl)) goto L_2FBD64;
    /* 2FBD5C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD5D: mov ecx, esi */
    ecx = esi;
    /* 2FBD5F: call 0x2fba56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FBA56)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FBD64: ;
    /* 2FBD64: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 2FBD67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD68: call 0x2f42e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42E0)(P_U32(esp, 0));
    esp += 4;
    /* 2FBD6D: test byte ptr [esi + 0x12], 1 */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FBD71: je 0x2fbe1b */
    if (CC_E(fl)) goto L_2FBE1B;
    /* 2FBD77: lea edi, [esi + 0x14] */
    edi = (esi + 0x14u);
    /* 2FBD7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD7B: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2FBD7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD7F: mov ecx, esi */
    ecx = esi;
    /* 2FBD81: call 0x2faa94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FAA94)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FBD86: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 2FBD89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD8A: mov ecx, esi */
    ecx = esi;
    /* 2FBD8C: call 0x2fab45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAB45)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FBD91: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2FBD94: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBD95: mov ecx, esi */
    ecx = esi;
    /* 2FBD97: call 0x2fad99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAD99)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FBD9C: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FBDA0: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
L_2FBDA3: ;
    /* 2FBDA3: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FBDA9: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBDAC: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBDAE: jb 0x2fbda3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FBDA3; }
    /* 2FBDB0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBDB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBDB4: jbe 0x2fbe1b */
    if (CC_BE(fl)) goto L_2FBE1B;
    /* 2FBDB6: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
L_2FBDB9: ;
    /* 2FBDB9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBDBB: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* 2FBDBE: mov dword ptr [0xfe8202f8], eax */
    U32(0xFE8202F8u, 0) = (uint32_t)(eax);
    /* 2FBDC3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FBDC6: mov dword ptr [0xfe8202fc], 1 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x1u);
    /* 2FBDD0: mov dword ptr [0xfe820300], eax */
    U32(0xFE820300u, 0) = (uint32_t)(eax);
    /* 2FBDD5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FBDD7: je 0x2fbdde */
    if (CC_E(fl)) goto L_2FBDDE;
    /* 2FBDD9: or eax, 0x400000 */
    eax = lf_logic(&fl, eax | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FBDDE: ;
    /* 2FBDDE: mov dword ptr [0xfe820304], eax */
    U32(0xFE820304u, 0) = (uint32_t)(eax);
    /* 2FBDE3: mov eax, dword ptr [ebp + ecx*4 - 0x34] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFCCu), 0);
    /* 2FBDE7: mov dword ptr [0xfe820360], eax */
    U32(0xFE820360u, 0) = (uint32_t)(eax);
    /* 2FBDEC: mov eax, dword ptr [ebp + ecx*4 - 0x28] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFD8u), 0);
    /* 2FBDF0: mov dword ptr [0xfe820364], eax */
    U32(0xFE820364u, 0) = (uint32_t)(eax);
    /* 2FBDF5: mov eax, dword ptr [ebp + ecx*4 - 0x1c] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFE4u), 0);
    /* 2FBDF9: mov dword ptr [0xfe820368], eax */
    U32(0xFE820368u, 0) = (uint32_t)(eax);
    /* 2FBDFE: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FBE01: mov dword ptr [0xfe82037c], eax */
    U32(0xFE82037Cu, 0) = (uint32_t)(eax);
    /* 2FBE06: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2FBE10: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FBE14: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBE15: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBE16: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FBE17: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBE19: jb 0x2fbdb9 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FBDB9; }
L_2FBE1B: ;
    /* 2FBE1B: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2FBE1E: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FBE23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FBE24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBE26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FBE27: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FBE28: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
