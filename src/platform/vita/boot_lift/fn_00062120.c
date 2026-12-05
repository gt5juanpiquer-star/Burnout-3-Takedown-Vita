/* 0x00062120 — elevado automáticamente de 153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FE990(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00062120(uint32_t ebx)
{
    XB_COV(1714);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_62120: ;
    /* 62120: cmp byte ptr [ebx + 0xdf], 0xd */
    (void)lf_sub(&fl, U8((ebx + 0xDFu), 0), 0xDu, 0xFFu, 0x80u);
    /* 62127: jne 0x621b8 */
    if (CC_NE(fl)) goto L_621B8;
    /* 6212D: mov al, byte ptr [ebx + 0xd8] */
    SET_LO8(eax, U8((ebx + 0xD8u), 0));
    /* 62133: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62135: je 0x621b8 */
    if (CC_E(fl)) goto L_621B8;
    /* 6213B: mov al, byte ptr [ebx + 0xd7] */
    SET_LO8(eax, U8((ebx + 0xD7u), 0));
    /* 62141: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62143: jne 0x621b8 */
    if (CC_NE(fl)) goto L_621B8;
    /* 62145: mov al, byte ptr [ebx + 0xd5] */
    SET_LO8(eax, U8((ebx + 0xD5u), 0));
    /* 6214B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6214D: je 0x621b8 */
    if (CC_E(fl)) goto L_621B8;
    /* 6214F: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 62155: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62156: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62157: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 6215A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6215C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6215E: jle 0x62173 */
    if (CC_LE(fl)) goto L_62173;
L_62160: ;
    /* 62160: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* 62167: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 62169: je 0x6216e */
    if (CC_E(fl)) goto L_6216E;
    /* 6216B: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
L_6216E: ;
    /* 6216E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6216F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62171: jl 0x62160 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62160; }
L_62173: ;
    /* 62173: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 62178: call 0xfe990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FE990)(esi, edi);
    /* 6217D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6217F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 62180: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62181: je 0x621b8 */
    if (CC_E(fl)) goto L_621B8;
    /* 62183: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 62189: mov edx, dword ptr [ecx + 0x1b8] */
    edx = U32((ecx + 0x1B8u), 0);
    /* 6218F: mov cl, byte ptr [edx + 0x73] */
    SET_LO8(ecx, U8((edx + 0x73u), 0));
    /* 62192: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62194: je 0x621b8 */
    if (CC_E(fl)) goto L_621B8;
    /* 62196: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 62199: mov ecx, dword ptr [0x73bce8] */
    ecx = U32(0x0073BCE8u, 0);
    /* 6219F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 621A1: jle 0x621ab */
    if (CC_LE(fl)) goto L_621AB;
    /* 621A3: mov byte ptr [ebx + 0xdf], 0xb */
    U8((ebx + 0xDFu), 0) = (uint8_t)(0xBu);
    /* 621AA: ret  */
    goto Lret;
L_621AB: ;
    /* 621AB: setl al */
    SET_LO8(eax, (CC_L(fl) ? 1u : 0u));
    /* 621AE: lea eax, [eax + eax + 0xa] */
    eax = (eax + eax + 0xAu);
    /* 621B2: mov byte ptr [ebx + 0xdf], al */
    U8((ebx + 0xDFu), 0) = (uint8_t)(LO8(eax));
L_621B8: ;
    /* 621B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
