/* 0x002FB0D0 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FA86C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FB0D0(uint32_t ecx)
{
    XB_COV(7287);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2FB0D0: ;
    /* 2FB0D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB0D1: mov ebp, esp */
    ebp = esp;
    /* 2FB0D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB0D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB0D5: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB0D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB0DA: mov esi, ecx */
    esi = ecx;
    /* 2FB0DC: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB0DF: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB0E4: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2FB0E7: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 2FB0E9: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FB0EB: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FB0ED: jne 0x2fb149 */
    if (CC_NE(fl)) goto L_2FB149;
    /* 2FB0EF: mov dx, 8 */
    SET_LO16(edx, 0x8u);
    /* 2FB0F3: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2FB0F8: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FB0FC: and byte ptr [esi + 0x16], 0x7f */
    U8((esi + 0x16u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x16u), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 2FB100: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
L_2FB103: ;
    /* 2FB103: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FB109: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB10C: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB10E: jb 0x2fb103 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB103; }
    /* 2FB110: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB112: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB114: jbe 0x2fb149 */
    if (CC_BE(fl)) goto L_2FB149;
    /* 2FB116: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
L_2FB119: ;
    /* 2FB119: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB11B: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 2FB11E: mov dword ptr [0xfe8202f8], ecx */
    U32(0xFE8202F8u, 0) = (uint32_t)(ecx);
    /* 2FB124: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2FB127: je 0x2fb12f */
    if (CC_E(fl)) goto L_2FB12F;
    /* 2FB129: or ecx, 0x400000 */
    ecx = lf_logic(&fl, ecx | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FB12F: ;
    /* 2FB12F: mov dword ptr [0xfe820304], ecx */
    U32(0xFE820304u, 0) = (uint32_t)(ecx);
    /* 2FB135: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 2FB138: mov dword ptr [0xfe82012c], ecx */
    U32(0xFE82012Cu, 0) = (uint32_t)(ecx);
    /* 2FB13E: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FB142: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB143: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB144: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB145: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB147: jb 0x2fb119 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB119; }
L_2FB149: ;
    /* 2FB149: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB14C: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB151: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB152: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB153: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
