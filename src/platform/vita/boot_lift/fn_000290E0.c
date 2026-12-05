// @difftest args=ecx:ptr,s0:k00500000 ret=u32 calls=fn_0017B080:eax virtuales=t1 campos=a0+0x0:vobj,a1+0x13F4:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x000290E0 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_0017B080(uint32_t eax);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000290E0(uint32_t ecx, uint32_t a_s0)
{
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
    esp = lf_base + 112 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_290E0: ;
    /* 290E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 290E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 290E2: mov edi, dword ptr [esp + 0xc] */
    edi = U32((esp + 0xCu), 0);
    /* 290E6: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 290EC: mov esi, ecx */
    esi = ecx;
    /* 290EE: mov cl, byte ptr [eax + 0x15d6] */
    SET_LO8(ecx, U8((eax + 0x15D6u), 0));
    /* 290F4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 290F6: je 0x29107 */
    if (CC_E(fl)) goto L_29107;
    /* 290F8: mov ecx, dword ptr [eax + 0x15dc] */
    ecx = U32((eax + 0x15DCu), 0);
    /* 290FE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 29100: je 0x29107 */
    if (CC_E(fl)) goto L_29107;
    /* 29102: push 7 */
    esp -= 4;
    U32(esp, 0) = 0x7u;
    /* 29104: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 29105: jmp 0x2910b */
    goto L_2910B;
L_29107: ;
    /* 29107: push 8 */
    esp -= 4;
    U32(esp, 0) = 0x8u;
    /* 29109: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
L_2910B: ;
    /* 2910B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2910D: mov ecx, esi */
    ecx = esi;
    /* 2910F: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 29110: call dword ptr [edx + 0x100] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((edx + 0x100u), 0))(ecx, U32(esp, 0));
    esp += 4;
    /* 29116: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 2911C: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 29122: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29124: jne 0x2914d */
    if (CC_NE(fl)) goto L_2914D;
    /* 29126: mov al, byte ptr [ecx + 0x1170] */
    SET_LO8(eax, U8((ecx + 0x1170u), 0));
    /* 2912C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2912E: jne 0x2914d */
    if (CC_NE(fl)) goto L_2914D;
    /* 29130: movss xmm0, dword ptr [ecx + 0x16c4] */
    xm0.u[0] = U32((ecx + 0x16C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29138: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 2913F: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 29140: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 29143: jp 0x2914d */
    if (CC_P(fl)) goto L_2914D;
    /* 29145: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 29147: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 29148: mov ecx, esi */
    ecx = esi;
    /* 2914A: call dword ptr [eax + 0x74] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((eax + 0x74u), 0))(ecx, U32(esp, 0));
    esp += 4;
L_2914D: ;
    /* 2914D: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 29153: mov eax, dword ptr [ecx + 0x1348] */
    eax = U32((ecx + 0x1348u), 0);
    /* 29159: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2915B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2915C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2915D: je 0x29164 */
    if (CC_E(fl)) goto L_29164;
    /* 2915F: call 0x17b080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0017B080)(eax);
L_29164: ;
    /* 29164: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
