/* 0x00027990 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — -> FUN_000278B0 (thiscall, ECX = race director, || `FUN_000273F0` nor `FUN_000278B0` reaches it — the commit chain's only */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000243E0(void);
extern void fn_00027A00(void);
extern void fn_00027B40(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00027990(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1361);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_27990: ;
    /* 27990: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27991: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 27995: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27996: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27997: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2799B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2799C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2799D: mov esi, ecx */
    esi = ecx;
    /* 2799F: call 0x243e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000243E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 279A4: mov eax, dword ptr [edi + 0x1920] */
    eax = U32((edi + 0x1920u), 0);
    /* 279AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 279AC: jne 0x279ec */
    if (CC_NE(fl)) goto L_279EC;
    /* 279AE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 279B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 279B1: mov ebp, dword ptr [edi + 0x27d0] */
    ebp = U32((edi + 0x27D0u), 0);
    /* 279B7: je 0x279eb */
    if (CC_E(fl)) goto L_279EB;
    /* 279B9: mov al, byte ptr [0x4ae59b] */
    SET_LO8(eax, U8(0x004AE59Bu, 0));
    /* 279BE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 279C0: je 0x279eb */
    if (CC_E(fl)) goto L_279EB;
    /* 279C2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 279C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 279C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 279C6: mov ecx, esi */
    ecx = esi;
    /* 279C8: call dword ptr [eax + 0x104] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x104u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 279CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 279D0: je 0x279eb */
    if (CC_E(fl)) goto L_279EB;
    /* 279D2: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 279D5: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 279D8: lea edx, [esi + ebp] */
    edx = (esi + ebp);
    /* 279DB: call 0x27b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027B40)(edx);
    /* 279E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 279E2: je 0x279eb */
    if (CC_E(fl)) goto L_279EB;
    /* 279E4: mov esi, edx */
    esi = edx;
    /* 279E6: call 0x27a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027A00)(esi);
L_279EB: ;
    /* 279EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_279EC: ;
    /* 279EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 279ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 279EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 279EF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
