/* 0x0024C021 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002472B0(void);
extern void fn_00247554(void);
extern void fn_00247741(void);
extern void fn_00247A88(void);
extern void fn_0024B673(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024C021(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6582);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24C021: ;
    /* 24C021: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C022: mov ebp, esp */
    ebp = esp;
    /* 24C024: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C027: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C02A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 24C02D: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 24C030: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C031: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C032: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 24C035: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24C037: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C038: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C039: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 24C03D: je 0x24c06a */
    if (CC_E(fl)) goto L_24C06A;
    /* 24C03F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C040: je 0x24c066 */
    if (CC_E(fl)) goto L_24C066;
    /* 24C042: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C043: je 0x24c062 */
    if (CC_E(fl)) goto L_24C062;
    /* 24C045: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C046: je 0x24c05e */
    if (CC_E(fl)) goto L_24C05E;
    /* 24C048: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C049: je 0x24c06a */
    if (CC_E(fl)) goto L_24C06A;
    /* 24C04B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C04C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C04D: je 0x24c056 */
    if (CC_E(fl)) goto L_24C056;
    /* 24C04F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C050: jne 0x24c0c6 */
    if (CC_NE(fl)) goto L_24C0C6;
    /* 24C052: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 24C054: jmp 0x24c06c */
    goto L_24C06C;
L_24C056: ;
    /* 24C056: mov dword ptr [esi], 1 */
    U32((esi), 0) = (uint32_t)(0x1u);
    /* 24C05C: jmp 0x24c0c6 */
    goto L_24C0C6;
L_24C05E: ;
    /* 24C05E: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 24C060: jmp 0x24c06c */
    goto L_24C06C;
L_24C062: ;
    /* 24C062: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 24C064: jmp 0x24c06c */
    goto L_24C06C;
L_24C066: ;
    /* 24C066: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24C068: jmp 0x24c06c */
    goto L_24C06C;
L_24C06A: ;
    /* 24C06A: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
L_24C06C: ;
    /* 24C06C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24C06D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C06E: lea edi, [esi + 0x18] */
    edi = (esi + 0x18u);
    /* 24C071: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C072: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C073: call 0x247554 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00247554)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24C078: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C07B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C07D: jne 0x24c0c6 */
    if (CC_NE(fl)) goto L_24C0C6;
    /* 24C07F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24C082: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C085: je 0x24c098 */
    if (CC_E(fl)) goto L_24C098;
    /* 24C087: cmp eax, 0x16 */
    (void)lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C08A: je 0x24c098 */
    if (CC_E(fl)) goto L_24C098;
    /* 24C08C: cmp eax, 0x1d */
    (void)lf_sub(&fl, eax, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 24C08F: je 0x24c098 */
    if (CC_E(fl)) goto L_24C098;
    /* 24C091: and dword ptr [esp + 0x50], 0xfffffffe */
    P_U32((esp + 0x50u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x50u), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* 24C096: jmp 0x24c0ad */
    goto L_24C0AD;
L_24C098: ;
    /* 24C098: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 24C09C: fld qword ptr [esi + 0x10] */
    fp[0] = lf_ldd((esi + 0x10u));
    /* 24C09F: and ecx, 0xffffffe3 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFE3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C0A2: fstp qword ptr [esp + 0x40] */
    lf_std((esp + 0x40u), fp[0]);
    /* 24C0A6: or ecx, 3 */
    ecx = lf_logic(&fl, ecx | 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C0A9: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
L_24C0AD: ;
    /* 24C0AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0AE: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 24C0B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0B4: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 24C0B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0B9: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 24C0BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0BE: call 0x2472b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002472B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 24C0C3: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_24C0C6: ;
    /* 24C0C6: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 24C0CB: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0CF: call 0x247a88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247A88)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24C0D4: cmp dword ptr [esi], 8 */
    (void)lf_sub(&fl, U32((esi), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C0D7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C0D8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C0D9: je 0x24c0ef */
    if (CC_E(fl)) goto L_24C0EF;
    /* 24C0DB: cmp dword ptr [0x3c6e48], 0 */
    (void)lf_sub(&fl, U32(0x003C6E48u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C0E2: jne 0x24c0ef */
    if (CC_NE(fl)) goto L_24C0EF;
    /* 24C0E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0E5: call 0x24b673 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024B673)();
    /* 24C0EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C0EC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C0ED: jne 0x24c0f7 */
    if (CC_NE(fl)) goto L_24C0F7;
L_24C0EF: ;
    /* 24C0EF: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C0F1: call 0x247741 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247741)(P_U32(esp, 0));
    /* 24C0F6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24C0F7: ;
    /* 24C0F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24C0F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24C0F9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24C0FA: mov esp, ebp */
    esp = ebp;
    /* 24C0FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24C0FD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
