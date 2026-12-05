/* 0x002122A0 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021E550(void);
extern void fn_00220810(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002122A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5690);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2122A0: ;
    /* 2122A0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2122A4: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 2122A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2122A9: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2122AD: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 2122B0: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2122B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2122B5: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2122B8: je 0x2122d9 */
    if (CC_E(fl)) goto L_2122D9;
    /* 2122BA: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2122BE: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2122C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2122C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2122C3: call 0x21e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021E550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2122C8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2122CB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2122CD: je 0x2122d9 */
    if (CC_E(fl)) goto L_2122D9;
    /* 2122CF: mov eax, dword ptr [eax + 0x100] */
    eax = U32((eax + 0x100u), 0);
    /* 2122D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2122D7: jne 0x2122dd */
    if (CC_NE(fl)) goto L_2122DD;
L_2122D9: ;
    /* 2122D9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2122DB: jmp 0x2122e3 */
    goto L_2122E3;
L_2122DD: ;
    /* 2122DD: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2122DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2122E1: jne 0x2122f3 */
    if (CC_NE(fl)) goto L_2122F3;
L_2122E3: ;
    /* 2122E3: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2122E7: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2122EA: je 0x2122fc */
    if (CC_E(fl)) goto L_2122FC;
    /* 2122EC: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 2122F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2122F2: ret  */
    goto Lret;
L_2122F3: ;
    /* 2122F3: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2122F7: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2122FA: jne 0x212307 */
    if (CC_NE(fl)) goto L_212307;
L_2122FC: ;
    /* 2122FC: mov dword ptr [esi + 0x68], 0 */
    U32((esi + 0x68u), 0) = (uint32_t)(0x0u);
    /* 212303: mov byte ptr [esi + 0x6c], 0 */
    U8((esi + 0x6Cu), 0) = (uint8_t)(0x0u);
L_212307: ;
    /* 212307: mov edx, dword ptr [esi + 0x8c] */
    edx = U32((esi + 0x8Cu), 0);
    /* 21230D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21230E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21230F: mov edx, dword ptr [esi + 0xac] */
    edx = U32((esi + 0xACu), 0);
    /* 212315: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212316: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212317: push 0x211300 */
    esp -= 4;
    P_U32(esp, 0) = 0x211300u;
    /* 21231C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21231D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21231E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 212321: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212322: call 0x220810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00220810)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 212327: mov edi, eax */
    edi = eax;
    /* 212329: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21232C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21232E: jne 0x212339 */
    if (CC_NE(fl)) goto L_212339;
    /* 212330: mov dword ptr [esi + 0x10], 0xffffffff */
    U32((esi + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 212337: jmp 0x21233c */
    goto L_21233C;
L_212339: ;
    /* 212339: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
L_21233C: ;
    /* 21233C: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 21233F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212341: mov dword ptr [esi + 0xbc], 9 */
    U32((esi + 0xBCu), 0) = (uint32_t)(0x9u);
    /* 21234B: mov dword ptr [esi + 0xc0], edi */
    U32((esi + 0xC0u), 0) = (uint32_t)(edi);
    /* 212351: mov dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1u);
    /* 212358: je 0x212368 */
    if (CC_E(fl)) goto L_212368;
    /* 21235A: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 21235D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21235E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 212360: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 212362: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212363: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 212365: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_212368: ;
    /* 212368: mov eax, edi */
    eax = edi;
    /* 21236A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21236B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21236C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
