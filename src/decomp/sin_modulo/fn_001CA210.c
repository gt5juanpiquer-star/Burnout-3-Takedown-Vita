// @difftest args=eax:ptr,ebx:u32,s0:u32 ret=u32 calls=fn_001C9D90:eax,s0,s1:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA210 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — them at runtime with `FUN_001AEAA0` before the usual `FUN_001C9E50` bank */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001CA210(uint32_t eax, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(1088);
    XB_SIN_ENT("fn_001CA210"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1CA210: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA211: mov esi, dword ptr [eax + 0x34] */
    esi = U32((eax + 0x34u), 0);
    /* 1CA214: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA216: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CA217: mov edi, dword ptr [esp + 0xc] */
    edi = U32((esp + 0xCu), 0);
    /* 1CA21B: je 0x1ca240 */
    if (CC_E(fl)) goto L_1CA240;
    /* 1CA21D: lea ecx, [ecx] */
    ecx = (ecx);
L_1CA220:
    /* 1CA220: mov cl, byte ptr [esi + 0x3b2] */
    SET_LO8(ecx, U8((esi + 0x3B2u), 0));
    /* 1CA226: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CA228: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 1CA22B: je 0x1ca23a */
    if (CC_E(fl)) goto L_1CA23A;
    /* 1CA22D: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CA22E: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CA22F: mov eax, ebx */
    eax = ebx;
    /* 1CA231: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1CA236: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA238: jne 0x1ca242 */
    if (CC_NE(fl)) goto L_1CA242;
L_1CA23A:
    /* 1CA23A: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1CA23C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA23E: jne 0x1ca220 */
    if (CC_NE(fl)) goto L_1CA220;
L_1CA240:
    /* 1CA240: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1CA242:
    /* 1CA242: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA243: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA244: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
