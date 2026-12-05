// @difftest args=ebx:ptr ret=void calls=fn_001F62F0:s0,s1,s2 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA5E0 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_001CA5E0(uint32_t ebx)
{
    XB_COV(1092);
    XB_SIN_ENT("fn_001CA5E0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
    /* 1CA5E0: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA5E1: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CA5E2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1CA5E4:
    /* 1CA5E4: mov esi, dword ptr [ebx + edi*4] */
    esi = U32((ebx + edi * 4), 0);
    /* 1CA5E7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5E9: je 0x1ca60d */
    if (CC_E(fl)) goto L_1CA60D;
    /* 1CA5EB: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1CA5EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5F0: je 0x1ca606 */
    if (CC_E(fl)) goto L_1CA606;
    /* 1CA5F2: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CA5F4: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CA5F6: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CA5F7: call 0x1f62f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001F62F0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1CA5FC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5FF: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
L_1CA606:
    /* 1CA606: mov dword ptr [ebx + edi*4], 0 */
    U32((ebx + edi * 4), 0) = (uint32_t)(0x0u);
L_1CA60D:
    /* 1CA60D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA60E: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA611: jb 0x1ca5e4 */
    if (CC_B(fl)) goto L_1CA5E4;
    /* 1CA613: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 1CA616: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CA618: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CA61A: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CA61B: call 0x1f62f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001F62F0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1CA620: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA623: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA624: mov dword ptr [ebx + 0x10], 0 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1CA62B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA62C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
