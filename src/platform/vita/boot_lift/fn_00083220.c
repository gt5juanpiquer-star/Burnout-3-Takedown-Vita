/* 0x00083220 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00083220(uint32_t eax, uint32_t ecx)
{
    XB_COV(2069);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_83220: ;
    /* 83220: mov eax, dword ptr [eax + ecx*4 + 0x44] */
    eax = U32((eax + ecx * 4 + 0x44u), 0);
    /* 83224: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 83227: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83228: je 0x83259 */
    if (CC_E(fl)) goto L_83259;
    /* 8322A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8322B: je 0x83250 */
    if (CC_E(fl)) goto L_83250;
    /* 8322D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8322E: jne 0x832a0 */
    if (CC_NE(fl)) goto L_832A0;
    /* 83230: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 83235: lea edx, [ecx + ecx*4] */
    edx = (ecx + ecx * 4);
    /* 83238: mov al, byte ptr [eax + edx*4 + 0xd] */
    SET_LO8(eax, U8((eax + edx * 4 + 0xDu), 0));
    /* 8323C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8323E: je 0x832a0 */
    if (CC_E(fl)) goto L_832A0;
    /* 83240: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 83242: je 0x832a0 */
    if (CC_E(fl)) goto L_832A0;
    /* 83244: movzx edx, al */
    edx = LO8(eax);
    /* 83247: movsx eax, byte ptr [0x4ae599] */
    eax = SX8(U8(0x004AE599u, 0));
    /* 8324E: jmp 0x8328b */
    goto L_8328B;
L_83250: ;
    /* 83250: movsx edx, byte ptr [0x4ae595] */
    edx = SX8(U8(0x004AE595u, 0));
    /* 83257: jmp 0x83260 */
    goto L_83260;
L_83259: ;
    /* 83259: movsx edx, byte ptr [0x4ae594] */
    edx = SX8(U8(0x004AE594u, 0));
L_83260: ;
    /* 83260: mov esi, dword ptr [0x550e9c] */
    esi = U32(0x00550E9Cu, 0);
    /* 83266: mov eax, 0x66666667 */
    eax = 0x66666667u;
    /* 8326B: imul edx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 8326D: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8326F: mov eax, edx */
    eax = edx;
    /* 83271: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 83274: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 83276: lea edx, [ecx + ecx*4] */
    edx = (ecx + ecx * 4);
    /* 83279: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8327C: mov byte ptr [edx + esi + 0xc], al */
    U8((edx + esi + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 83280: mov esi, dword ptr [0x550e9c] */
    esi = U32(0x00550E9Cu, 0);
    /* 83286: movzx edx, byte ptr [edx + esi + 0xd] */
    edx = U8((edx + esi + 0xDu), 0);
L_8328B: ;
    /* 8328B: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 83294: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83295: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83296: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8329B: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_832A0: ;
    /* 832A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 832A1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
