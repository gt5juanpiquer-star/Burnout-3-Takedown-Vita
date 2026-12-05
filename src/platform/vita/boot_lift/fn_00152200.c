/* 0x00152200 — elevado automáticamente de 514 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `0x001235A1`..`0x001235ED` | zero every wheel omega (`+0x87C + i*0xC0`), `FUN_00151EC0(&DAT_0040F270, veh)` unless `veh+0x215 == 1`, `veh+0x20E := 1`, and **skip `FUN_00123FD0`** (`jmp 0x123701` — the integrator still runs) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_001C9D90(void);
extern void fn_001CDC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00152200(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3262);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_152200: ;
    /* 152200: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152201: mov ebp, esp */
    ebp = esp;
    /* 152203: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 152206: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 152209: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15220A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 15220D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15220E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15220F: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 152214: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 152219: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15221B: je 0x1523ff */
    if (CC_E(fl)) goto L_1523FF;
    /* 152221: cmp byte ptr [ebx + 0x93d], 4 */
    (void)lf_sub(&fl, U8((ebx + 0x93Du), 0), 0x4u, 0xFFu, 0x80u);
    /* 152228: jae 0x1523ff */
    if (CC_AE(fl)) goto L_1523FF;
    /* 15222E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 152230: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 152232: lea ecx, [ebx + 0x92c] */
    ecx = (ebx + 0x92Cu);
    /* 152238: jmp 0x152240 */
    goto L_152240;
L_152240: ;
    /* 152240: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 152243: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 152245: je 0x1523ff */
    if (CC_E(fl)) goto L_1523FF;
    /* 15224B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15224C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15224F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 152252: jl 0x152240 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_152240; }
    /* 152254: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15225C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 15225F: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 152265: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15226D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 152273: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 152279: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 15227F: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 152285: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15228D: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 152293: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15229B: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 1522A1: movss xmm0, dword ptr [0x39cfc8] */
    xm0.u[0] = U32(0x0039CFC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1522A9: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 1522AD: mov byte ptr [esp + 0x6c], dl */
    P_U8((esp + 0x6Cu), 0) = (uint8_t)(LO8(edx));
    /* 1522B1: mov byte ptr [esp + 0x6e], dl */
    P_U8((esp + 0x6Eu), 0) = (uint8_t)(LO8(edx));
    /* 1522B5: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1522B8: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1522BE: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 1522C4: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1522CA: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1522D0: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 1522D6: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* 1522DC: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 1522E2: mov dword ptr [esp + 0x68], 0xffffffff */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1522EA: mov edx, 1 */
    edx = 0x1u;
    /* 1522EF: mov byte ptr [esp + 0x6d], dl */
    P_U8((esp + 0x6Du), 0) = (uint8_t)(LO8(edx));
    /* 1522F3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1522F5: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1522F9: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1522FC: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152302: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 152306: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 152309: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 15230C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 152310: mov al, byte ptr [ebx + 0x93c] */
    SET_LO8(eax, U8((ebx + 0x93Cu), 0));
    /* 152316: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 152318: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 15231C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 152322: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152328: movzx ecx, al */
    ecx = LO8(eax);
    /* 15232B: and ecx, 0x80000007 */
    ecx = lf_logic(&fl, ecx & 0x80000007u, 0xFFFFFFFFu, 0x80000000u);
    /* 152331: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 152337: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15233D: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 152343: mov byte ptr [ebx + 0x93c], al */
    U8((ebx + 0x93Cu), 0) = (uint8_t)(LO8(eax));
    /* 152349: jns 0x152350 */
    if (CC_NS(fl)) goto L_152350;
    /* 15234B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15234C: or ecx, 0xfffffff8 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15234F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_152350: ;
    /* 152350: jne 0x1523ff */
    if (CC_NE(fl)) goto L_1523FF;
    /* 152356: mov eax, dword ptr [ebx + 0x520] */
    eax = U32((ebx + 0x520u), 0);
    /* 15235C: mov ecx, dword ptr [ebx + 0x524] */
    ecx = U32((ebx + 0x524u), 0);
    /* 152362: mov esi, eax */
    esi = eax;
    /* 152364: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 152367: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15236A: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 15236C: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 15236E: mov dword ptr [ebx + 0x520], eax */
    U32((ebx + 0x520u), 0) = (uint32_t)(eax);
    /* 152374: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 152376: mov dword ptr [ebx + 0x524], eax */
    U32((ebx + 0x524u), 0) = (uint32_t)(eax);
    /* 15237C: test byte ptr [ebx + 0x520], dl */
    (void)lf_logic(&fl, U8((ebx + 0x520u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 152382: jne 0x152398 */
    if (CC_NE(fl)) goto L_152398;
    /* 152384: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152385: mov edx, dword ptr [ebx + 0x880] */
    edx = U32((ebx + 0x880u), 0);
    /* 15238B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15238C: mov eax, 0x39cfa8 */
    eax = 0x39CFA8u;
    /* 152391: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 152396: jmp 0x15239e */
    goto L_15239E;
L_152398: ;
    /* 152398: mov eax, dword ptr [ebx + 0x84c] */
    eax = U32((ebx + 0x84Cu), 0);
L_15239E: ;
    /* 15239E: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 1523A2: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 1523A7: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 1523AB: mov byte ptr [esp + 0x6c], 3 */
    P_U8((esp + 0x6Cu), 0) = (uint8_t)(0x3u);
    /* 1523B0: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 1523B5: movzx ecx, byte ptr [ebx + 0x93d] */
    ecx = U8((ebx + 0x93Du), 0);
    /* 1523BC: mov dword ptr [ebx + ecx*4 + 0x91c], eax */
    U32((ebx + ecx * 4 + 0x91Cu), 0) = (uint32_t)(eax);
    /* 1523C3: movzx eax, byte ptr [ebx + 0x93d] */
    eax = U8((ebx + 0x93Du), 0);
    /* 1523CA: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1523CE: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1523D1: lea eax, [ebx + edx*4 + 0x8ec] */
    eax = (ebx + edx * 4 + 0x8ECu);
    /* 1523D8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1523DA: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1523DE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1523E1: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1523E5: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1523E8: movzx edx, byte ptr [ebx + 0x93d] */
    edx = U8((ebx + 0x93Du), 0);
    /* 1523EF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1523F2: mov dword ptr [ebx + edx*4 + 0x92c], eax */
    U32((ebx + edx * 4 + 0x92Cu), 0) = (uint32_t)(eax);
    /* 1523F9: inc byte ptr [ebx + 0x93d] */
    { uint32_t lf_c = fl.cf;
      U8((ebx + 0x93Du), 0) = (uint8_t)(lf_inc(&fl, U8((ebx + 0x93Du), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_1523FF: ;
    /* 1523FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 152400: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 152401: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 152402: mov esp, ebp */
    esp = ebp;
    /* 152404: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 152405: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
