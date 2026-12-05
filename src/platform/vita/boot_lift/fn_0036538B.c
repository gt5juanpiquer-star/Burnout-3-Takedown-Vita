/* 0x0036538B — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365134(void);
extern void fn_0036514B(void);
extern void fn_00365162(void);
extern void fn_00365762(void);
extern void fn_00366AF6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0036538B(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8715);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_36538B: ;
    /* 36538B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36538C: mov esi, ecx */
    esi = ecx;
    /* 36538E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36538F: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 365392: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 365396: cmp byte ptr [esi], 5 */
    (void)lf_sub(&fl, U8((esi), 0), 0x5u, 0xFFu, 0x80u);
    /* 365399: jne 0x3653c4 */
    if (CC_NE(fl)) goto L_3653C4;
    /* 36539B: call 0x365134 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365134)(ecx);
    /* 3653A0: mov ecx, eax */
    ecx = eax;
    /* 3653A2: call 0x36514b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036514B)(ecx);
    /* 3653A7: jmp 0x3653b5 */
    goto L_3653B5;
L_3653A9: ;
    /* 3653A9: cmp dword ptr [eax + 8], edi */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3653AC: je 0x3653e5 */
    if (CC_E(fl)) goto L_3653E5;
    /* 3653AE: mov ecx, eax */
    ecx = eax;
    /* 3653B0: call 0x365162 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365162)(ecx);
L_3653B5: ;
    /* 3653B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3653B7: jne 0x3653a9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3653A9; }
    /* 3653B9: mov ecx, esi */
    ecx = esi;
    /* 3653BB: call 0x365134 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365134)(ecx);
    /* 3653C0: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3653C4: ;
    /* 3653C4: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3653C8: and dword ptr [eax + 0x18], 0 */
    U32((eax + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3653CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3653CD: mov byte ptr [eax + 1], 0x43 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x43u);
    /* 3653D1: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
    /* 3653D4: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 3653D7: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3653DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3653DB: call 0x366af6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366AF6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3653E0: ;
    /* 3653E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3653E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3653E2: ret 4 */
    goto Lret;
L_3653E5: ;
    /* 3653E5: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3653E9: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3653ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3653EE: call 0x365762 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365762)(P_U32(esp, 0));
    esp += 4;
    /* 3653F3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3653F5: jmp 0x3653e0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3653E0; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
