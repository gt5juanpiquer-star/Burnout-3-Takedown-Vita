/* 0x00309EF8 — elevado automáticamente de 302 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00307ACF(void);
extern void fn_0030B071(void);
extern void fn_0030C1D0(void);
extern void fn_0030C490(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00309EF8(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7557);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_309EF8: ;
    /* 309EF8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309EF9: mov ebp, esp */
    ebp = esp;
    /* 309EFB: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 309EFE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309EFF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309F00: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 309F03: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 309F05: mov eax, dword ptr [ebx + 0x70] */
    eax = U32((ebx + 0x70u), 0);
    /* 309F08: mov eax, dword ptr [ebx + eax*4 + 0x204] */
    eax = U32((ebx + eax * 4 + 0x204u), 0);
    /* 309F0F: movzx edx, word ptr [ebx + 0x58] */
    edx = U16((ebx + 0x58u), 0);
    /* 309F13: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 309F16: movsx eax, word ptr [esi + 0x24] */
    eax = SX16(U16((esi + 0x24u), 0));
    /* 309F1A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309F1C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 309F1E: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 309F21: jge 0x30a01d */
    if (CC_GE(fl)) goto L_30A01D;
    /* 309F27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_309F28: ;
    /* 309F28: movsx edi, word ptr [esi + 0x24] */
    edi = SX16(U16((esi + 0x24u), 0));
    /* 309F2C: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 309F2F: add edi, dword ptr [ebx + 0x3a0] */
    edi = lf_add(&fl, edi, U32((ebx + 0x3A0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309F35: cmp dword ptr [edi + 0x24], ecx */
    (void)lf_sub(&fl, U32((edi + 0x24u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309F38: je 0x309fd1 */
    if (CC_E(fl)) goto L_309FD1;
    /* 309F3E: cmp dword ptr [ebp - 0xc], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309F42: jne 0x309ff6 */
    if (CC_NE(fl)) goto L_309FF6;
    /* 309F48: mov eax, dword ptr [edi + 0x68] */
    eax = U32((edi + 0x68u), 0);
    /* 309F4B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 309F4E: jmp 0x309fa7 */
    goto L_309FA7;
L_309F50: ;
    /* 309F50: mov ax, word ptr [esi + 0x26] */
    SET_LO16(eax, U16((esi + 0x26u), 0));
    /* 309F54: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 309F57: je 0x309f6c */
    if (CC_E(fl)) goto L_309F6C;
    /* 309F59: cmp ax, 8 */
    (void)lf_sub(&fl, LO16(eax), 0x8u, 0xFFFFu, 0x8000u);
    /* 309F5D: je 0x309f6c */
    if (CC_E(fl)) goto L_309F6C;
    /* 309F5F: cmp ax, 9 */
    (void)lf_sub(&fl, LO16(eax), 0x9u, 0xFFFFu, 0x8000u);
    /* 309F63: mov dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x4u);
    /* 309F6A: jne 0x309f73 */
    if (CC_NE(fl)) goto L_309F73;
L_309F6C: ;
    /* 309F6C: mov dword ptr [ebp + 8], 3 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x3u);
L_309F73: ;
    /* 309F73: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 309F76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309F77: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309F7A: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 309F7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309F7E: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 309F83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309F85: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 309F88: jl 0x30a01c */
    if (CC_L(fl)) goto L_30A01C;
    /* 309F8E: movsx eax, word ptr [esi + 0x26] */
    eax = SX16(U16((esi + 0x26u), 0));
    /* 309F92: mov cl, byte ptr [ebp - 0x10] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF0u), 0));
    /* 309F95: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 309F98: mov byte ptr [eax + edx], cl */
    U8((eax + edx), 0) = (uint8_t)(LO8(ecx));
    /* 309F9B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 309F9E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 309FA1: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 309FA3: inc word ptr [esi + 0x26] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x26u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x26u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_309FA7: ;
    /* 309FA7: cmp word ptr [esi + 0x26], 0xa */
    (void)lf_sub(&fl, U16((esi + 0x26u), 0), 0xAu, 0xFFFFu, 0x8000u);
    /* 309FAC: jl 0x309f50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_309F50; }
    /* 309FAE: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 309FB0: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 309FB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309FB4: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309FB7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309FB8: call 0x30c1d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0030C1D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 309FBD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309FBE: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 309FC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309FC2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309FC3: call 0x30c490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0030C490)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 309FC8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309FCA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 309FCD: jl 0x30a01c */
    if (CC_L(fl)) goto L_30A01C;
    /* 309FCF: jmp 0x30a002 */
    goto L_30A002;
L_309FD1: ;
    /* 309FD1: cmp dword ptr [ebp - 0xc], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309FD5: jne 0x309ff6 */
    if (CC_NE(fl)) goto L_309FF6;
    /* 309FD7: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 309FDA: fld1  */
    fp[0] = x87_r24(1.0);
    /* 309FDC: fstp dword ptr [edi + 0x6c] */
    U32((edi + 0x6Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 309FDF: mov ax, word ptr [ebx + 0x60] */
    SET_LO16(eax, U16((ebx + 0x60u), 0));
    /* 309FE3: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 309FE6: jle 0x30a002 */
    if (CC_LE(fl)) goto L_30A002;
    /* 309FE8: movzx ecx, ax */
    ecx = LO16(eax);
    /* 309FEB: mov eax, 0x3f800000 */
    eax = 0x3F800000u;
    /* 309FF0: mov edi, edx */
    edi = edx;
    /* 309FF2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 309FF4: jmp 0x30a002 */
    goto L_30A002;
L_309FF6: ;
    /* 309FF6: cmp dword ptr [ebx + 0x70], ecx */
    (void)lf_sub(&fl, U32((ebx + 0x70u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309FF9: jle 0x30a002 */
    if (CC_LE(fl)) goto L_30A002;
    /* 309FFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309FFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309FFD: call 0x30b071 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0030B071)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_30A002: ;
    /* 30A002: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A004: mov word ptr [esi + 0x26], cx */
    U16((esi + 0x26u), 0) = (uint16_t)(LO16(ecx));
    /* 30A008: inc word ptr [esi + 0x24] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x24u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x24u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 30A00C: movsx eax, word ptr [esi + 0x24] */
    eax = SX16(U16((esi + 0x24u), 0));
    /* 30A010: movzx edx, word ptr [ebx + 0x58] */
    edx = U16((ebx + 0x58u), 0);
    /* 30A014: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A016: jl 0x309f28 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_309F28; }
L_30A01C: ;
    /* 30A01C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_30A01D: ;
    /* 30A01D: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A020: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30A021: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30A022: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30A023: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
