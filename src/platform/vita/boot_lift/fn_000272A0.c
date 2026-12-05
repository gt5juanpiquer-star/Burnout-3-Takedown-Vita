/* 0x000272A0 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000277A0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000272A0(uint32_t ecx)
{
    XB_COV(1351);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_272A0: ;
    /* 272A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 272A1: mov esi, ecx */
    esi = ecx;
    /* 272A3: call 0x277a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000277A0)(ecx);
    /* 272A8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 272AA: mov ecx, esi */
    ecx = esi;
    /* 272AC: mov byte ptr [esi + 4], 0 */
    U8((esi + 0x4u), 0) = (uint8_t)(0x0u);
    /* 272B0: mov dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1u);
    /* 272B7: call dword ptr [eax + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xB8u), 0))(ecx);
    /* 272BD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 272BF: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 272C5: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 272CA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 272CC: je 0x272d9 */
    if (CC_E(fl)) goto L_272D9;
    /* 272CE: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 272D0: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    { typedef uint32_t (*lfn3_)(uint32_t, uint32_t, uint32_t); eax = XFNV(lfn3_, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8; }      /* (18-nov) thiscall (director, modo, 0): faltaban this y un argumento */
    /* 272D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 272D5: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 272D7: jmp 0x272e2 */
    goto L_272E2;
L_272D9: ;
    /* 272D9: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 272DB: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    { typedef uint32_t (*lfn3_)(uint32_t, uint32_t, uint32_t); eax = XFNV(lfn3_, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8; }      /* (18-nov) thiscall: faltaba this */
    /* 272DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 272E0: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
L_272E2: ;
    /* 272E2: mov eax, dword ptr [0x4d0b30] */
    eax = U32(0x004D0B30u, 0);
    /* 272E7: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 272EC: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    { typedef uint32_t (*lfn3_)(uint32_t, uint32_t, uint32_t); eax = XFNV(lfn3_, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8; }      /* (18-nov) thiscall: faltaban los 2 argumentos */
    /* 272EF: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 272F7: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 272FC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 272FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 272FF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
