/* 0x001DB030 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwEngineStop [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001E1F10(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DB030(void)
{
    XB_COV(4456);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_1DB030: ;
    /* 1DB030: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB033: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DB034: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB036: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB038: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB03A: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 1DB03C: call dword ptr [0x759674] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x00759674u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1DB042: push 0x759660 */
    esp -= 4;
    P_U32(esp, 0) = 0x759660u;
    /* 1DB047: push 0x3c0bf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0BF0u;
    /* 1DB04C: call 0x1e1f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1F10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DB051: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB053: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB055: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB057: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1DB059: call dword ptr [0x759674] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x00759674u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1DB05F: mov esi, eax */
    esi = eax;
    /* 1DB061: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB064: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB066: jne 0x1db091 */
    if (CC_NE(fl)) goto L_1DB091;
    /* 1DB068: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1DB06A: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1DB06C: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DB074: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DB079: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DB07D: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1DB081: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DB082: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DB087: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB08A: mov eax, esi */
    eax = esi;
    /* 1DB08C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DB08D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB090: ret  */
    goto Lret;
L_1DB091: ;
    /* 1DB091: mov eax, esi */
    eax = esi;
    /* 1DB093: mov dword ptr [0x7597b0], 2 */
    U32(0x007597B0u, 0) = (uint32_t)(0x2u);
    /* 1DB09D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DB09E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB0A1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
