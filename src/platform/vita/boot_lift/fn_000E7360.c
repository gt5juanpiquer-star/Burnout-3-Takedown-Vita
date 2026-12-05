/* 0x000E7360 — elevado automáticamente de 1753 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4320(void);
extern void fn_000E45A0(void);
extern void fn_000E4740(void);
extern void fn_000E4BB0(void);
extern void fn_000E4FA0(void);
extern void fn_000E7140(void);
extern void fn_000E7E70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E7360(uint32_t eax, uint32_t ecx)
{
    XB_COV(2829);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 4;
    P_U32(esp, 0) = 0;
L_E7360: ;
    /* E7360: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7361: mov ebp, esp */
    ebp = esp;
    /* E7363: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E7366: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E7369: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E736A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E736B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E736D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E736F: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E7371: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7372: mov edi, ecx */
    edi = ecx;
    /* E7374: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* E737A: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* E737E: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* E7382: je 0xe775c */
    if (CC_E(fl)) goto L_E775C;
    /* E7388: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E7389: je 0xe7579 */
    if (CC_E(fl)) goto L_E7579;
    /* E738F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E7390: jne 0xe775c */
    if (CC_NE(fl)) goto L_E775C;
    /* E7396: mov al, byte ptr [0x4640a7] */
    SET_LO8(eax, U8(0x004640A7u, 0));
    /* E739B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E739D: jne 0xe756b */
    if (CC_NE(fl)) goto L_E756B;
    /* E73A3: mov al, byte ptr [0x46410e] */
    SET_LO8(eax, U8(0x0046410Eu, 0));
    /* E73A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E73AA: jne 0xe756b */
    if (CC_NE(fl)) goto L_E756B;
    /* E73B0: movsx eax, byte ptr [0x464399] */
    eax = SX8(U8(0x00464399u, 0));
    /* E73B7: sub eax, dword ptr [0x4643b4] */
    eax = lf_sub(&fl, eax, U32(0x004643B4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* E73BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E73BF: jle 0xe73c9 */
    if (CC_LE(fl)) goto L_E73C9;
    /* E73C1: mov dword ptr [esp + 0x1c], 0x571da8 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x571DA8u);
L_E73C9: ;
    /* E73C9: mov edx, dword ptr [0x46409c] */
    edx = U32(0x0046409Cu, 0);
    /* E73CF: mov ecx, dword ptr [0x464098] */
    ecx = U32(0x00464098u, 0);
    /* E73D5: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* E73D8: mov edx, dword ptr [0x4640a0] */
    edx = U32(0x004640A0u, 0);
    /* E73DE: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E73E1: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E73E5: je 0xe73fb */
    if (CC_E(fl)) goto L_E73FB;
    /* E73E7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E73E8: je 0xe73f2 */
    if (CC_E(fl)) goto L_E73F2;
    /* E73EA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E73EB: jne 0xe7404 */
    if (CC_NE(fl)) goto L_E7404;
    /* E73ED: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E73F0: jmp 0xe7400 */
    goto L_E7400;
L_E73F2: ;
    /* E73F2: lea edx, [eax + eax] */
    edx = (eax + eax);
    /* E73F5: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* E73F9: jmp 0xe7404 */
    goto L_E7404;
L_E73FB: ;
    /* E73FB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* E73FC: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E73FE: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_E7400: ;
    /* E7400: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_E7404: ;
    /* E7404: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E740A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E740D: mov eax, ecx */
    eax = ecx;
    /* E740F: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E7416: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7417: mov eax, edi */
    eax = edi;
    /* E7419: mov dword ptr [edi + esi*4 + 0x180], ebx */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(ebx);
    /* E7420: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E7425: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E742C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E742E: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E7430: mov edx, esi */
    edx = esi;
    /* E7432: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7437: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E743C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E743F: mov edx, dword ptr [ecx + 0x270c] */
    edx = U32((ecx + 0x270Cu), 0);
    /* E7445: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* E7448: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E744D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E744E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E7450: mov ecx, esi */
    ecx = esi;
    /* E7452: mov edx, edi */
    edx = edi;
    /* E7454: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E7457: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E745C: mov eax, dword ptr [0x571e04] */
    eax = U32(0x00571E04u, 0);
    /* E7461: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E7469: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E746A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E746C: mov ecx, esi */
    ecx = esi;
    /* E746E: mov edx, edi */
    edx = edi;
    /* E7470: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E7475: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E747B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E747C: mov dword ptr [edi + 0x138], esi */
    U32((edi + 0x138u), 0) = (uint32_t)(esi);
    /* E7482: mov eax, dword ptr [0x46409c] */
    eax = U32(0x0046409Cu, 0);
    /* E7487: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E748E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E748F: mov eax, edi */
    eax = edi;
    /* E7491: mov dword ptr [edi + esi*4 + 0x180], 0 */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(0x0u);
    /* E749C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E749F: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E74A4: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E74AB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E74AD: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E74AF: mov edx, esi */
    edx = esi;
    /* E74B1: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E74B6: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E74BC: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E74BF: mov eax, dword ptr [edx + 0x2710] */
    eax = U32((edx + 0x2710u), 0);
    /* E74C5: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E74C8: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E74CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E74CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E74D0: mov ecx, esi */
    ecx = esi;
    /* E74D2: mov edx, edi */
    edx = edi;
    /* E74D4: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E74D9: mov ecx, dword ptr [0x571e04] */
    ecx = U32(0x00571E04u, 0);
    /* E74DF: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E74E7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E74E8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E74EA: mov ecx, esi */
    ecx = esi;
    /* E74EC: mov edx, edi */
    edx = edi;
    /* E74EE: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E74F3: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E74F9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E74FA: mov dword ptr [edi + 0x138], esi */
    U32((edi + 0x138u), 0) = (uint32_t)(esi);
    /* E7500: mov eax, dword ptr [0x4640a0] */
    eax = U32(0x004640A0u, 0);
    /* E7505: call 0xe4fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E4FA0)(eax);
    /* E750A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E7510: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* E7513: mov ebx, dword ptr [ecx + eax*4] */
    ebx = U32((ecx + eax * 4), 0);
    /* E7516: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E7518: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* E751A: mov edx, esi */
    edx = esi;
    /* E751C: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7521: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E7527: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E752A: mov ecx, dword ptr [eax + 0xb70] */
    ecx = U32((eax + 0xB70u), 0);
    /* E7530: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E7535: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7536: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E7538: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E753B: mov ecx, esi */
    ecx = esi;
    /* E753D: mov edx, edi */
    edx = edi;
    /* E753F: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7544: mov edx, dword ptr [0x571e04] */
    edx = U32(0x00571E04u, 0);
    /* E754A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_E754B: ;
    /* E754B: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E7553: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7555: mov ecx, esi */
    ecx = esi;
    /* E7557: mov edx, edi */
    edx = edi;
    /* E7559: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E755E: inc dword ptr [edi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* E7564: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E7566: jmp 0xe79a2 */
    goto L_E79A2;
L_E756B: ;
    /* E756B: mov eax, dword ptr [ecx + 0x44] */
    eax = U32((ecx + 0x44u), 0);
    /* E756E: mov ecx, dword ptr [0x4640b8] */
    ecx = U32(0x004640B8u, 0);
    /* E7574: jmp 0xe799c */
    goto L_E799C;
L_E7579: ;
    /* E7579: mov al, byte ptr [0x4640a7] */
    SET_LO8(eax, U8(0x004640A7u, 0));
    /* E757E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7580: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* E7584: jne 0xe7741 */
    if (CC_NE(fl)) goto L_E7741;
    /* E758A: mov al, byte ptr [0x46410e] */
    SET_LO8(eax, U8(0x0046410Eu, 0));
    /* E758F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7591: jne 0xe7741 */
    if (CC_NE(fl)) goto L_E7741;
    /* E7597: movsx eax, byte ptr [0x464396] */
    eax = SX8(U8(0x00464396u, 0));
    /* E759E: sub eax, dword ptr [0x4643a8] */
    eax = lf_sub(&fl, eax, U32(0x004643A8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* E75A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E75A6: jle 0xe75b0 */
    if (CC_LE(fl)) goto L_E75B0;
    /* E75A8: mov dword ptr [esp + 0x18], 0x571e38 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x571E38u);
L_E75B0: ;
    /* E75B0: mov eax, 0x464070 */
    eax = 0x464070u;
L_E75B5: ;
    /* E75B5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E75B7: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E75BA: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E75BC: cmp eax, 0x46407c */
    (void)lf_sub(&fl, eax, 0x46407Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E75C1: jl 0xe75b5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E75B5; }
    /* E75C3: mov eax, dword ptr [0x464070] */
    eax = U32(0x00464070u, 0);
    /* E75C8: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E75CE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E75D1: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E75D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E75D9: mov eax, edi */
    eax = edi;
    /* E75DB: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* E75DF: mov dword ptr [edi + esi*4 + 0x180], ebx */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(ebx);
    /* E75E6: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E75EB: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E75F2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E75F4: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E75F6: mov edx, esi */
    edx = esi;
    /* E75F8: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E75FD: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E7603: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E7606: mov eax, dword ptr [edx + 0x278c] */
    eax = U32((edx + 0x278Cu), 0);
    /* E760C: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* E760F: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E7614: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7615: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E7617: mov ecx, esi */
    ecx = esi;
    /* E7619: mov edx, edi */
    edx = edi;
    /* E761B: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E761E: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7623: mov ecx, dword ptr [0x571e04] */
    ecx = U32(0x00571E04u, 0);
    /* E7629: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E7631: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7632: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7634: mov ecx, esi */
    ecx = esi;
    /* E7636: mov edx, edi */
    edx = edi;
    /* E7638: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E763D: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E7643: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E7644: mov esi, eax */
    esi = eax;
    /* E7646: mov dword ptr [edi + 0x138], eax */
    U32((edi + 0x138u), 0) = (uint32_t)(eax);
    /* E764C: mov eax, dword ptr [0x464074] */
    eax = U32(0x00464074u, 0);
    /* E7651: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E7658: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7659: mov eax, edi */
    eax = edi;
    /* E765B: mov dword ptr [edi + esi*4 + 0x180], 0 */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(0x0u);
    /* E7666: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E7669: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E766E: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E7675: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E7677: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E7679: mov edx, esi */
    edx = esi;
    /* E767B: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7680: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E7686: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E7689: mov ecx, dword ptr [eax + 0x2790] */
    ecx = U32((eax + 0x2790u), 0);
    /* E768F: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* E7692: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E7697: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7698: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E769A: mov ecx, esi */
    ecx = esi;
    /* E769C: mov edx, edi */
    edx = edi;
    /* E769E: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E76A1: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E76A6: mov edx, dword ptr [0x571e04] */
    edx = U32(0x00571E04u, 0);
    /* E76AC: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E76B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E76B5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E76B7: mov ecx, esi */
    ecx = esi;
    /* E76B9: mov edx, edi */
    edx = edi;
    /* E76BB: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E76C0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* E76C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E76C6: je 0xe76d3 */
    if (CC_E(fl)) goto L_E76D3;
    /* E76C8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E76CA: mov ecx, esi */
    ecx = esi;
    /* E76CC: mov edx, edi */
    edx = edi;
    /* E76CE: call 0xe4bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E4BB0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
L_E76D3: ;
    /* E76D3: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E76D9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E76DA: mov dword ptr [edi + 0x138], esi */
    U32((edi + 0x138u), 0) = (uint32_t)(esi);
    /* E76E0: mov eax, dword ptr [0x464078] */
    eax = U32(0x00464078u, 0);
    /* E76E5: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E76EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E76ED: mov eax, edi */
    eax = edi;
    /* E76EF: mov dword ptr [edi + esi*4 + 0x180], 0 */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(0x0u);
    /* E76FA: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E76FD: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E7702: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E7709: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E770B: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E770D: mov edx, esi */
    edx = esi;
    /* E770F: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7714: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E7719: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E771C: mov edx, dword ptr [ecx + 0x2794] */
    edx = U32((ecx + 0x2794u), 0);
    /* E7722: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E7725: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E772A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E772B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E772D: mov ecx, esi */
    ecx = esi;
    /* E772F: mov edx, edi */
    edx = edi;
    /* E7731: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7736: mov eax, dword ptr [0x571e04] */
    eax = U32(0x00571E04u, 0);
    /* E773B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E773C: jmp 0xe754b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_E754B; }
L_E7741: ;
    /* E7741: mov eax, dword ptr [ecx + 0x200] */
    eax = U32((ecx + 0x200u), 0);
    /* E7747: mov edx, dword ptr [0x4640b4] */
    edx = U32(0x004640B4u, 0);
    /* E774D: mov ecx, dword ptr [0x44d50c] */
    ecx = U32(0x0044D50Cu, 0);
    /* E7753: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E7755: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E7757: jmp 0xe799e */
    goto L_E799E;
L_E775C: ;
    /* E775C: mov al, byte ptr [0x4640a7] */
    SET_LO8(eax, U8(0x004640A7u, 0));
    /* E7761: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7763: jne 0xe7993 */
    if (CC_NE(fl)) goto L_E7993;
    /* E7769: mov al, byte ptr [0x46410e] */
    SET_LO8(eax, U8(0x0046410Eu, 0));
    /* E776E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7770: jne 0xe7993 */
    if (CC_NE(fl)) goto L_E7993;
    /* E7776: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E7778: jmp 0xe7780 */
    goto L_E7780;
L_E7780: ;
    /* E7780: mov cl, byte ptr [eax + 0x4640aa] */
    SET_LO8(ecx, U8((eax + 0x4640AAu), 0));
    /* E7786: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E7788: je 0xe7791 */
    if (CC_E(fl)) goto L_E7791;
    /* E778A: add edx, dword ptr [eax*4 + 0x464060] */
    edx = lf_add(&fl, edx, U32((eax * 4 + 0x464060u), 0), 0xFFFFFFFFu, 0x80000000u);
L_E7791: ;
    /* E7791: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E7792: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E7795: jl 0xe7780 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E7780; }
    /* E7797: mov al, byte ptr [0x4640aa] */
    SET_LO8(eax, U8(0x004640AAu, 0));
    /* E779C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E779E: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* E77A2: je 0xe781f */
    if (CC_E(fl)) goto L_E781F;
    /* E77A4: mov eax, dword ptr [0x464060] */
    eax = U32(0x00464060u, 0);
    /* E77A9: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E77AF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E77B2: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E77B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E77BA: mov eax, edi */
    eax = edi;
    /* E77BC: mov dword ptr [edi + esi*4 + 0x180], ebx */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(ebx);
    /* E77C3: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E77C8: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E77CF: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E77D1: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E77D3: mov edx, esi */
    edx = esi;
    /* E77D5: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E77DA: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E77E0: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E77E3: mov eax, dword ptr [edx + 0x2770] */
    eax = U32((edx + 0x2770u), 0);
    /* E77E9: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E77EC: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E77F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E77F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E77F4: mov ecx, esi */
    ecx = esi;
    /* E77F6: mov edx, edi */
    edx = edi;
    /* E77F8: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E77FD: mov ecx, dword ptr [0x571e04] */
    ecx = U32(0x00571E04u, 0);
    /* E7803: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E780B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E780C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E780E: mov ecx, esi */
    ecx = esi;
    /* E7810: mov edx, edi */
    edx = edi;
    /* E7812: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E7817: inc dword ptr [edi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* E781D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_E781F: ;
    /* E781F: mov al, byte ptr [0x4640ab] */
    SET_LO8(eax, U8(0x004640ABu, 0));
    /* E7824: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7826: je 0xe78a3 */
    if (CC_E(fl)) goto L_E78A3;
    /* E7828: mov eax, dword ptr [0x464064] */
    eax = U32(0x00464064u, 0);
    /* E782D: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E7833: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E7836: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E783D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E783E: mov eax, edi */
    eax = edi;
    /* E7840: mov dword ptr [edi + esi*4 + 0x180], ebx */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(ebx);
    /* E7847: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E784C: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E7853: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E7855: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E7857: mov edx, esi */
    edx = esi;
    /* E7859: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E785E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E7864: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E7867: mov ecx, dword ptr [eax + 0x2774] */
    ecx = U32((eax + 0x2774u), 0);
    /* E786D: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E7870: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E7875: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7876: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E7878: mov ecx, esi */
    ecx = esi;
    /* E787A: mov edx, edi */
    edx = edi;
    /* E787C: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7881: mov edx, dword ptr [0x571e04] */
    edx = U32(0x00571E04u, 0);
    /* E7887: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E788F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7890: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7892: mov ecx, esi */
    ecx = esi;
    /* E7894: mov edx, edi */
    edx = edi;
    /* E7896: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E789B: inc dword ptr [edi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* E78A1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_E78A3: ;
    /* E78A3: mov al, byte ptr [0x4640ac] */
    SET_LO8(eax, U8(0x004640ACu, 0));
    /* E78A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E78AA: je 0xe7925 */
    if (CC_E(fl)) goto L_E7925;
    /* E78AC: mov eax, dword ptr [0x464068] */
    eax = U32(0x00464068u, 0);
    /* E78B1: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E78B7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E78BA: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E78C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E78C2: mov eax, edi */
    eax = edi;
    /* E78C4: mov dword ptr [edi + esi*4 + 0x180], ebx */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(ebx);
    /* E78CB: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E78D0: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E78D7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E78D9: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E78DB: mov edx, esi */
    edx = esi;
    /* E78DD: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E78E2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E78E7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E78EA: mov edx, dword ptr [ecx + 0x277c] */
    edx = U32((ecx + 0x277Cu), 0);
    /* E78F0: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E78F3: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E78F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E78F9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E78FB: mov ecx, esi */
    ecx = esi;
    /* E78FD: mov edx, edi */
    edx = edi;
    /* E78FF: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7904: mov eax, dword ptr [0x571e04] */
    eax = U32(0x00571E04u, 0);
    /* E7909: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E7911: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7912: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7914: mov ecx, esi */
    ecx = esi;
    /* E7916: mov edx, edi */
    edx = edi;
    /* E7918: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E791D: inc dword ptr [edi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* E7923: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_E7925: ;
    /* E7925: mov al, byte ptr [0x4640ad] */
    SET_LO8(eax, U8(0x004640ADu, 0));
    /* E792A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E792C: je 0xe79a2 */
    if (CC_E(fl)) goto L_E79A2;
    /* E792E: mov eax, dword ptr [0x46406c] */
    eax = U32(0x0046406Cu, 0);
    /* E7933: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E7939: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E793C: mov dword ptr [edi + esi*4 + 0x1a0], eax */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E7943: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7944: mov eax, edi */
    eax = edi;
    /* E7946: mov dword ptr [edi + esi*4 + 0x180], ebx */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(ebx);
    /* E794D: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E7952: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E7959: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E795B: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* E795D: mov edx, esi */
    edx = esi;
    /* E795F: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7964: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E796A: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E796D: mov eax, dword ptr [edx + 0x2778] */
    eax = U32((edx + 0x2778u), 0);
    /* E7973: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E7976: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E797B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E797C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E797E: mov ecx, esi */
    ecx = esi;
    /* E7980: mov edx, edi */
    edx = edi;
    /* E7982: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7987: mov ecx, dword ptr [0x571e04] */
    ecx = U32(0x00571E04u, 0);
    /* E798D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E798E: jmp 0xe754b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_E754B; }
L_E7993: ;
    /* E7993: mov eax, dword ptr [ecx + 0x40] */
    eax = U32((ecx + 0x40u), 0);
    /* E7996: mov ecx, dword ptr [0x4640b0] */
    ecx = U32(0x004640B0u, 0);
L_E799C: ;
    /* E799C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_E799E: ;
    /* E799E: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_E79A2: ;
    /* E79A2: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E79A8: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E79AC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E79AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E79B0: mov eax, edi */
    eax = edi;
    /* E79B2: mov dword ptr [edi + esi*4 + 0x180], ebx */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(ebx);
    /* E79B9: mov dword ptr [edi + esi*4 + 0x1a0], edx */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(edx);
    /* E79C0: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E79C5: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E79CC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E79CE: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* E79D0: mov edx, esi */
    edx = esi;
    /* E79D2: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E79D7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E79DC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E79DF: mov edx, dword ptr [ecx + 0x2768] */
    edx = U32((ecx + 0x2768u), 0);
    /* E79E5: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E79E8: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E79ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E79EE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E79F0: mov ecx, esi */
    ecx = esi;
    /* E79F2: mov edx, edi */
    edx = edi;
    /* E79F4: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E79F9: mov eax, dword ptr [0x571e04] */
    eax = U32(0x00571E04u, 0);
    /* E79FE: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E7A06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7A07: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7A09: mov ecx, esi */
    ecx = esi;
    /* E7A0B: mov edx, edi */
    edx = edi;
    /* E7A0D: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E7A12: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* E7A16: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E7A18: je 0xe7a25 */
    if (CC_E(fl)) goto L_E7A25;
    /* E7A1A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E7A1C: mov ecx, esi */
    ecx = esi;
    /* E7A1E: mov edx, edi */
    edx = edi;
    /* E7A20: call 0xe4bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E4BB0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
L_E7A25: ;
    /* E7A25: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E7A2B: mov ecx, edi */
    ecx = edi;
    /* E7A2D: call 0xe7140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E7140)(eax, ecx);
    /* E7A32: inc dword ptr [edi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* E7A38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E7A39: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E7A3A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E7A3B: mov esp, ebp */
    esp = ebp;
    /* E7A3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E7A3E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
