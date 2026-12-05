/* 0x000E5210 — elevado automáticamente de 953 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0001EC10(void);
extern void fn_000642B0(void);
extern void fn_000E3EF0(void);
extern void fn_000E3F30(void);
extern void fn_000FF2E0(void);
extern void fn_00157A60(void);
extern void fn_00158980(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000E5210(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2809);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E5210: ;
    /* E5210: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E5213: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* E5218: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5219: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E521A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E521C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E521E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E521F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5220: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* E5224: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* E5228: je 0xe5332 */
    if (CC_E(fl)) goto L_E5332;
    /* E522E: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* E5233: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* E5239: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E523B: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* E5241: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E5244: jne 0xe526a */
    if (CC_NE(fl)) goto L_E526A;
    /* E5246: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* E524B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E524D: je 0xe5261 */
    if (CC_E(fl)) goto L_E5261;
    /* E524F: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* E5254: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* E525A: mov al, byte ptr [ecx + 0x73] */
    SET_LO8(eax, U8((ecx + 0x73u), 0));
    /* E525D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E525F: jne 0xe526a */
    if (CC_NE(fl)) goto L_E526A;
L_E5261: ;
    /* E5261: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* E5263: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5265: jmp 0xe5344 */
    goto L_E5344;
L_E526A: ;
    /* E526A: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* E526E: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E5271: jne 0xe52cf */
    if (CC_NE(fl)) goto L_E52CF;
    /* E5273: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* E5279: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E527C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E527E: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E5280: jle 0xe5295 */
    if (CC_LE(fl)) goto L_E5295;
L_E5282: ;
    /* E5282: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* E5289: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E528B: je 0xe5290 */
    if (CC_E(fl)) goto L_E5290;
    /* E528D: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
L_E5290: ;
    /* E5290: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5291: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E5293: jl 0xe5282 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5282; }
L_E5295: ;
    /* E5295: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* E529B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E529D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E529F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E52A1: jle 0xe5342 */
    if (CC_LE(fl)) goto L_E5342;
    /* E52A7: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
    /* E52AC: lea esp, [esp] */
    esp = (esp);
