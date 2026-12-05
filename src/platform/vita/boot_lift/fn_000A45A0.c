/* 0x000A45A0 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_000178E0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000A45A0(void)
{
    XB_COV(2323);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 4;
    P_U32(esp, 0) = 0;
L_A45A0: ;
    /* A45A0: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A45A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A45A6: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A45AB: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* A45B1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A45B3: jne 0xa45be */
    if (CC_NE(fl)) goto L_A45BE;
    /* A45B5: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* A45BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A45BC: je 0xa45f7 */
    if (CC_E(fl)) goto L_A45F7;
L_A45BE: ;
    /* A45BE: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* A45C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A45C5: je 0xa45ea */
    if (CC_E(fl)) goto L_A45EA;
    /* A45C7: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A45CD: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A45D2: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* A45D8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A45DA: je 0xa45f7 */
    if (CC_E(fl)) goto L_A45F7;
L_A45DC: ;
    /* A45DC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A45DE: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A45E3: call 0x178e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178E0)(esi);
    /* A45E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A45E9: ret  */
    goto Lret;
L_A45EA: ;
    /* A45EA: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A45EF: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* A45F5: je 0xa45dc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A45DC; }
L_A45F7: ;
    /* A45F7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A45F9: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A45FE: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A4603: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A4604: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
