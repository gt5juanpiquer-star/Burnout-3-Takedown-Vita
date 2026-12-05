/* 0x0024591A — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002455BE(void);
extern void fn_00245761(void);
extern void fn_0024A45E(void);
extern void fn_0024A555(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024591A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6414);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24591A: ;
    /* 24591A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24591B: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24591F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 245922: test al, 0x83 */
    (void)lf_logic(&fl, LO8(eax) & 0x83u, 0xFFu, 0x80u);
    /* 245924: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245925: je 0x245998 */
    if (CC_E(fl)) goto L_245998;
    /* 245927: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 24592B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24592D: je 0x245939 */
    if (CC_E(fl)) goto L_245939;
    /* 24592F: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 245932: je 0x245939 */
    if (CC_E(fl)) goto L_245939;
    /* 245934: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 245937: jne 0x245998 */
    if (CC_NE(fl)) goto L_245998;
L_245939: ;
    /* 245939: and eax, 0xffffffef */
    eax = lf_logic(&fl, eax & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24593C: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24593F: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 245942: jne 0x245951 */
    if (CC_NE(fl)) goto L_245951;
    /* 245944: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245945: call 0x2455be */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002455BE)(P_U32(esp, 0));
    /* 24594A: add dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 24594E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24594F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_245951: ;
    /* 245951: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245952: call 0x245761 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00245761)(P_U32(esp, 0));
    /* 245957: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24595A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24595C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24595D: jns 0x245967 */
    if (CC_NS(fl)) goto L_245967;
    /* 24595F: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 245962: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 245965: jmp 0x24597b */
    goto L_24597B;
L_245967: ;
    /* 245967: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 245969: je 0x24597b */
    if (CC_E(fl)) goto L_24597B;
    /* 24596B: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 24596D: je 0x24597b */
    if (CC_E(fl)) goto L_24597B;
    /* 24596F: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 245972: jne 0x24597b */
    if (CC_NE(fl)) goto L_24597B;
    /* 245974: mov dword ptr [esi + 0x18], 0x200 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x200u);
L_24597B: ;
    /* 24597B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24597C: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245980: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245983: call 0x24a555 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A555)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 245988: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24598A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24598D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 245990: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 245993: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 245994: mov eax, ecx */
    eax = ecx;
    /* 245996: jmp 0x2459a6 */
    goto L_2459A6;
L_245998: ;
    /* 245998: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24599D: mov dword ptr [eax], 0x16 */
    U32((eax), 0) = (uint32_t)(0x16u);
    /* 2459A3: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_2459A6: ;
    /* 2459A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2459A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2459A8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
