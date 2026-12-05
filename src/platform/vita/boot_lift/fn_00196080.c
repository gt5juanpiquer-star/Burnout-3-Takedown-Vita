/* 0x00196080 — elevado automáticamente de 230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > (`FUN_00195CE0` in `src/burnout3_td_rules.c`). The earn-event half of the || escape), FUN_001959A0 (tailgating), FUN_00195CE0 (denied), FUN_00197260 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00199F80(void);
extern void fn_0019A040(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00196080(uint32_t edi)
{
    XB_COV(3692);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_196080: ;
    /* 196080: mov al, byte ptr [edi + 0x5e5] */
    SET_LO8(eax, U8((edi + 0x5E5u), 0));
    /* 196086: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196088: je 0x196165 */
    if (CC_E(fl)) goto L_196165;
    /* 19608E: movss xmm0, dword ptr [edi + 0x5f0] */
    xm0.u[0] = U32((edi + 0x5F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196096: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 19609D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 19609E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1960A1: jnp 0x196165 */
    if (CC_NP(fl)) goto L_196165;
    /* 1960A7: movss xmm0, dword ptr [0x3f77d4] */
    xm0.u[0] = U32(0x003F77D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1960AF: addss xmm0, dword ptr [edi + 0x5f0] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x5F0u), 0);
    /* 1960B7: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1960BC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1960BF: ja 0x196165 */
    if (CC_A(fl)) goto L_196165;
    /* 1960C5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1960C6: mov ebp, dword ptr [edi + 0x5ec] */
    ebp = U32((edi + 0x5ECu), 0);
    /* 1960CC: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1960CE: je 0x196164 */
    if (CC_E(fl)) goto L_196164;
    /* 1960D4: mov al, byte ptr [edi + 0x5e6] */
    SET_LO8(eax, U8((edi + 0x5E6u), 0));
    /* 1960DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1960DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1960DD: je 0x19611a */
    if (CC_E(fl)) goto L_19611A;
    /* 1960DF: lea esi, [edi + 0x124] */
    esi = (edi + 0x124u);
    /* 1960E5: call 0x19a040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0019A040)(esi);
    /* 1960EA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 1960EF: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 1960F5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1960F7: mov esi, dword ptr [0x3f7858] */
    esi = U32(0x003F7858u, 0);
    /* 1960FD: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 196100: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 196102: je 0x19611a */
    if (CC_E(fl)) goto L_19611A;
    /* 196104: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 196107: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 19610B: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 19610F: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 196111: mov dword ptr [edi + 0x4c], edx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 196114: add dword ptr [edi + 0xb0], eax */
    U32((edi + 0xB0u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xB0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_19611A: ;
    /* 19611A: lea esi, [ebp + 0x11f4] */
    esi = (ebp + 0x11F4u);
    /* 196120: call 0x199f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00199F80)(esi);
    /* 196125: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 19612A: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 196130: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 196132: mov esi, dword ptr [0x3f785c] */
    esi = U32(0x003F785Cu, 0);
    /* 196138: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19613B: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 19613D: je 0x196155 */
    if (CC_E(fl)) goto L_196155;
    /* 19613F: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 196142: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 196146: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 19614A: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19614C: mov dword ptr [edi + 0x4c], edx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 19614F: add dword ptr [edi + 0xb0], eax */
    U32((edi + 0xB0u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xB0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_196155: ;
    /* 196155: mov byte ptr [edi + 0x5e5], 0 */
    U8((edi + 0x5E5u), 0) = (uint8_t)(0x0u);
    /* 19615C: mov byte ptr [edi + 0x5e6], 0 */
    U8((edi + 0x5E6u), 0) = (uint8_t)(0x0u);
    /* 196163: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_196164: ;
    /* 196164: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_196165: ;
    /* 196165: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
