/* 0x00168EC0 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001672C0(void);
extern void fn_00168020(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00168EC0(uint32_t eax)
{
    XB_COV(3430);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_168EC0: ;
    /* 168EC0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 168EC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168EC4: mov esi, eax */
    esi = eax;
    /* 168EC6: mov al, byte ptr [0x753130] */
    SET_LO8(eax, U8(0x00753130u, 0));
    /* 168ECB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 168ECD: je 0x168f19 */
    if (CC_E(fl)) goto L_168F19;
    /* 168ECF: mov al, byte ptr [0x47a4f2] */
    SET_LO8(eax, U8(0x0047A4F2u, 0));
    /* 168ED4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 168ED6: je 0x168f19 */
    if (CC_E(fl)) goto L_168F19;
    /* 168ED8: mov eax, dword ptr [0x47a4f4] */
    eax = U32(0x0047A4F4u, 0);
    /* 168EDD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168EDE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168EDF: lea ebx, [esi + 0x50] */
    ebx = (esi + 0x50u);
    /* 168EE2: add eax, 0x340 */
    eax = lf_add(&fl, eax, 0x340u, 0xFFFFFFFFu, 0x80000000u);
    /* 168EE7: mov edi, ebx */
    edi = ebx;
    /* 168EE9: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 168EEB: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 168EF0: mov edx, 1 */
    edx = 0x1u;
    /* 168EF5: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 168EF8: mov byte ptr [esp + 0x18], dl */
    P_U8((esp + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 168EFC: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 168F00: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 168F03: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 168F06: call 0x1672c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001672C0)(ebx);
    /* 168F0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168F0C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 168F0D: mov byte ptr [esi + 0xc47], 1 */
    U8((esi + 0xC47u), 0) = (uint8_t)(0x1u);
    /* 168F14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168F15: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 168F18: ret  */
    goto Lret;
L_168F19: ;
    /* 168F19: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 168F1B: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 168F20: mov byte ptr [esi + 0xc47], 1 */
    U8((esi + 0xC47u), 0) = (uint8_t)(0x1u);
    /* 168F27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168F28: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 168F2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
