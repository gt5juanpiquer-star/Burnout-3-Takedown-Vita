/* 0x00014D40 — elevado automáticamente de 151 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_001C9790(void);
extern void fn_001CBDD0(void);
extern void fn_001CEDB0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00014D40(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1130);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 3 || (nq % 4000) == 0) { uint32_t a = U32(ecx + 0x1B8u, 0), b = U32(ecx + 0x1BCu, 0); boot_log("HSMTICK #%u this=%X 577C=%X 4F50=%X [+1B8]=%X vt=%X f8=%X [+1BC]=%X vt=%X f10=%X HSM=%X", nq, ecx, U8(0x4D577Cu, 0), U8(0x4A4F50u, 0), a, a ? U32(a, 0) : 0, a ? U32(U32(a, 0) + 8, 0) : 0, b, b ? U32(b, 0) : 0, b ? U32(U32(b, 0) + 0x10, 0) : 0, U32(0x567534u, 0)); } } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_14D40: ;
    /* 14D40: mov al, byte ptr [0x4d577c] */
    SET_LO8(eax, U8(0x004D577Cu, 0));
    /* 14D45: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D47: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14D48: mov edi, ecx */
    edi = ecx;
    /* 14D4A: je 0x14dd5 */
    if (CC_E(fl)) goto L_14DD5;
    /* 14D50: mov al, byte ptr [0x4a4f50] */
    SET_LO8(eax, U8(0x004A4F50u, 0));
    /* 14D55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D57: je 0x14dd5 */
    if (CC_E(fl)) goto L_14DD5;
    /* 14D59: cmp dword ptr [edi + 0x23c], 0x17 */
    (void)lf_sub(&fl, U32((edi + 0x23Cu), 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D60: jne 0x14db2 */
    if (CC_NE(fl)) goto L_14DB2;
    /* 14D62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14D63: lea esi, [edi + 0x1d0] */
    esi = (edi + 0x1D0u);
    /* 14D69: call 0x1c9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C9790)(esi);
    /* 14D6E: mov esi, dword ptr [edi + 0x254] */
    esi = U32((edi + 0x254u), 0);
    /* 14D74: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14D76: je 0x14d83 */
    if (CC_E(fl)) goto L_14D83;
    /* 14D78: cmp dword ptr [esi + 0x24], 0xb */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 14D7C: je 0x14d83 */
    if (CC_E(fl)) goto L_14D83;
    /* 14D7E: call 0x1cedb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEDB0)(esi);
L_14D83: ;
    /* 14D83: mov eax, dword ptr [edi + 0x258] */
    eax = U32((edi + 0x258u), 0);
    /* 14D89: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14D8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14D8C: je 0x14db2 */
    if (CC_E(fl)) goto L_14DB2;
    /* 14D8E: cmp dword ptr [eax + 0x170], 6 */
    (void)lf_sub(&fl, U32((eax + 0x170u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D95: je 0x14db2 */
    if (CC_E(fl)) goto L_14DB2;
    /* 14D97: mov ecx, dword ptr [edi + 0x240] */
    ecx = U32((edi + 0x240u), 0);
    /* 14D9D: cmp dword ptr [ecx*4 + 0x383ba8], 0x22 */
    (void)lf_sub(&fl, U32((ecx * 4 + 0x383BA8u), 0), 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 14DA5: jne 0x14dab */
    if (CC_NE(fl)) goto L_14DAB;
    /* 14DA7: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 14DA9: jmp 0x14dad */
    goto L_14DAD;
L_14DAB: ;
    /* 14DAB: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_14DAD: ;
    /* 14DAD: call 0x1cbdd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CBDD0)(eax, edx);
L_14DB2: ;
    /* 14DB2: mov eax, dword ptr [edi + 0x1b8] */
    eax = U32((edi + 0x1B8u), 0);
    /* 14DB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14DBA: je 0x14dc3 */
    if (CC_E(fl)) goto L_14DC3;
    /* 14DBC: mov ecx, eax */
    ecx = eax;
    /* 14DBE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 14DC0: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x8u), 0))(ecx);
L_14DC3: ;
    /* 14DC3: mov eax, dword ptr [edi + 0x1bc] */
    eax = U32((edi + 0x1BCu), 0);
    /* 14DC9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14DCB: je 0x14dd5 */
    if (CC_E(fl)) goto L_14DD5;
    /* 14DCD: mov ecx, eax */
    ecx = eax;
    /* 14DCF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 14DD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14DD2: jmp dword ptr [eax + 0x10] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv7, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_14DD5: ;
    /* 14DD5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14DD6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
