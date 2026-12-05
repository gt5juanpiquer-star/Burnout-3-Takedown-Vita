/* 0x000CC420 — elevado automáticamente de 959 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CD3E0(void);
extern void fn_000CD490(void);
extern void fn_000FB130(void);
extern void fn_001C1EE0(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CC420(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(2641);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_CC420: ;
    /* CC420: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC421: mov ebp, esp */
    ebp = esp;
    /* CC423: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CC426: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* CC429: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* CC42E: cmp byte ptr [edi + 0x94], 1 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x1u, 0xFFu, 0x80u);
    /* CC435: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC436: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* CC43A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC43B: mov eax, 0x1b */
    eax = 0x1Bu;
    /* CC440: je 0xcc44e */
    if (CC_E(fl)) goto L_CC44E;
    /* CC442: mov cl, byte ptr [edi + 0x60] */
    SET_LO8(ecx, U8((edi + 0x60u), 0));
    /* CC445: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* CC447: jne 0xcc44e */
    if (CC_NE(fl)) goto L_CC44E;
    /* CC449: mov eax, 0x11b */
    eax = 0x11Bu;
L_CC44E: ;
    /* CC44E: mov ecx, dword ptr [edi + 0x80] */
    ecx = U32((edi + 0x80u), 0);
    /* CC454: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* CC457: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* CC45A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CC45C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC45D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC45E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* CC461: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* CC465: mov esi, ebx */
    esi = ebx;
    /* CC467: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* CC46D: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* CC473: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* CC478: movsx eax, byte ptr [edi + 0x94] */
    eax = SX8(U8((edi + 0x94u), 0));
    /* CC47F: mov ecx, dword ptr [eax*8 + 0x3ec060] */
    ecx = U32((eax * 8 + 0x3EC060u), 0);
    /* CC486: mov edx, 0x10 */
    edx = 0x10u;
    /* CC48B: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* CC48D: je 0xcc49d */
    if (CC_E(fl)) goto L_CC49D;
    /* CC48F: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* CC492: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* CC495: mov byte ptr [edi + 0x14], 0 */
    U8((edi + 0x14u), 0) = (uint8_t)(0x0u);
    /* CC499: mov byte ptr [edi + 0x15], 0 */
    U8((edi + 0x15u), 0) = (uint8_t)(0x0u);
