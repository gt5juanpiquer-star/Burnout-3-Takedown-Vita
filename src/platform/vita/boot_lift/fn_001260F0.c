/* 0x001260F0 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * settle pass (FUN_00125CF0 true or +0x20E): `L *= 0.9` (0x3F666666), || - settle @`0x00123372`: speed < 1 AND (`FUN_00125CF0(veh,1)` OR */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/

uint32_t fn_001260F0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3134);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1260F0: ;
    /* 1260F0: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 1260F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1260F8: je 0x12610e */
    if (CC_E(fl)) goto L_12610E;
    /* 1260FA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1260FC: mov al, byte ptr [esi + 0x190] */
    SET_LO8(eax, U8((esi + 0x190u), 0));
    /* 126102: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 126107: jl 0x12610e */
    if (CC_L(fl)) goto L_12610E;
    /* 126109: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 12610C: jle 0x12616b */
    if (CC_LE(fl)) goto L_12616B;
L_12610E: ;
    /* 12610E: mov al, byte ptr [esp + 4] */
    SET_LO8(eax, P_U8((esp + 0x4u), 0));
    /* 126112: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 126114: je 0x126166 */
    if (CC_E(fl)) goto L_126166;
    /* 126116: movsx eax, byte ptr [esi + 0x1169] */
    eax = SX8(U8((esi + 0x1169u), 0));
    /* 12611D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12611F: je 0x126166 */
    if (CC_E(fl)) goto L_126166;
    /* 126121: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 126124: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 126127: lea ecx, [ecx + esi + 0x8d0] */
    ecx = (ecx + esi + 0x8D0u);
    /* 12612E: mov edi, edi */
    edi = edi;
L_126130: ;
    /* 126130: mov dl, byte ptr [ecx - 0xbd] */
    SET_LO8(edx, U8((ecx + 0xFFFFFF43u), 0));
    /* 126136: sub ecx, 0xc0 */
    ecx = lf_sub(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12613C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12613D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 12613F: je 0x126162 */
    if (CC_E(fl)) goto L_126162;
    /* 126141: mov edx, dword ptr [esi + 0xcc4] */
    edx = U32((esi + 0xCC4u), 0);
    /* 126147: cmp byte ptr [edx + eax + 0x4ac], 3 */
    (void)lf_sub(&fl, U8((edx + eax + 0x4ACu), 0), 0x3u, 0xFFu, 0x80u);
    /* 12614F: je 0x126162 */
    if (CC_E(fl)) goto L_126162;
    /* 126151: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 126153: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 126155: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 12615B: jl 0x126162 */
    if (CC_L(fl)) goto L_126162;
    /* 12615D: cmp edx, 0x20 */
    (void)lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 126160: jle 0x12616b */
    if (CC_LE(fl)) goto L_12616B;
L_126162: ;
    /* 126162: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 126164: jne 0x126130 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_126130; }
L_126166: ;
    /* 126166: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 126168: ret 4 */
    goto Lret;
L_12616B: ;
    /* 12616B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 12616D: ret 4 */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
