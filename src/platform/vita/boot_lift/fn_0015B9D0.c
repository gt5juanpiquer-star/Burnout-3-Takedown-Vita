/* 0x0015B9D0 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 15 | `+0x500` | `0x003AA118` | `0x0015B6D0` | `0x0015B750` | overlay, enabled by `FUN_0015B690` (`|= 0x8000`) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0015B9D0(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(3333);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_15B9D0: ;
    /* 15B9D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B9D1: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 15B9D4: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 15B9D7: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 15B9DA: mov al, byte ptr [esi + 0xc44] */
    SET_LO8(eax, U8((esi + 0xC44u), 0));
    /* 15B9E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15B9E2: je 0x15b9f6 */
    if (CC_E(fl)) goto L_15B9F6;
    /* 15B9E4: mov ecx, dword ptr [esi + 0x2dc] */
    ecx = U32((esi + 0x2DCu), 0);
    /* 15B9EA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 15B9EC: lea edx, [esi + 0x250] */
    edx = (esi + 0x250u);
    /* 15B9F2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B9F3: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_15B9F6: ;
    /* 15B9F6: or dword ptr [esi + 0xc20], 0x8000 */
    U32((esi + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xC20u), 0) | 0x8000u, 0xFFFFFFFFu, 0x80000000u));
    /* 15BA00: mov eax, dword ptr [esi + 0xc24] */
    eax = U32((esi + 0xC24u), 0);
    /* 15BA06: mov dword ptr [esi + 0xc24], eax */
    U32((esi + 0xC24u), 0) = (uint32_t)(eax);
    /* 15BA0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15BA0D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
