/* 0x0033ED53 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033C3BF(void);
extern void fn_0033E312(void);
extern void fn_003444BC(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033ED53(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8183);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33ED53: ;
    /* 33ED53: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED54: mov ebp, esp */
    ebp = esp;
    /* 33ED56: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED5A: mov esi, ecx */
    esi = ecx;
    /* 33ED5C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED5D: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 33ED60: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33ED66: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED69: mov ecx, esi */
    ecx = esi;
    /* 33ED6B: mov byte ptr [ebp - 0xc], al */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(LO8(eax));
    /* 33ED6E: call 0x33c3bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C3BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33ED73: mov edi, eax */
    edi = eax;
    /* 33ED75: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED77: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 33ED7A: jne 0x33ed86 */
    if (CC_NE(fl)) goto L_33ED86;
    /* 33ED7C: mov esi, 0x2726 */
    esi = 0x2726u;
    /* 33ED81: jmp 0x33ee06 */
    goto L_33EE06;
L_33ED86: ;
    /* 33ED86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED87: lea ebx, [edi + 0xf0] */
    ebx = (edi + 0xF0u);
    /* 33ED8D: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ED8F: mov ecx, esi */
    ecx = esi;
    /* 33ED91: call 0x3444bc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003444BC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33ED96: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33ED99: movzx edx, byte ptr [esi + 0xe] */
    edx = U8((esi + 0xEu), 0);
    /* 33ED9D: lea eax, [esi + 0xad4] */
    eax = (esi + 0xAD4u);
    /* 33EDA3: dec word ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U16((eax), 0) = (uint16_t)(lf_dec(&fl, U16((eax), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 33EDA6: movzx ebx, word ptr [eax] */
    ebx = U16((eax), 0);
    /* 33EDA9: mov eax, dword ptr [esi + 0xacc] */
    eax = U32((esi + 0xACCu), 0);
    /* 33EDAF: imul ebx, ebx, 0xf4 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xF4u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33EDB5: add ebx, dword ptr [esi + 0xac8] */
    ebx = lf_add(&fl, ebx, U32((esi + 0xAC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33EDBB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EDBD: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 33EDBF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33EDC0: mov esi, ebx */
    esi = ebx;
    /* 33EDC2: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33EDC5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33EDC7: jbe 0x33ee03 */
    if (CC_BE(fl)) goto L_33EE03;
    /* 33EDC9: mov esi, edx */
    esi = edx;
L_33EDCB: ;
    /* 33EDCB: cmp byte ptr [eax + 2], 0 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x0u, 0xFFu, 0x80u);
    /* 33EDCF: je 0x33edf8 */
    if (CC_E(fl)) goto L_33EDF8;
    /* 33EDD1: mov ecx, dword ptr [eax + 0xc0] */
    ecx = U32((eax + 0xC0u), 0);
    /* 33EDD7: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33EDDA: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EDDC: jne 0x33edee */
    if (CC_NE(fl)) goto L_33EDEE;
    /* 33EDDE: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33EDE1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33EDE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33EDE4: call 0x33e312 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0033E312)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33EDE9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33EDEC: jmp 0x33edf8 */
    goto L_33EDF8;
L_33EDEE: ;
    /* 33EDEE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EDF0: jne 0x33edf8 */
    if (CC_NE(fl)) goto L_33EDF8;
    /* 33EDF2: mov dword ptr [eax + 0xc0], edx */
    U32((eax + 0xC0u), 0) = (uint32_t)(edx);
L_33EDF8: ;
    /* 33EDF8: add eax, 0x130 */
    eax = lf_add(&fl, eax, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33EDFD: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33EDFE: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33EE01: jne 0x33edcb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33EDCB; }
L_33EE03: ;
    /* 33EE03: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33EE05: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33EE06: ;
    /* 33EE06: mov cl, byte ptr [ebp - 0xc] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF4u), 0));
    /* 33EE09: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33EE0F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33EE10: mov eax, esi */
    eax = esi;
    /* 33EE12: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33EE13: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33EE14: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
