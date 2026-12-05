/* 0x001D420A — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _cinit [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);

uint32_t fn_001D420A(void)
{
    XB_COV(4354);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1D420A: ;
    /* 1D420A: mov eax, dword ptr [0x3c64d8] */
    eax = U32(0x003C64D8u, 0);
    /* 1D420F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4211: je 0x1d4215 */
    if (CC_E(fl)) goto L_1D4215;
    /* 1D4213: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
L_1D4215: ;
    /* 1D4215: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4216: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4217: mov eax, 0x3c0168 */
    eax = 0x3C0168u;
    /* 1D421C: mov edi, 0x3c0180 */
    edi = 0x3C0180u;
    /* 1D4221: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4223: mov esi, eax */
    esi = eax;
    /* 1D4225: jae 0x1d423b */
    if (CC_AE(fl)) goto L_1D423B;
L_1D4227: ;
    /* 1D4227: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1D4229: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D422B: je 0x1d4234 */
    if (CC_E(fl)) goto L_1D4234;
    /* 1D422D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4230: je 0x1d4234 */
    if (CC_E(fl)) goto L_1D4234;
    /* 1D4232: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
L_1D4234: ;
    /* 1D4234: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4237: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4239: jb 0x1d4227 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D4227; }
L_1D423B: ;
    /* 1D423B: mov esi, 0x3b2730 */
    esi = 0x3B2730u;
    /* 1D4240: mov eax, esi */
    eax = esi;
    /* 1D4242: mov edi, 0x3c0164 */
    edi = 0x3C0164u;
    /* 1D4247: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4249: jae 0x1d425f */
    if (CC_AE(fl)) goto L_1D425F;
L_1D424B: ;
    /* 1D424B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1D424D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D424F: je 0x1d4258 */
    if (CC_E(fl)) goto L_1D4258;
    /* 1D4251: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4254: je 0x1d4258 */
    if (CC_E(fl)) goto L_1D4258;
    /* 1D4256: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
L_1D4258: ;
    /* 1D4258: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D425B: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D425D: jb 0x1d424b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D424B; }
L_1D425F: ;
    /* 1D425F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D4260: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D4261: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
