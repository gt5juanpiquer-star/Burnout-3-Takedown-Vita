/* 0x001B48C0 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4760(void);
extern void fn_001D1055(void);
extern void fn_001D115F(void);
extern void fn_001D11A6(void);
extern void fn_001D1CEB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B48C0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3839);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2880), esp;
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
    esp = lf_base + 2880 - 4;
    P_U32(esp, 0) = 0;
L_1B48C0: ;
    /* 1B48C0: sub esp, 0x448 */
    esp = lf_sub(&fl, esp, 0x448u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B48C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B48C7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B48C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B48CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B48CC: mov esi, ecx */
    esi = ecx;
    /* 1B48CE: je 0x1b48e2 */
    if (CC_E(fl)) goto L_1B48E2;
    /* 1B48D0: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1B48D4: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1B48D6: ;
    /* 1B48D6: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B48D8: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1B48DB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B48DC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B48DE: jne 0x1b48d6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B48D6; }
    /* 1B48E0: jmp 0x1b48fe */
    goto L_1B48FE;
L_1B48E2: ;
    /* 1B48E2: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B48E8: mov cl, byte ptr [eax + 4] */
    SET_LO8(ecx, U8((eax + 0x4u), 0));
    /* 1B48EB: mov byte ptr [esp + 8], cl */
    P_U8((esp + 0x8u), 0) = (uint8_t)(LO8(ecx));
    /* 1B48EF: mov byte ptr [esp + 9], 0x3a */
    P_U8((esp + 0x9u), 0) = (uint8_t)(0x3Au);
    /* 1B48F4: mov byte ptr [esp + 0xa], 0x5c */
    P_U8((esp + 0xAu), 0) = (uint8_t)(0x5Cu);
    /* 1B48F9: mov byte ptr [esp + 0xb], 0 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
L_1B48FE: ;
    /* 1B48FE: mov dword ptr [esi + 4], 0xffffffff */
    U32((esi + 0x4u), 0) = (uint32_t)(0xFFFFFFFFu);
L_1B4905: ;
    /* 1B4905: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1B4908: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B490B: jne 0x1b4924 */
    if (CC_NE(fl)) goto L_1B4924;
    /* 1B490D: lea edx, [esp + 0x10c] */
    edx = (esp + 0x10Cu);
    /* 1B4914: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4915: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1B4919: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B491A: call 0x1d1055 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D1055)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B491F: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1B4922: jmp 0x1b4932 */
    goto L_1B4932;
L_1B4924: ;
    /* 1B4924: lea ecx, [esp + 0x10c] */
    ecx = (esp + 0x10Cu);
    /* 1B492B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B492C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B492D: call 0x1d115f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D115F)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1B4932: ;
    /* 1B4932: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B4937: cmp eax, 0x12 */
    (void)lf_sub(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B493A: je 0x1b495a */
    if (CC_E(fl)) goto L_1B495A;
    /* 1B493C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B493E: jne 0x1b495a */
    if (CC_NE(fl)) goto L_1B495A;
    /* 1B4940: cmp dword ptr [esi + 4], -1 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4944: je 0x1b4947 */
    if (CC_E(fl)) goto L_1B4947;
    /* 1B4946: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1B4947: ;
    /* 1B4947: call 0x1b4760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B4760)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1B494C: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4952: mov dword ptr [edx + 0x134], eax */
    U32((edx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4958: jmp 0x1b4905 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B4905; }
L_1B495A: ;
    /* 1B495A: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 1B495D: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4960: je 0x1b4971 */
    if (CC_E(fl)) goto L_1B4971;
    /* 1B4962: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4963: call 0x1d11a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D11A6)(P_U32(esp, 0));
    esp += 4;
    /* 1B4968: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B496A: jne 0x1b4971 */
    if (CC_NE(fl)) goto L_1B4971;
    /* 1B496C: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
L_1B4971: ;
    /* 1B4971: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4972: mov eax, ebx */
    eax = ebx;
    /* 1B4974: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B4975: add esp, 0x448 */
    esp = lf_add(&fl, esp, 0x448u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B497B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
