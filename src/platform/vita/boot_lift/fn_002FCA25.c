/* 0x002FCA25 — elevado automáticamente de 246 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F93BA(void);
extern void fn_002FC78F(void);
extern void fn_002FC87C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FCA25(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7330);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FCA25: ;
    /* 2FCA25: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCA26: mov ebp, esp */
    ebp = esp;
    /* 2FCA28: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCA2B: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FCA2F: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FCA33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCA34: mov esi, ecx */
    esi = ecx;
    /* 2FCA36: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FCA39: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FCA3B: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FCA3D: jne 0x2fcb03 */
    if (CC_NE(fl)) goto L_2FCB03;
    /* 2FCA43: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FCA47: movzx eax, word ptr [esi + eax*2 + 0xa] */
    eax = U16((esi + eax * 2 + 0xAu), 0);
    /* 2FCA4C: mov ecx, dword ptr [0x300fc8] */
    ecx = U32(0x00300FC8u, 0);
    /* 2FCA52: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCA55: lea eax, [eax + ecx + 0x54] */
    eax = (eax + ecx + 0x54u);
L_2FCA59: ;
    /* 2FCA59: test dword ptr [eax], 0x100000 */
    (void)lf_logic(&fl, U32((eax), 0) & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCA5F: jne 0x2fca59 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FCA59; }
    /* 2FCA61: mov ax, word ptr [esi + 0x12] */
    SET_LO16(eax, U16((esi + 0x12u), 0));
    /* 2FCA65: and ax, 0x203 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0x203u, 0xFFFFu, 0x8000u));
    /* 2FCA69: cmp ax, 0x203 */
    (void)lf_sub(&fl, LO16(eax), 0x203u, 0xFFFFu, 0x8000u);
    /* 2FCA6D: jne 0x2fca96 */
    if (CC_NE(fl)) goto L_2FCA96;
    /* 2FCA6F: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FCA75: mov ecx, dword ptr [eax + 0xd0] */
    ecx = U32((eax + 0xD0u), 0);
    /* 2FCA7B: add ecx, dword ptr [eax + 0xcc] */
    ecx = lf_add(&fl, ecx, U32((eax + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FCA81: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCA84: jb 0x2fca96 */
    if (CC_B(fl)) goto L_2FCA96;
    /* 2FCA86: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FCA88: mov ecx, esi */
    ecx = esi;
    /* 2FCA8A: call 0x2fc87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC87C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FCA8F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCA91: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FCA94: jl 0x2fcb0c */
    if (CC_L(fl)) goto L_2FCB0C;
L_2FCA96: ;
    /* 2FCA96: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCA97: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCA9A: mov ecx, esi */
    ecx = esi;
    /* 2FCA9C: call 0x2f93ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93BA)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FCAA1: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FCAA4: mov edi, eax */
    edi = eax;
    /* 2FCAA6: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FCAAB: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FCAAF: mov ecx, eax */
    ecx = eax;
    /* 2FCAB1: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_2FCAB4: ;
    /* 2FCAB4: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FCABA: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCABD: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCABF: jb 0x2fcab4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FCAB4; }
    /* 2FCAC1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCAC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCAC5: jbe 0x2fcaf8 */
    if (CC_BE(fl)) goto L_2FCAF8;
    /* 2FCAC7: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
L_2FCACA: ;
    /* 2FCACA: movzx edx, word ptr [eax] */
    edx = U16((eax), 0);
    /* 2FCACD: mov dword ptr [0xfe8202f8], edx */
    U32(0xFE8202F8u, 0) = (uint32_t)(edx);
    /* 2FCAD3: mov dword ptr [0xfe8202fc], 1 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x1u);
    /* 2FCADD: mov dword ptr [0xfe8203d8], edi */
    U32(0xFE8203D8u, 0) = (uint32_t)(edi);
    /* 2FCAE3: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2FCAED: movzx edx, byte ptr [esi + 0x64] */
    edx = U8((esi + 0x64u), 0);
    /* 2FCAF1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCAF2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCAF3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCAF4: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCAF6: jb 0x2fcaca */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FCACA; }
L_2FCAF8: ;
    /* 2FCAF8: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FCAFB: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FCB00: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FCB01: jmp 0x2fcb0c */
    goto L_2FCB0C;
L_2FCB03: ;
    /* 2FCB03: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FCB06: mov dword ptr [esi + 0x148], eax */
    U32((esi + 0x148u), 0) = (uint32_t)(eax);
L_2FCB0C: ;
    /* 2FCB0C: mov ecx, esi */
    ecx = esi;
    /* 2FCB0E: call 0x2fc78f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC78F)(ecx);
    /* 2FCB13: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FCB16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCB17: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FCB18: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
