/* 0x00254430 — elevado automáticamente de 241 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00252FAC(void);
extern void fn_00253667(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00254430(uint32_t a_s0)
{
    XB_COV(6868);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(656), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 656 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_254430: ;
    /* 254430: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254431: mov ebp, esp */
    ebp = esp;
    /* 254433: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 254439: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25443A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 25443D: mov cx, word ptr [ebx + 0x10c] */
    SET_LO16(ecx, U16((ebx + 0x10Cu), 0));
    /* 254444: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 254448: jbe 0x25451e */
    if (CC_BE(fl)) goto L_25451E;
    /* 25444E: cmp cx, 0x10 */
    (void)lf_sub(&fl, LO16(ecx), 0x10u, 0xFFFFu, 0x8000u);
    /* 254452: ja 0x25451e */
    if (CC_A(fl)) goto L_25451E;
    /* 254458: mov edx, dword ptr [ebx + 0x1e0] */
    edx = U32((ebx + 0x1E0u), 0);
    /* 25445E: mov eax, dword ptr [ebx + 0x260] */
    eax = U32((ebx + 0x260u), 0);
    /* 254464: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 254467: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 254469: mov edx, dword ptr [ebx + 0x1dc] */
    edx = U32((ebx + 0x1DCu), 0);
    /* 25446F: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 254472: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 254475: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 254477: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254479: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 25447C: jle 0x25448f */
    if (CC_LE(fl)) goto L_25448F;
    /* 25447E: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
L_254481: ;
    /* 254481: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 254483: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254484: fstp dword ptr [ebp + edx*4 - 0x48] */
    U32((ebp + edx * 4 + 0xFFFFFFB8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 254488: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25448B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25448D: jl 0x254481 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_254481; }
L_25448F: ;
    /* 25448F: mov eax, dword ptr [ebx + 0x114] */
    eax = U32((ebx + 0x114u), 0);
    /* 254495: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254496: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 254498: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254499: lea edi, [ebx + 0x158] */
    edi = (ebx + 0x158u);
    /* 25449F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2544A1: movzx eax, word ptr [ebx + 0x10c] */
    eax = U16((ebx + 0x10Cu), 0);
    /* 2544A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544A9: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 2544AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544B0: mov eax, dword ptr [ebx + 0x114] */
    eax = U32((ebx + 0x114u), 0);
    /* 2544B6: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544B8: call 0x253667 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00253667)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2544BD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2544BF: mov ax, word ptr [ebx + 0x10c] */
    SET_LO16(eax, U16((ebx + 0x10Cu), 0));
    /* 2544C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544C7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2544C9: mov ax, word ptr [ebx + 0x1e0] */
    SET_LO16(eax, U16((ebx + 0x1E0u), 0));
    /* 2544D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544D1: lea eax, [ebp - 0x44] */
    eax = (ebp + 0xFFFFFFBCu);
    /* 2544D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544D5: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 2544DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544DC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544DF: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2544E2: call 0x252fac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00252FAC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2544E7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2544E9: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2544EC: cmp word ptr [ebx + 0x10c], dx */
    (void)lf_sub(&fl, U16((ebx + 0x10Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 2544F3: jbe 0x25451c */
    if (CC_BE(fl)) goto L_25451C;
    /* 2544F5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2544F7: lea eax, [ebx + 0x21c] */
    eax = (ebx + 0x21Cu);
L_2544FD: ;
    /* 2544FD: mov esi, dword ptr [ebx + 0x260] */
    esi = U32((ebx + 0x260u), 0);
    /* 254503: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254505: mov esi, dword ptr [esi - 4] */
    esi = U32((esi + 0xFFFFFFFCu), 0);
    /* 254508: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 25450A: movzx esi, word ptr [ebx + 0x10c] */
    esi = U16((ebx + 0x10Cu), 0);
    /* 254511: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254512: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 254515: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 254518: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25451A: jl 0x2544fd */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2544FD; }
L_25451C: ;
    /* 25451C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25451D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_25451E: ;
    /* 25451E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25451F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 254520: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
