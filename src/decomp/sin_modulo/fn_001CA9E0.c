// @difftest args=s0:k00500000 ret=void calls=fn_001CA5E0:ebx|fn_001CBD30:edi|fn_001CE4C0:ebx|fn_001F6C60:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA9E0 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

void fn_001CA9E0(uint32_t a_s0)
{
    XB_COV(1096);
    XB_SIN_ENT("fn_001CA9E0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1CA9E0: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1CA9E1: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1CA9E2: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 1CA9E6: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA9E7: lea ebx, [ebp + 0x520] */
    ebx = (ebp + 0x520u);
    /* 1CA9ED: call 0x1ca5e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CA5E0)(ebx);
    /* 1CA9F2: mov eax, dword ptr [ebp + 0x518] */
    eax = U32((ebp + 0x518u), 0);
    /* 1CA9F8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA9FA: je 0x1caa06 */
    if (CC_E(fl)) goto L_1CAA06;
    /* 1CA9FC: lea esp, [esp] */
    esp = (esp);
L_1CAA00:
    /* 1CAA00: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1CAA02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAA04: jne 0x1caa00 */
    if (CC_NE(fl)) goto L_1CAA00;
L_1CAA06:
    /* 1CAA06: mov eax, dword ptr [ebp + 0x4e4] */
    eax = U32((ebp + 0x4E4u), 0);
    /* 1CAA0C: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CAA0D: call 0x1f6c60 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001F6C60)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    /* 1CAA12: mov esi, dword ptr [ebp + 0x2ddc] */
    esi = U32((ebp + 0x2DDCu), 0);
    /* 1CAA18: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAA1B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAA1D: je 0x1caa2f */
    if (CC_E(fl)) goto L_1CAA2F;
    /* 1CAA1F: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
L_1CAA20:
    /* 1CAA20: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* 1CAA23: call 0x1cbd30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CBD30)(edi);
    /* 1CAA28: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1CAA2A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAA2C: jne 0x1caa20 */
    if (CC_NE(fl)) goto L_1CAA20;
    /* 1CAA2E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_1CAA2F:
    /* 1CAA2F: lea ebx, [ebp + 8] */
    ebx = (ebp + 0x8u);
    /* 1CAA32: call 0x1ce4c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CE4C0)(ebx);
    /* 1CAA37: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CAA38: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CAA39: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CAA3A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
