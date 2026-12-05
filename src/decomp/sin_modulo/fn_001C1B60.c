// @difftest args=edi:ptr ret=void calls=fn_001C1A30:ecx,s0:pop campos=a0+0x14:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001C1B60 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001C1B60(uint32_t edi)
{
    XB_COV(1066);
    XB_SIN_ENT("fn_001C1B60"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    /* 1C1B60: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1C1B63: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1C1B65: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1C1B68: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1C1B6B: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 1C1B6E: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1C1B71: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 1C1B74: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1C1B77: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1C1B7A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1C1B7E: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 1C1B82: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1C1B85: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C1B86: mov esi, dword ptr [eax + 0x44] */
    esi = U32((eax + 0x44u), 0);
    /* 1C1B89: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1B8B: je 0x1c1ba5 */
    if (CC_E(fl)) goto L_1C1BA5;
    /* 1C1B8D: lea ecx, [ecx] */
    ecx = (ecx);
L_1C1B90:
    /* 1C1B90: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 1C1B93: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1B96: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1C1B97: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 1C1B9A: call 0x1c1a30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001C1A30)(ecx, U32(esp, 0));
    esp += 4;
    /* 1C1B9F: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1C1BA1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1BA3: jne 0x1c1b90 */
    if (CC_NE(fl)) goto L_1C1B90;
L_1C1BA5:
    /* 1C1BA5: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1BA6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
