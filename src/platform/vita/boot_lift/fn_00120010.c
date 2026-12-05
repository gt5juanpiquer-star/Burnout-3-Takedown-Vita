/* 0x00120010 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0011C060(void);
extern void fn_00123DC0(void);
extern void fn_001243D0(void);
extern void fn_001AD840(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_00120010(uint32_t eax)
{
    XB_COV(3107);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_120010: ;
    /* 120010: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120011: mov esi, eax */
    esi = eax;
    /* 120013: movsx ecx, byte ptr [esi + 0x217] */
    ecx = SX8(U8((esi + 0x217u), 0));
    /* 12001A: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 120020: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 120026: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 120029: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12002A: add ecx, 0x739b78 */
    ecx = lf_add(&fl, ecx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 120030: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120031: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 120036: mov byte ptr [esi + 0x216], al */
    U8((esi + 0x216u), 0) = (uint8_t)(LO8(eax));
    /* 12003C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12003E: call 0x11c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0011C060)(esi, eax);
    /* 120043: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120044: call 0x123dc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00123DC0)(P_U32(esp, 0));
    esp += 4;
    /* 120049: mov edx, dword ptr [0x60edcc] */
    edx = U32(0x0060EDCCu, 0);
    /* 12004F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120050: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120051: call 0x1243d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_001243D0)(ecx, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 120056: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 120057: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
