/* 0x002FB842 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FAB45(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FB842(uint32_t ecx)
{
    XB_COV(7297);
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_2FB842: ;
    /* 2FB842: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB843: mov ebp, esp */
    ebp = esp;
    /* 2FB845: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB848: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB84C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB84D: mov esi, ecx */
    esi = ecx;
    /* 2FB84F: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB852: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB857: test byte ptr [esi + 0x12], 1 */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FB85B: je 0x2fb8cd */
    if (CC_E(fl)) goto L_2FB8CD;
    /* 2FB85D: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 2FB860: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB861: mov ecx, esi */
    ecx = esi;
    /* 2FB863: call 0x2fab45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAB45)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB868: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FB86C: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 2FB86F: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_2FB871: ;
    /* 2FB871: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FB877: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB87A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB87C: jb 0x2fb871 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB871; }
    /* 2FB87E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB880: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB882: jbe 0x2fb8cd */
    if (CC_BE(fl)) goto L_2FB8CD;
    /* 2FB884: lea ecx, [esi + 0xc] */
    ecx = (esi + 0xCu);
L_2FB887: ;
    /* 2FB887: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* 2FB88A: mov dword ptr [0xfe8202f8], edx */
    U32(0xFE8202F8u, 0) = (uint32_t)(edx);
    /* 2FB890: mov edx, dword ptr [ebp + eax*4 - 0x2c] */
    edx = U32((ebp + eax * 4 + 0xFFFFFFD4u), 0);
    /* 2FB894: mov dword ptr [0xfe8202fc], 1 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x1u);
    /* 2FB89E: mov dword ptr [0xfe820360], edx */
    U32(0xFE820360u, 0) = (uint32_t)(edx);
    /* 2FB8A4: mov edx, dword ptr [ebp + eax*4 - 0x20] */
    edx = U32((ebp + eax * 4 + 0xFFFFFFE0u), 0);
    /* 2FB8A8: mov dword ptr [0xfe820364], edx */
    U32(0xFE820364u, 0) = (uint32_t)(edx);
    /* 2FB8AE: mov edx, dword ptr [ebp + eax*4 - 0x14] */
    edx = U32((ebp + eax * 4 + 0xFFFFFFECu), 0);
    /* 2FB8B2: mov dword ptr [0xfe820368], edx */
    U32(0xFE820368u, 0) = (uint32_t)(edx);
    /* 2FB8B8: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2FB8C2: movzx edx, byte ptr [esi + 0x64] */
    edx = U8((esi + 0x64u), 0);
    /* 2FB8C6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB8C7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB8C8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB8C9: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB8CB: jb 0x2fb887 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB887; }
L_2FB8CD: ;
    /* 2FB8CD: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB8D0: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB8D5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB8D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB8D8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB8D9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
