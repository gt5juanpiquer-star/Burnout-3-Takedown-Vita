/* 0x00217160 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9410(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00217160(uint32_t ecx, uint32_t edx)
{
    XB_COV(5782);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_217160: ;
    /* 217160: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 217162: jl 0x2171ae */
    if (CC_L(fl)) goto L_2171AE;
    /* 217164: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 217167: jge 0x2171ae */
    if (CC_GE(fl)) goto L_2171AE;
    /* 217169: mov eax, ecx */
    eax = ecx;
    /* 21716B: and eax, 0x1000 */
    eax = lf_logic(&fl, eax & 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 217170: add eax, 0x16c */
    eax = lf_add(&fl, eax, 0x16Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 217175: and ecx, 0xffffefff */
    ecx = lf_logic(&fl, ecx & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21717B: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 21717E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21717F: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* 217182: jl 0x21719e */
    if (CC_L(fl)) goto L_21719E;
    /* 217184: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 217187: jge 0x21719e */
    if (CC_GE(fl)) goto L_21719E;
    /* 217189: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 21718C: lea eax, [edx + ecx*4 + 0x1108] */
    eax = (edx + ecx * 4 + 0x1108u);
    /* 217193: cmp dword ptr [eax], -1 */
    (void)lf_sub(&fl, U32((eax), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 217196: je 0x21719e */
    if (CC_E(fl)) goto L_21719E;
    /* 217198: mov dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(0xFFFFFFFFu);
L_21719E: ;
    /* 21719E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21719F: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 2171A4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2171A7: mov eax, 1 */
    eax = 0x1u;
    /* 2171AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2171AD: ret  */
    goto Lret;
L_2171AE: ;
    /* 2171AE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2171B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
