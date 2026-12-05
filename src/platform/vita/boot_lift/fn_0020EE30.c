/* 0x0020EE30 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_0020EC30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0020EE30(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5595);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_20EE30: ;
    /* 20EE30: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20EE34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EE35: mov esi, dword ptr [eax + 0x20] */
    esi = U32((eax + 0x20u), 0);
    /* 20EE38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EE39: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 20EE3D: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 20EE40: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EE42: je 0x20ee5e */
    if (CC_E(fl)) goto L_20EE5E;
    /* 20EE44: mov ecx, dword ptr [esi + 0xe8] */
    ecx = U32((esi + 0xE8u), 0);
    /* 20EE4A: or ecx, 4 */
    ecx = lf_logic(&fl, ecx | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EE4D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20EE4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EE50: mov dword ptr [esi + 0xe8], ecx */
    U32((esi + 0xE8u), 0) = (uint32_t)(ecx);
    /* 20EE56: call 0x20ec30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020EC30)(P_U32(esp, 0));
    /* 20EE5B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20EE5E: ;
    /* 20EE5E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 20EE60: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 20EE63: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20EE64: je 0x20eea0 */
    if (CC_E(fl)) goto L_20EEA0;
    /* 20EE66: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20EE67: je 0x20ee71 */
    if (CC_E(fl)) goto L_20EE71;
    /* 20EE69: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 20EE6F: jmp 0x20eea3 */
    goto L_20EEA3;
L_20EE71: ;
    /* 20EE71: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 20EE74: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20EE76: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 20EE7A: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 20EE7E: jge 0x20ee86 */
    if (CC_GE(fl)) goto L_20EE86;
    /* 20EE80: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_20EE86: ;
    /* 20EE86: mov ecx, dword ptr [esi + 0x88] */
    ecx = U32((esi + 0x88u), 0);
    /* 20EE8C: fild dword ptr [esi + 0x88] */
    fp[1] = x87_ild((int32_t)U32((esi + 0x88u), 0));
    /* 20EE92: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EE94: jge 0x20ee9c */
    if (CC_GE(fl)) goto L_20EE9C;
    /* 20EE96: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_20EE9C: ;
    /* 20EE9C: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 20EE9E: jmp 0x20eea3 */
    goto L_20EEA3;
L_20EEA0: ;
    /* 20EEA0: fld dword ptr [eax + 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x8u), 0)));
L_20EEA3: ;
    /* 20EEA3: fmul dword ptr [0x3b1a8c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A8Cu, 0))));
    /* 20EEA9: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 20EEAE: mov edx, dword ptr [esi + 0xe8] */
    edx = U32((esi + 0xE8u), 0);
    /* 20EEB4: or edx, 2 */
    edx = lf_logic(&fl, edx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EEB7: mov dword ptr [esi + 0x26c], eax */
    U32((esi + 0x26Cu), 0) = (uint32_t)(eax);
    /* 20EEBD: mov eax, edx */
    eax = edx;
    /* 20EEBF: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 20EEC1: mov dword ptr [esi + 0xe8], edx */
    U32((esi + 0xE8u), 0) = (uint32_t)(edx);
    /* 20EEC7: je 0x20eee2 */
    if (CC_E(fl)) goto L_20EEE2;
    /* 20EEC9: mov edx, dword ptr [esi + 0x280] */
    edx = U32((esi + 0x280u), 0);
    /* 20EECF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20EED1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20EED3: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 20EED6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EED7: mov dword ptr [esi + 0xe8], eax */
    U32((esi + 0xE8u), 0) = (uint32_t)(eax);
    /* 20EEDD: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_20EEE2: ;
    /* 20EEE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20EEE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20EEE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
