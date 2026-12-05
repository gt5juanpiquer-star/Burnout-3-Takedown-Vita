/* 0x0001EF90 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001EDF0(void);
extern void fn_0001EEC0(void);
extern void fn_0001F790(void);
extern void fn_00157A60(void);
extern void fn_00158980(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0001EF90(uint32_t eax, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(1251);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EF90: ;
    /* 1EF90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF92: mov edi, eax */
    edi = eax;
    /* 1EF94: call 0x1f790 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u)fn_0001F790)(eax);
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 1EF99: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9B: mov dword ptr [0x44da30], 3 */
    U32(0x0044DA30u, 0) = (uint32_t)(0x3u);
    /* 1EFA5: jne 0x1efae */
    if (CC_NE(fl)) goto L_1EFAE;
    /* 1EFA7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1EFA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EFAA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1EFAB: ret 4 */
    goto Lret;
L_1EFAE: ;
    /* 1EFAE: test bl, 0x30 */
    (void)lf_logic(&fl, LO8(ebx) & 0x30u, 0xFFu, 0x80u);
    /* 1EFB1: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 1EFB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFB7: je 0x1f021 */
    if (CC_E(fl)) goto L_1F021;
    /* 1EFB9: mov ecx, dword ptr [eax + 0x70] */
    ecx = U32((eax + 0x70u), 0);
    /* 1EFBC: mov eax, dword ptr [eax + 0x74] */
    eax = U32((eax + 0x74u), 0);
    /* 1EFBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFC1: mov dword ptr [0x44da38], ecx */
    U32(0x0044DA38u, 0) = (uint32_t)(ecx);
    /* 1EFC7: mov dword ptr [0x44da3c], eax */
    U32(0x0044DA3Cu, 0) = (uint32_t)(eax);
    /* 1EFCC: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EFD1: imul eax, eax, 0x17c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x17Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EFD7: lea esi, [eax + edi + 0x4ec0] */
    esi = (eax + edi + 0x4EC0u);
    /* 1EFDE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFE1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFE3: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 1EFE6: je 0x1f003 */
    if (CC_E(fl)) goto L_1F003;
    /* 1EFE8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFEA: mov dword ptr [0x44da30], 1 */
    U32(0x0044DA30u, 0) = (uint32_t)(0x1u);
    /* 1EFF4: call 0x1eec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001EEC0)(ecx, esi, edi);
    /* 1EFF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EFFA: mov byte ptr [esp + 7], al */
    P_U8((esp + 0x7u), 0) = (uint8_t)(LO8(eax));
    /* 1EFFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EFFF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F000: ret 4 */
    goto Lret;
L_1F003: ;
    /* 1F003: mov ecx, 1 */
    ecx = 0x1u;
    /* 1F008: mov dword ptr [0x44da30], 2 */
    U32(0x0044DA30u, 0) = (uint32_t)(0x2u);
    /* 1F012: call 0x1eec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001EEC0)(ecx, esi, edi);
    /* 1F017: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F018: mov byte ptr [esp + 7], al */
    P_U8((esp + 0x7u), 0) = (uint8_t)(LO8(eax));
    /* 1F01C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F01D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F01E: ret 4 */
    goto Lret;
L_1F021: ;
    /* 1F021: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1F024: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1F027: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F028: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F029: mov dword ptr [0x44da30], 0 */
    U32(0x0044DA30u, 0) = (uint32_t)(0x0u);
    /* 1F033: mov dword ptr [0x45bd70], ecx */
    U32(0x0045BD70u, 0) = (uint32_t)(ecx);
    /* 1F039: mov dword ptr [0x45bd74], eax */
    U32(0x0045BD74u, 0) = (uint32_t)(eax);
    /* 1F03E: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F043: mov esi, eax */
    esi = eax;
    /* 1F045: imul esi, esi, 0x230 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x230u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1F04B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F04E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F04F: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F051: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F053: mov eax, esi */
    eax = esi;
    /* 1F055: call 0x1edf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001EDF0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F05A: mov byte ptr [esp + 0xb], al */
    P_U8((esp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 1F05E: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 1F062: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1F064: je 0x1f086 */
    if (CC_E(fl)) goto L_1F086;
    /* 1F066: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F067: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F069: mov eax, esi */
    eax = esi;
    /* 1F06B: call 0x1edf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001EDF0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F070: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1F072: jne 0x1f081 */
    if (CC_NE(fl)) goto L_1F081;
    /* 1F074: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* 1F078: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1F07A: mov byte ptr [esp + 0xb], 0 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 1F07F: je 0x1f086 */
    if (CC_E(fl)) goto L_1F086;
L_1F081: ;
    /* 1F081: mov byte ptr [esp + 0xb], 1 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
L_1F086: ;
    /* 1F086: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* 1F08A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F08B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F08C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F08D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