L_E52B0: ;
    /* E52B0: cmp edi, dword ptr [ecx] */
    (void)lf_sub(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E52B2: je 0xe52c1 */
    if (CC_E(fl)) goto L_E52C1;
    /* E52B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E52B5: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* E52B8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E52BA: jl 0xe52b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E52B0; }
    /* E52BC: jmp 0xe5342 */
    goto L_E5342;
L_E52C1: ;
    /* E52C1: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* E52C4: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E52C7: add edi, 0x5a3530 */
    edi = lf_add(&fl, edi, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* E52CD: jmp 0xe5344 */
    goto L_E5344;
L_E52CF: ;
    /* E52CF: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* E52D4: imul esi, esi, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E52DA: add esi, 0x73bc50 */
    esi = lf_add(&fl, esi, 0x73BC50u, 0xFFFFFFFFu, 0x80000000u);
    /* E52E0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* E52E2: or ebp, 0xffffffff */
    ebp = lf_logic(&fl, ebp | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E52E5: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E52E8: jne 0xe5344 */
    if (CC_NE(fl)) goto L_E5344;
    /* E52EA: mov eax, 0x572d38 */
    eax = 0x572D38u;
    /* E52EF: nop  */
L_E52F0: ;
    /* E52F0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E52F2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E52F4: je 0xe52f9 */
    if (CC_E(fl)) goto L_E52F9;
    /* E52F6: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
L_E52F9: ;
    /* E52F9: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E52FC: cmp eax, 0x572d40 */
    (void)lf_sub(&fl, eax, 0x572D40u, 0xFFFFFFFFu, 0x80000000u);
    /* E5301: jl 0xe52f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E52F0; }
    /* E5303: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* E5309: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E530B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E530D: jle 0xe5320 */
    if (CC_LE(fl)) goto L_E5320;
    /* E530F: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
L_E5314: ;
    /* E5314: cmp ebp, dword ptr [ecx] */
    (void)lf_sub(&fl, ebp, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E5316: je 0xe5324 */
    if (CC_E(fl)) goto L_E5324;
    /* E5318: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5319: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* E531C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E531E: jl 0xe5314 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5314; }
L_E5320: ;
    /* E5320: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E5322: jmp 0xe5344 */
    goto L_E5344;
L_E5324: ;
    /* E5324: lea ebx, [eax + eax*4] */
    ebx = (eax + eax * 4);
    /* E5327: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E532A: add ebx, 0x5a3530 */
    ebx = lf_add(&fl, ebx, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* E5330: jmp 0xe5344 */
    goto L_E5344;
L_E5332: ;
    /* E5332: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* E5336: imul esi, esi, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E533C: add esi, 0x73bc50 */
    esi = lf_add(&fl, esi, 0x73BC50u, 0xFFFFFFFFu, 0x80000000u);
L_E5342: ;
    /* E5342: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_E5344: ;
    /* E5344: test byte ptr [esp + 0x1c], 0xf */
    (void)lf_logic(&fl, P_U8((esp + 0x1Cu), 0) & 0xFu, 0xFFu, 0x80u);
    /* E5349: je 0xe54de */
    if (CC_E(fl)) goto L_E54DE;
    /* E534F: mov edx, dword ptr [0x45bd74] */
    edx = U32(0x0045BD74u, 0);
    /* E5355: mov eax, dword ptr [0x45bd70] */
    eax = U32(0x0045BD70u, 0);
    /* E535A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E535B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E535C: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* E5361: mov ebx, eax */
    ebx = eax;
    /* E5363: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* E5367: imul ebx, ebx, 0x230 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x230u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E536D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E5370: add ebx, 0x44da40 */
    ebx = lf_add(&fl, ebx, 0x44DA40u, 0xFFFFFFFFu, 0x80000000u);
    /* E5376: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5377: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* E537A: ja 0xe5517 */
    if (CC_A(fl)) goto L_E5517;
    /* E5380: jmp dword ptr [eax*4 + 0xe55cc] */
    switch (eax) {
    case 0: goto L_E5387;
    case 1: goto L_E53EE;
    case 2: goto L_E5517;
    case 3: goto L_E5439;
    case 4: goto L_E5517;
    case 5: goto L_E5517;
    case 6: goto L_E5517;
    case 7: goto L_E5465;
    default: goto Lret;
    }
L_E5387: ;
    /* E5387: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5389: je 0xe53b3 */
    if (CC_E(fl)) goto L_E53B3;
    /* E538B: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E5393: comiss xmm0, dword ptr [esi + 0x3c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x3Cu), 0));
    /* E5397: jbe 0xe53df */
    if (CC_BE(fl)) goto L_E53DF;
    /* E5399: movss xmm0, dword ptr [esi + 0x3c] */
    xm0.u[0] = U32((esi + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E539E: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E53A3: call 0xe3ef0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, float))fn_000E3EF0)(edi, xm0.f[0]);
    /* E53A8: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E53AC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E53AE: jmp 0xe548f */
    goto L_E548F;
L_E53B3: ;
    /* E53B3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E53B5: je 0xe53e7 */
    if (CC_E(fl)) goto L_E53E7;
    /* E53B7: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E53BF: comiss xmm0, dword ptr [edi + 0x20] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x20u), 0));
    /* E53C3: jbe 0xe53df */
    if (CC_BE(fl)) goto L_E53DF;
    /* E53C5: movss xmm0, dword ptr [edi + 0x20] */
    xm0.u[0] = U32((edi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E53CA: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E53CF: call 0xe3ef0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, float))fn_000E3EF0)(edi, xm0.f[0]);
    /* E53D4: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E53D8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E53DA: jmp 0xe548f */
    goto L_E548F;
L_E53DF: ;
    /* E53DF: mov dword ptr [esp + 0x14], 0x3ec170 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x3EC170u);
L_E53E7: ;
    /* E53E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E53E9: jmp 0xe548f */
    goto L_E548F;
L_E53EE: ;
    /* E53EE: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* E53F4: mov eax, ecx */
    eax = ecx;
    /* E53F6: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E53F9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E53FB: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* E5401: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E5405: je 0xe540c */
    if (CC_E(fl)) goto L_E540C;
    /* E5407: mov ecx, dword ptr [esi + 0x68] */
    ecx = U32((esi + 0x68u), 0);
    /* E540A: jmp 0xe5413 */
    goto L_E5413;
L_E540C: ;
    /* E540C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E540E: je 0xe5432 */
    if (CC_E(fl)) goto L_E5432;
    /* E5410: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
L_E5413: ;
    /* E5413: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E5415: jge 0xe5426 */
    if (CC_GE(fl)) goto L_E5426;
    /* E5417: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* E541E: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* E5421: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E5423: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_E5426: ;
    /* E5426: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E5428: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E542A: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E542F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_E5432: ;
    /* E5432: mov eax, 1 */
    eax = 0x1u;
    /* E5437: jmp 0xe548f */
    goto L_E548F;
L_E5439: ;
    /* E5439: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E543B: je 0xe545e */
    if (CC_E(fl)) goto L_E545E;
    /* E543D: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* E5443: mov eax, ecx */
    eax = ecx;
    /* E5445: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E5448: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* E544E: mov ecx, dword ptr [esi + 0x64] */
    ecx = U32((esi + 0x64u), 0);
    /* E5451: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5452: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* E5456: call 0x642b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000642B0)(eax, P_U32(esp, 0));
    /* E545B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_E545E: ;
    /* E545E: mov eax, 2 */
    eax = 0x2u;
    /* E5463: jmp 0xe548f */
    goto L_E548F;
L_E5465: ;
    /* E5465: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5467: je 0xe548a */
    if (CC_E(fl)) goto L_E548A;
    /* E5469: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* E546F: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* E5472: mov eax, ecx */
    eax = ecx;
    /* E5474: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E5477: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5478: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* E547E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* E5482: call 0x642b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000642B0)(eax, P_U32(esp, 0));
    /* E5487: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_E548A: ;
    /* E548A: mov eax, 3 */
    eax = 0x3u;
L_E548F: ;
    /* E548F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E5491: imul eax, eax, 0x8c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x8Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E5497: lea eax, [eax + ebx + 0x14] */
    eax = (eax + ebx + 0x14u);
    /* E549B: jmp 0xe54a0 */
    goto L_E54A0;
L_E54A0: ;
    /* E54A0: movsx edx, byte ptr [eax] */
    edx = SX8(U8((eax), 0));
    /* E54A3: cmp edx, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E54A7: je 0xe54c8 */
    if (CC_E(fl)) goto L_E54C8;
    /* E54A9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E54AA: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E54AD: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E54B0: jl 0xe54a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E54A0; }
    /* E54B2: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E54B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E54B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E54B8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* E54BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E54BB: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* E54BD: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* E54C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E54C2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E54C5: ret 0xc */
    goto Lret;
L_E54C8: ;
    /* E54C8: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E54CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E54CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E54CE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E54D0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E54D1: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* E54D3: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* E54D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E54D8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E54DB: ret 0xc */
    goto Lret;
L_E54DE: ;
    /* E54DE: mov edx, dword ptr [0x44da3c] */
    edx = U32(0x0044DA3Cu, 0);
    /* E54E4: mov eax, dword ptr [0x44da38] */
    eax = U32(0x0044DA38u, 0);
    /* E54E9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E54EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E54EB: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* E54F0: mov ebp, eax */
    ebp = eax;
    /* E54F2: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* E54F6: imul ebp, ebp, 0x17c */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x17Cu; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E54FC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E54FF: add ebp, 0x452900 */
    ebp = lf_add(&fl, ebp, 0x452900u, 0xFFFFFFFFu, 0x80000000u);
    /* E5505: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E5508: je 0xe5579 */
    if (CC_E(fl)) goto L_E5579;
    /* E550A: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E550D: jne 0xe5517 */
    if (CC_NE(fl)) goto L_E5517;
    /* E550F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* E5513: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5515: je 0xe5523 */
    if (CC_E(fl)) goto L_E5523;
L_E5517: ;
    /* E5517: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E5518: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E5519: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E551A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E551C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E551D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E5520: ret 0xc */
    goto Lret;
L_E5523: ;
    /* E5523: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* E5527: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E5529: je 0xe5538 */
    if (CC_E(fl)) goto L_E5538;
    /* E552B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E552D: je 0xe55be */
    if (CC_E(fl)) goto L_E55BE;
    /* E5533: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* E5536: jmp 0xe553d */
    goto L_E553D;
L_E5538: ;
    /* E5538: mov eax, dword ptr [0x73e4c8] */
    eax = U32(0x0073E4C8u, 0);
L_E553D: ;
    /* E553D: mov edx, dword ptr [esi + 0x98] */
    edx = U32((esi + 0x98u), 0);
    /* E5543: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5545: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E5548: je 0xe55be */
    if (CC_E(fl)) goto L_E55BE;
    /* E554A: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E554F: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E5554: lea ecx, [ebp + 0x8c] */
    ecx = (ebp + 0x8Cu);
    /* E555A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E555C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E5560: call 0x1ec10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001EC10)(ecx, edx);
    /* E5565: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E5569: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E556A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E556B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E556C: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* E556E: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* E5572: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E5573: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E5576: ret 0xc */
    goto Lret;
L_E5579: ;
    /* E5579: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E557B: je 0xe5585 */
    if (CC_E(fl)) goto L_E5585;
    /* E557D: mov edx, dword ptr [esi + 0x98] */
    edx = U32((esi + 0x98u), 0);
    /* E5583: jmp 0xe558c */
    goto L_E558C;
L_E5585: ;
    /* E5585: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E5587: je 0xe559a */
    if (CC_E(fl)) goto L_E559A;
    /* E5589: mov edx, dword ptr [edi + 0x40] */
    edx = U32((edi + 0x40u), 0);
L_E558C: ;
    /* E558C: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E5591: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E5596: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_E559A: ;
    /* E559A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E559C: lea ecx, [ebp + 0x14] */
    ecx = (ebp + 0x14u);
    /* E559F: nop  */
L_E55A0: ;
    /* E55A0: movsx edx, byte ptr [ecx] */
    edx = SX8(U8((ecx), 0));
    /* E55A3: cmp edx, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E55A7: je 0xe54c8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_E54C8; }
    /* E55AD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E55AE: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E55B1: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E55B4: jl 0xe55a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E55A0; }
    /* E55B6: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E55BA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* E55BC: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
L_E55BE: ;
    /* E55BE: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* E55C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E55C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E55C4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E55C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E55C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E55C9: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
