/* 0x00245EB0 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00245EB0(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_245EB0: ;
    /* 245EB0: mov ecx, dword ptr [esp + 4] */
    ecx = U32((esp + 0x4u), 0);
    /* 245EB4: test ecx, 3 */
    (void)lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 245EBA: je 0x245ee0 */
    if (CC_E(fl)) goto L_245EE0;
L_245EBC: ;
    /* 245EBC: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 245EBE: add ecx, 1 */
    ecx = lf_add(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 245EC1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 245EC3: je 0x245f13 */
    if (CC_E(fl)) goto L_245F13;
    /* 245EC5: test ecx, 3 */
    (void)lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 245ECB: jne 0x245ebc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_245EBC; }
    /* 245ECD: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 245ED2: lea esp, [esp] */
    esp = (esp);
    /* 245ED9: lea esp, [esp] */
    esp = (esp);
L_245EE0: ;
    /* 245EE0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 245EE2: mov edx, 0x7efefeff */
    edx = 0x7EFEFEFFu;
    /* 245EE7: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245EE9: xor eax, 0xffffffff */
    eax = lf_logic(&fl, eax ^ 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 245EEC: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 245EEE: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 245EF1: test eax, 0x81010100 */
    (void)lf_logic(&fl, eax & 0x81010100u, 0xFFFFFFFFu, 0x80000000u);
    /* 245EF6: je 0x245ee0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_245EE0; }
    /* 245EF8: mov eax, dword ptr [ecx - 4] */
    eax = U32((ecx + 0xFFFFFFFCu), 0);
    /* 245EFB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 245EFD: je 0x245f31 */
    if (CC_E(fl)) goto L_245F31;
    /* 245EFF: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 245F01: je 0x245f27 */
    if (CC_E(fl)) goto L_245F27;
    /* 245F03: test eax, 0xff0000 */
    (void)lf_logic(&fl, eax & 0xFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 245F08: je 0x245f1d */
    if (CC_E(fl)) goto L_245F1D;
    /* 245F0A: test eax, 0xff000000 */
    (void)lf_logic(&fl, eax & 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 245F0F: je 0x245f13 */
    if (CC_E(fl)) goto L_245F13;
    /* 245F11: jmp 0x245ee0 */
    XB_PUNTO();
    goto L_245EE0;
L_245F13: ;
    /* 245F13: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 245F16: mov ecx, dword ptr [esp + 4] */
    ecx = U32((esp + 0x4u), 0);
    /* 245F1A: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 245F1C: ret  */
    goto Lret;
L_245F1D: ;
    /* 245F1D: lea eax, [ecx - 2] */
    eax = (ecx + 0xFFFFFFFEu);
    /* 245F20: mov ecx, dword ptr [esp + 4] */
    ecx = U32((esp + 0x4u), 0);
    /* 245F24: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 245F26: ret  */
    goto Lret;
L_245F27: ;
    /* 245F27: lea eax, [ecx - 3] */
    eax = (ecx + 0xFFFFFFFDu);
    /* 245F2A: mov ecx, dword ptr [esp + 4] */
    ecx = U32((esp + 0x4u), 0);
    /* 245F2E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 245F30: ret  */
    goto Lret;
L_245F31: ;
    /* 245F31: lea eax, [ecx - 4] */
    eax = (ecx + 0xFFFFFFFCu);
    /* 245F34: mov ecx, dword ptr [esp + 4] */
    ecx = U32((esp + 0x4u), 0);
    /* 245F38: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 245F3A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