L_CC49D: ;
    /* CC49D: movsx eax, byte ptr [edi + 0x94] */
    eax = SX8(U8((edi + 0x94u), 0));
    /* CC4A4: cmp dword ptr [eax*8 + 0x3ec064], edx */
    (void)lf_sub(&fl, U32((eax * 8 + 0x3EC064u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* CC4AB: je 0xcc4dc */
    if (CC_E(fl)) goto L_CC4DC;
    /* CC4AD: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* CC4B0: mov dword ptr [edi + 0x18], ecx */
    U32((edi + 0x18u), 0) = (uint32_t)(ecx);
    /* CC4B3: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* CC4B6: mov byte ptr [edi + 0x1c], 0 */
    U8((edi + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* CC4BA: mov byte ptr [edi + 0x1d], 0 */
    U8((edi + 0x1Du), 0) = (uint8_t)(0x0u);
    /* CC4BE: movsx eax, byte ptr [edi + 0x94] */
    eax = SX8(U8((edi + 0x94u), 0));
    /* CC4C5: cmp ecx, dword ptr [eax*8 + 0x3ec064] */
    (void)lf_sub(&fl, ecx, U32((eax * 8 + 0x3EC064u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CC4CC: mov word ptr [edi + 0xe], 2 */
    U16((edi + 0xEu), 0) = (uint16_t)(0x2u);
    /* CC4D2: jne 0xcc4e5 */
    if (CC_NE(fl)) goto L_CC4E5;
    /* CC4D4: mov word ptr [edi + 0xc], 1 */
    U16((edi + 0xCu), 0) = (uint16_t)(0x1u);
    /* CC4DA: jmp 0xcc4eb */
    goto L_CC4EB;
L_CC4DC: ;
    /* CC4DC: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* CC4DF: mov word ptr [edi + 0xe], 1 */
    U16((edi + 0xEu), 0) = (uint16_t)(0x1u);
L_CC4E5: ;
    /* CC4E5: mov word ptr [edi + 0xc], 0 */
    U16((edi + 0xCu), 0) = (uint16_t)(0x0u);
L_CC4EB: ;
    /* CC4EB: movss xmm6, dword ptr [0x3b1a80] */
    xm6.u[0] = U32(0x003B1A80u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* CC4F3: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CC4F6: mov dword ptr [edi + 0x48], 0xffffffff */
    U32((edi + 0x48u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* CC4FD: movss dword ptr [edi + 0x5c], xmm6 */
    U32((edi + 0x5Cu), 0) = xm6.u[0];
    /* CC502: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC507: addss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x4u), 0);
    /* CC50C: mov al, byte ptr [edi + 0x94] */
    SET_LO8(eax, U8((edi + 0x94u), 0));
    /* CC512: movsx esi, al */
    esi = SX8(LO8(eax));
    /* CC515: movss dword ptr [edi + 0x50], xmm0 */
    U32((edi + 0x50u), 0) = xm0.u[0];
    /* CC51A: cmp dword ptr [esi*8 + 0x3ec060], edx */
    (void)lf_sub(&fl, U32((esi * 8 + 0x3EC060u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* CC521: je 0xcc52d */
    if (CC_E(fl)) goto L_CC52D;
    /* CC523: movzx edx, word ptr [edi + 0xe] */
    edx = U16((edi + 0xEu), 0);
    /* CC527: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* CC52B: jmp 0xcc535 */
    goto L_CC535;
L_CC52D: ;
    /* CC52D: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
L_CC535: ;
    /* CC535: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* CC537: jne 0xcc5d7 */
    if (CC_NE(fl)) goto L_CC5D7;
    /* CC53D: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* CC540: mov eax, 4 */
    eax = 0x4u;
    /* CC545: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* CC549: jl 0xcc559 */
    if (CC_L(fl)) goto L_CC559;
    /* CC54B: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* CC54E: jg 0xcc559 */
    if (CC_G(fl)) goto L_CC559;
    /* CC550: add ecx, -7 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* CC553: mov word ptr [edi + 0xc], cx */
    U16((edi + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* CC557: jmp 0xcc55f */
    goto L_CC55F;
L_CC559: ;
    /* CC559: mov word ptr [edi + 0xc], 0 */
    U16((edi + 0xCu), 0) = (uint16_t)(0x0u);
L_CC55F: ;
    /* CC55F: mov word ptr [edi + 0xe], ax */
    U16((edi + 0xEu), 0) = (uint16_t)(LO16(eax));
    /* CC563: movss xmm0, dword ptr [0x407bac] */
    xm0.u[0] = U32(0x00407BACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC56B: movss xmm1, dword ptr [edi + 0x50] */
    xm1.u[0] = U32((edi + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CC570: subss xmm1, dword ptr [0x3b1b88] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1B88u, 0);
    /* CC578: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* CC57B: addss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] + F32(0x003A82F4u, 0);
    /* CC583: mulss xmm0, dword ptr [0x3b1a58] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A58u, 0);
    /* CC58B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CC58F: movss dword ptr [edi + 0x50], xmm1 */
    U32((edi + 0x50u), 0) = xm1.u[0];
    /* CC594: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CC596: lea esi, [edi + 0x28] */
    esi = (edi + 0x28u);
    /* CC599: lea esp, [esp] */
    esp = (esp);
L_CC5A0: ;
    /* CC5A0: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* CC5A3: jne 0xcc5bb */
    if (CC_NE(fl)) goto L_CC5BB;
    /* CC5A5: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* CC5A9: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* CC5AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC5AE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC5AF: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CC5B4: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CC5B9: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_CC5BB: ;
    /* CC5BB: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* CC5C0: mov eax, ebx */
    eax = ebx;
    /* CC5C2: mov ecx, edi */
    ecx = edi;
    /* CC5C4: call 0xcd3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD3E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CC5C9: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC5CA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CC5CD: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CC5D0: jl 0xcc5a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CC5A0; }
    /* CC5D2: jmp 0xcc724 */
    goto L_CC724;
L_CC5D7: ;
    /* CC5D7: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* CC5DB: movss xmm1, dword ptr [0x3b1b88] */
    xm1.u[0] = U32(0x003B1B88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CC5E3: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CC5EB: movss xmm5, dword ptr [0x3a7d24] */
    xm5.u[0] = U32(0x003A7D24u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CC5F3: cvtsi2ss xmm3, eax */
    xm3.f[0] = (float)(int32_t)eax;
    /* CC5F7: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* CC5FB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* CC5FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CC5FF: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CC603: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* CC607: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* CC60B: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* CC60E: movss dword ptr [edi + 0x50], xmm0 */
    U32((edi + 0x50u), 0) = xm0.u[0];
    /* CC613: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* CC617: jle 0xcc727 */
    if (CC_LE(fl)) goto L_CC727;
    /* CC61D: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC625: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CC62B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* CC631: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC639: lea edx, [edi + 0x10] */
    edx = (edi + 0x10u);
    /* CC63C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CC642: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CC646: lea ebx, [edi + 0x20] */
    ebx = (edi + 0x20u);
    /* CC649: jmp 0xcc650 */
    goto L_CC650;
L_CC64B: ;
    /* CC64B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* CC64F: nop  */
L_CC650: ;
    /* CC650: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* CC653: jne 0xcc66b */
    if (CC_NE(fl)) goto L_CC66B;
    /* CC655: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* CC659: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* CC65D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC65E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC65F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CC664: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CC669: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_CC66B: ;
    /* CC66B: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CC672: jne 0xcc682 */
    if (CC_NE(fl)) goto L_CC682;
    /* CC674: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* CC678: mulss xmm0, dword ptr [0x3b1c44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C44u, 0);
    /* CC680: jmp 0xcc69a */
    goto L_CC69A;
L_CC682: ;
    /* CC682: movss xmm0, dword ptr [0x407bac] */
    xm0.u[0] = U32(0x00407BACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC68A: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* CC692: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* CC696: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
L_CC69A: ;
    /* CC69A: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* CC69E: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* CC6A0: addss xmm0, dword ptr [edi + 0x50] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x50u), 0);
    /* CC6A5: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* CC6A7: push 0xf2db0 */
    esp -= 4;
    P_U32(esp, 0) = 0xF2DB0u;
    /* CC6AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC6AD: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* CC6B2: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* CC6B7: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* CC6BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC6BC: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* CC6C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC6C1: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* CC6C7: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* CC6CA: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* CC6CF: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* CC6D3: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* CC6D6: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* CC6DB: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CC6E1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* CC6E5: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* CC6E8: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* CC6ED: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CC6F3: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* CC6F7: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* CC6FA: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* CC6FE: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* CC701: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* CC705: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC706: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CC709: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CC70C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CC70E: movss dword ptr [esi + 0x2c], xmm6 */
    U32((esi + 0x2Cu), 0) = xm6.u[0];
    /* CC713: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* CC717: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CC71B: jl 0xcc64b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CC64B; }
    /* CC721: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_CC724: ;
    /* CC724: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_CC727: ;
    /* CC727: mov al, byte ptr [edi + 0x94] */
    SET_LO8(eax, U8((edi + 0x94u), 0));
    /* CC72D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CC72F: je 0xcc735 */
    if (CC_E(fl)) goto L_CC735;
    /* CC731: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* CC733: jne 0xcc738 */
    if (CC_NE(fl)) goto L_CC738;
L_CC735: ;
    /* CC735: movaps xmm7, xmm2 */
    xm7 = xm2;
L_CC738: ;
    /* CC738: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* CC73C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CC73E: mov dword ptr [edi + 0x44], 0 */
    U32((edi + 0x44u), 0) = (uint32_t)(0x0u);
    /* CC745: jle 0xcc767 */
    if (CC_LE(fl)) goto L_CC767;
    /* CC747: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* CC74B: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CC74F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC750: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC751: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CC756: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CC75B: mov dword ptr [edi + 0x44], eax */
    U32((edi + 0x44u), 0) = (uint32_t)(eax);
    /* CC75E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CC760: mov eax, edi */
    eax = edi;
    /* CC762: call 0xcd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CD490)(eax, P_U32(esp, 0));
    esp += 4;
L_CC767: ;
    /* CC767: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC76F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* CC772: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CC776: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* CC779: mov esi, dword ptr [edi + 0x84] */
    esi = U32((edi + 0x84u), 0);
    /* CC77F: movss xmm6, dword ptr [0x57101c] */
    xm6.u[0] = U32(0x0057101Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* CC787: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CC789: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* CC78B: lea ecx, [edi + 0x68] */
    ecx = (edi + 0x68u);
    /* CC78E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC78F: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* CC795: movss xmm1, dword ptr [edi + 0x50] */
    xm1.u[0] = U32((edi + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CC79A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC79B: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* CC7A0: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* CC7A4: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* CC7A8: subss xmm1, dword ptr [ebx + 4] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x4u), 0);
    /* CC7AD: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* CC7B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC7B2: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* CC7B6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* CC7BA: addss xmm1, dword ptr [ebx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x4u), 0);
    /* CC7BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC7C0: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* CC7C6: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* CC7CC: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* CC7D2: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* CC7D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CC7D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CC7D9: mov esp, ebp */
    esp = ebp;
    /* CC7DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CC7DC: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
