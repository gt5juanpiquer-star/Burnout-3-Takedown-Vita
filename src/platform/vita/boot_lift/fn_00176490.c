/* 0x00176490 — elevado automáticamente de 320 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_00176150` then produces `AI+0x1D0` as || | 3a | corner brake law | `FUN_00176150` | `AI+0x1D0` from `Dist to brake speed factor` | planner `u16 +6` is direct native m/s; the recovered interpolation is live, with `FUN_00174AF0`'s exac */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00174DD0(void);
extern void fn_00174E30(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00176490(uint32_t edi)
{
    XB_COV(3546);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_176490: ;
    /* 176490: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176491: mov ebp, esp */
    ebp = esp;
    /* 176493: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 176496: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 176499: mov eax, dword ptr [edi + 0x1fc] */
    eax = U32((edi + 0x1FCu), 0);
    /* 17649F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1764A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1764A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1764A3: jne 0x17657c */
    if (CC_NE(fl)) goto L_17657C;
    /* 1764A9: movss xmm0, dword ptr [edi + 0x298] */
    xm0.u[0] = U32((edi + 0x298u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1764B1: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 1764B8: jbe 0x17657c */
    if (CC_BE(fl)) goto L_17657C;
    /* 1764BE: mov al, byte ptr [edi + 0x213] */
    SET_LO8(eax, U8((edi + 0x213u), 0));
    /* 1764C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1764C6: je 0x1764d8 */
    if (CC_E(fl)) goto L_1764D8;
    /* 1764C8: mulss xmm0, dword ptr [0x3a3004] */
    xm0.f[0] = xm0.f[0] * F32(0x003A3004u, 0);
    /* 1764D0: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1764D6: jmp 0x1764de */
    goto L_1764DE;
L_1764D8: ;
    /* 1764D8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_1764DE: ;
    /* 1764DE: mov eax, dword ptr [edi + 0x1f8] */
    eax = U32((edi + 0x1F8u), 0);
    /* 1764E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1764E6: jne 0x176572 */
    if (CC_NE(fl)) goto L_176572;
    /* 1764EC: mov ebx, dword ptr [edi + 0x1d4] */
    ebx = U32((edi + 0x1D4u), 0);
    /* 1764F2: mov dx, word ptr [edi + 0x214] */
    SET_LO16(edx, U16((edi + 0x214u), 0));
    /* 1764F9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1764FB: mov si, word ptr [edi + 0x1d8] */
    SET_LO16(esi, U16((edi + 0x1D8u), 0));
    /* 176502: mov ecx, ebx */
    ecx = ebx;
    /* 176504: call 0x174dd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174DD0)(ecx, edx, esi);
    /* 176509: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 17650C: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 176512: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 176518: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 17651B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 17651D: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 176520: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 176524: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 176527: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 17652B: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 17652E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17652F: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 176533: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 176537: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176538: mov eax, ebx */
    eax = ebx;
    /* 17653A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 176540: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 176544: call 0x174e30 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174E30)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 176549: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17654C: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 176552: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 176556: movss xmm1, dword ptr [0x47a58c] */
    xm1.u[0] = U32(0x0047A58Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17655E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 176562: addss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x14u), 0);
    /* 176568: movss dword ptr [edi + 0x1d0], xmm1 */
    U32((edi + 0x1D0u), 0) = xm1.u[0];
    /* 176570: jmp 0x17658b */
    goto L_17658B;
L_176572: ;
    /* 176572: movss dword ptr [edi + 0x1d0], xmm0 */
    U32((edi + 0x1D0u), 0) = xm0.u[0];
    /* 17657A: jmp 0x17658b */
    goto L_17658B;
L_17657C: ;
    /* 17657C: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 17657F: mov eax, dword ptr [edx + 0x2408] */
    eax = U32((edx + 0x2408u), 0);
    /* 176585: mov dword ptr [edi + 0x1d0], eax */
    U32((edi + 0x1D0u), 0) = (uint32_t)(eax);
L_17658B: ;
    /* 17658B: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 17658E: movss xmm0, dword ptr [ecx + 0x2408] */
    xm0.u[0] = U32((ecx + 0x2408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 176596: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 17659C: movss xmm0, dword ptr [edi + 0x1d0] */
    xm0.u[0] = U32((edi + 0x1D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1765A4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1765AA: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1765B0: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1765B6: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1765BC: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1765C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1765C3: movss dword ptr [edi + 0x1d0], xmm0 */
    U32((edi + 0x1D0u), 0) = xm0.u[0];
    /* 1765CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1765CC: mov esp, ebp */
    esp = ebp;
    /* 1765CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1765CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
