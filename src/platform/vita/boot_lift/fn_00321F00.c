/* 0x00321F00 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321F00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7708);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_321F00: ;
    /* 321F00: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 321F04: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 321F06: je 0x321f12 */
    if (CC_E(fl)) goto L_321F12;
    /* 321F08: mov ax, word ptr [ecx + 0xc] */
    SET_LO16(eax, U16((ecx + 0xCu), 0));
    /* 321F0C: cmp ax, 0x64 */
    (void)lf_sub(&fl, LO16(eax), 0x64u, 0xFFFFu, 0x8000u);
    /* 321F10: jbe 0x321f16 */
    if (CC_BE(fl)) goto L_321F16;
L_321F12: ;
    /* 321F12: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321F14: jmp 0x321f6e */
    goto L_321F6E;
L_321F16: ;
    /* 321F16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321F17: movzx esi, ax */
    esi = LO16(eax);
    /* 321F1A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321F1B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321F1D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321F1F: jbe 0x321f69 */
    if (CC_BE(fl)) goto L_321F69;
    /* 321F21: lea eax, [ecx + 0xa0] */
    eax = (ecx + 0xA0u);
    /* 321F27: mov edx, 0xc0000000 */
    edx = 0xC0000000u;
L_321F2C: ;
    /* 321F2C: mov ecx, dword ptr [eax - 0x70] */
    ecx = U32((eax + 0xFFFFFF90u), 0);
    /* 321F2F: or ecx, dword ptr [eax - 0x6c] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0xFFFFFF94u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321F32: je 0x321f71 */
    if (CC_E(fl)) goto L_321F71;
    /* 321F34: cmp dword ptr [esp + 0x10], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 321F39: jne 0x321f47 */
    if (CC_NE(fl)) goto L_321F47;
    /* 321F3B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 321F3D: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 321F40: je 0x321f71 */
    if (CC_E(fl)) goto L_321F71;
    /* 321F42: cmp ecx, -2 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 321F45: je 0x321f71 */
    if (CC_E(fl)) goto L_321F71;
L_321F47: ;
    /* 321F47: test byte ptr [eax - 0x68], 3 */
    (void)lf_logic(&fl, U8((eax + 0xFFFFFF98u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 321F4B: jne 0x321f71 */
    if (CC_NE(fl)) goto L_321F71;
    /* 321F4D: cmp byte ptr [eax - 0x64], 0 */
    (void)lf_sub(&fl, U8((eax + 0xFFFFFF9Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 321F51: jne 0x321f58 */
    if (CC_NE(fl)) goto L_321F58;
    /* 321F53: cmp dword ptr [eax], -1 */
    (void)lf_sub(&fl, U32((eax), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 321F56: jne 0x321f71 */
    if (CC_NE(fl)) goto L_321F71;
L_321F58: ;
    /* 321F58: mov ecx, dword ptr [eax - 0x54] */
    ecx = U32((eax + 0xFFFFFFACu), 0);
    /* 321F5B: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321F5D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321F5F: je 0x321f71 */
    if (CC_E(fl)) goto L_321F71;
    /* 321F61: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321F62: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 321F65: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321F67: jb 0x321f2c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321F2C; }
L_321F69: ;
    /* 321F69: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321F6B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_321F6C: ;
    /* 321F6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321F6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_321F6E: ;
    /* 321F6E: ret 8 */
    goto Lret;
L_321F71: ;
    /* 321F71: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321F73: jmp 0x321f6c */
    XB_PUNTO();
    goto L_321F6C;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
