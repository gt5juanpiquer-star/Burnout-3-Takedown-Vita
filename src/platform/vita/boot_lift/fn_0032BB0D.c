/* 0x0032BB0D — elevado automáticamente de 239 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00329E29(void);
extern void fn_0032B145(void);
extern void fn_0032B328(void);
extern void fn_0032B98B(void);
extern void fn_0032B9AA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032BB0D(uint32_t ecx)
{
    XB_COV(7839);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_32BB0D: ;
    /* 32BB0D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB0E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB10: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB13: mov esi, ecx */
    esi = ecx;
    /* 32BB15: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32BB16: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB18: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB1A: cmp dword ptr [esi + 0x14], ebx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB1D: jne 0x32bb2a */
    if (CC_NE(fl)) goto L_32BB2A;
    /* 32BB1F: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32BB22: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
    /* 32BB25: jmp 0x32bbb2 */
    goto L_32BBB2;
L_32BB2A: ;
    /* 32BB2A: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB2D: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32BB30: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BB35: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB37: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32BB3A: je 0x32bba6 */
    if (CC_E(fl)) goto L_32BBA6;
    /* 32BB3C: jl 0x32bba6 */
    if (CC_L(fl)) goto L_32BBA6;
    /* 32BB3E: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 32BB41: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB44: mov dword ptr [esi + 0x18], ebp */
    U32((esi + 0x18u), 0) = (uint32_t)(ebp);
    /* 32BB47: jne 0x32bbba */
    if (CC_NE(fl)) goto L_32BBBA;
    /* 32BB49: cmp dword ptr [esi + 0x28], ebx */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB4C: jne 0x32bb79 */
    if (CC_NE(fl)) goto L_32BB79;
    /* 32BB4E: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32BB51: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB54: lea ecx, [eax + 0x880] */
    ecx = (eax + 0x880u);
    /* 32BB5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB5B: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 32BB5E: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32BB61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB62: call 0x32b9aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B9AA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32BB67: mov edi, eax */
    edi = eax;
    /* 32BB69: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB6B: jl 0x32bba0 */
    if (CC_L(fl)) goto L_32BBA0;
    /* 32BB6D: mov dword ptr [esi + 0x2c], ebp */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 32BB70: mov dword ptr [esi + 0x14], 6 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x6u);
    /* 32BB77: jmp 0x32bb9c */
    goto L_32BB9C;
L_32BB79: ;
    /* 32BB79: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB7C: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32BB7F: call 0x32b145 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B145)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BB84: push dword ptr [esi + 0x24] */
    { uint32_t lf_v = U32((esi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB87: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32BB8A: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BB8D: call 0x32b328 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B328)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32BB92: mov dword ptr [esi + 0x2c], 0x1500f0 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x1500F0u);
L_32BB99: ;
    /* 32BB99: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
L_32BB9C: ;
    /* 32BB9C: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 32BB9E: jge 0x32bba6 */
    if (CC_GE(fl)) goto L_32BBA6;
L_32BBA0: ;
    /* 32BBA0: mov dword ptr [esi + 0x2c], edi */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edi);
    /* 32BBA3: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
L_32BBA6: ;
    /* 32BBA6: cmp dword ptr [esi + 0x14], ebx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BBA9: jne 0x32bbb2 */
    if (CC_NE(fl)) goto L_32BBB2;
    /* 32BBAB: mov ecx, esi */
    ecx = esi;
    /* 32BBAD: call 0x329e29 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E29)(ecx);
L_32BBB2: ;
    /* 32BBB2: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 32BBB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32BBB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32BBB7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32BBB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32BBB9: ret  */
    goto Lret;
L_32BBBA: ;
    /* 32BBBA: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BBBD: jne 0x32bb99 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32BB99; }
    /* 32BBBF: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32BBC2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 32BBC4: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 32BBC7: cmp word ptr [ecx*2 + 0x773492], bp */
    (void)lf_sub(&fl, U16((ecx * 2 + 0x773492u), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 32BBCF: je 0x32bb99 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_32BB99; }
    /* 32BBD1: push dword ptr [esi + 0x24] */
    { uint32_t lf_v = U32((esi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BBD4: lea ecx, [eax + 0x880] */
    ecx = (eax + 0x880u);
    /* 32BBDA: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BBDD: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 32BBE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BBE1: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32BBE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BBE5: call 0x32b98b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032B98B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 32BBEA: mov edi, eax */
    edi = eax;
    /* 32BBEC: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 32BBEE: jl 0x32bba0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_32BBA0; }
    /* 32BBF0: mov dword ptr [esi + 0x2c], ebp */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 32BBF3: mov dword ptr [esi + 0x14], 5 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x5u);
    /* 32BBFA: jmp 0x32bb9c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32BB9C; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
