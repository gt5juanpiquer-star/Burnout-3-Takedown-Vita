/* 0x0021B130 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021B130(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5812);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_21B130: ;
    /* 21B130: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21B134: mov dl, byte ptr [ecx + 0x18] */
    SET_LO8(edx, U8((ecx + 0x18u), 0));
    /* 21B137: mov eax, 2 */
    eax = 0x2u;
    /* 21B13C: test al, dl */
    (void)lf_logic(&fl, LO8(eax) & LO8(edx), 0xFFu, 0x80u);
    /* 21B13E: jne 0x21b146 */
    if (CC_NE(fl)) goto L_21B146;
L_21B140: ;
    /* 21B140: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 21B145: ret  */
    goto Lret;
L_21B146: ;
    /* 21B146: cmp dword ptr [ecx + 0x1c], eax */
    (void)lf_sub(&fl, U32((ecx + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B149: je 0x21b140 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_21B140; }
    /* 21B14B: mov eax, dword ptr [ecx + 0x3c] */
    eax = U32((ecx + 0x3Cu), 0);
    /* 21B14E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B150: div dword ptr [ecx + 0x28] */
    { uint32_t lf_d = U32((ecx + 0x28u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21B153: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 21B156: imul edx, edx, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21B15C: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B15E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 21B162: cmp eax, -0x62 */
    (void)lf_sub(&fl, eax, 0xFFFFFF9Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B165: je 0x21b183 */
    if (CC_E(fl)) goto L_21B183;
    /* 21B167: cmp eax, -0x5c */
    (void)lf_sub(&fl, eax, 0xFFFFFFA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B16A: je 0x21b17b */
    if (CC_E(fl)) goto L_21B17B;
    /* 21B16C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B16E: cmp eax, -0x5b */
    (void)lf_sub(&fl, eax, 0xFFFFFFA5u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B171: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 21B174: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21B175: and ecx, 0xfffffff9 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B178: mov eax, ecx */
    eax = ecx;
    /* 21B17A: ret  */
    goto Lret;
L_21B17B: ;
    /* 21B17B: movzx eax, word ptr [edx + 0x9c] */
    eax = U16((edx + 0x9Cu), 0);
    /* 21B182: ret  */
    goto Lret;
L_21B183: ;
    /* 21B183: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21B187: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B189: je 0x21b193 */
    if (CC_E(fl)) goto L_21B193;
    /* 21B18B: movzx eax, word ptr [edx + 0x9a] */
    eax = U16((edx + 0x9Au), 0);
    /* 21B192: ret  */
    goto Lret;
L_21B193: ;
    /* 21B193: movzx eax, word ptr [edx + 0x98] */
    eax = U16((edx + 0x98u), 0);
    /* 21B19A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
