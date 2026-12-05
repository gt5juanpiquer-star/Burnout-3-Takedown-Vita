/* 0x00228B00 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002298B0(void);
extern void fn_0022A6B0(void);
extern void fn_0022AA60(void);
extern void fn_0022AE40(void);
extern void fn_0022B000(void);
extern void fn_0022B580(void);
extern void fn_0022B610(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00228B00(uint32_t a_s0)
{
    XB_COV(6081);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2176), esp;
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
    esp = lf_base + 2176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_228B00: ;
    /* 228B00: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 228B04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B05: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 228B07: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 228B09: je 0x228b56 */
    if (CC_E(fl)) goto L_228B56;
    /* 228B0B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B0C: call 0x22b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022B610)(P_U32(esp, 0));
    /* 228B11: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 228B14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B15: call 0x22b580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022B580)(P_U32(esp, 0));
    /* 228B1A: lea edx, [esi + 0x10] */
    edx = (esi + 0x10u);
    /* 228B1D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B1E: call 0x22b000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022B000)(P_U32(esp, 0));
    /* 228B23: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 228B26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B27: call 0x22ae40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022AE40)(P_U32(esp, 0));
    /* 228B2C: lea ecx, [esi + 0x18] */
    ecx = (esi + 0x18u);
    /* 228B2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B30: call 0x22aa60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022AA60)(P_U32(esp, 0));
    /* 228B35: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 228B38: push 0x8009 */
    esp -= 4;
    P_U32(esp, 0) = 0x8009u;
    /* 228B3D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B3E: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228B43: push 0x8008 */
    esp -= 4;
    P_U32(esp, 0) = 0x8008u;
    /* 228B48: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B49: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228B4E: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 228B51: call 0x22a6b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0022A6B0)();
L_228B56: ;
    /* 228B56: xor ax, ax */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) ^ LO16(eax), 0xFFFFu, 0x8000u));
    /* 228B59: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228B5A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
