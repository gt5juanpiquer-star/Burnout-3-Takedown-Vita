/* 0x001FF400 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001FF2B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FF400(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1FF400: ;
    /* 1FF400: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 1FF404: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF407: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF408: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 1FF40C: cmp dword ptr [esi + 0xc8], eax */
    (void)lf_sub(&fl, U32((esi + 0xC8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF412: jae 0x1ff44a */
    if (CC_AE(fl)) goto L_1FF44A;
    /* 1FF414: mov ecx, dword ptr [esi + 0x74] */
    ecx = U32((esi + 0x74u), 0);
    /* 1FF417: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1FF41B: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF41C: push 0x1ff3a0 */
    esp -= 4;
    U32(esp, 0) = 0x1FF3A0u;
    /* 1FF421: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF422: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1FF426: mov dword ptr [esp + 0x18], 1 */
    U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 1FF42E: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1FF432: call 0x1ff2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF2B0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1FF437: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1FF43B: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF43C: push 0x1ff3d0 */
    esp -= 4;
    U32(esp, 0) = 0x1FF3D0u;
    /* 1FF441: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF442: call 0x1ff2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF2B0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1FF447: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_1FF44A: ;
    /* 1FF44A: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* 1FF450: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF452: jne 0x1ff466 */
    if (CC_NE(fl)) goto L_1FF466;
    /* 1FF454: mov ecx, dword ptr [esi + 0x74] */
    ecx = U32((esi + 0x74u), 0);
    /* 1FF457: cmp ecx, dword ptr [esi + 0xc4] */
    (void)lf_sub(&fl, ecx, U32((esi + 0xC4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FF45D: jb 0x1ff466 */
    if (CC_B(fl)) goto L_1FF466;
    /* 1FF45F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF461: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF462: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF465: ret  */
    goto Lret;
L_1FF466: ;
    /* 1FF466: mov eax, 1 */
    eax = 0x1u;
    /* 1FF46B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF46C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF46F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
