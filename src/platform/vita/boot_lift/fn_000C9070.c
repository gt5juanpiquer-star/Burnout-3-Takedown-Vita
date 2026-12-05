/* 0x000C9070 — elevado automáticamente de 575 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_0005AB20(void);
extern void fn_0005AC60(void);
extern void fn_001B3000(void);
extern void fn_001B3190(void);
extern void fn_001B3390(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000C9070(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2607);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C9070: ;
    /* C9070: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9071: mov ebp, esp */
    ebp = esp;
    /* C9073: sub esp, 0xd8 */
    esp = lf_sub(&fl, esp, 0xD8u, 0xFFFFFFFFu, 0x80000000u);
    /* C9079: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* C907F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9080: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9081: mov esi, ecx */
    esi = ecx;
    /* C9083: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C9089: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* C908F: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* C9095: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* C9097: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9098: je 0xc91a3 */
    if (CC_E(fl)) goto L_C91A3;
    /* C909E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C90A0: jne 0xc90dd */
    if (CC_NE(fl)) goto L_C90DD;
    /* C90A2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C90A7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* C90AA: mov eax, dword ptr [ecx + 0xbc0] */
    eax = U32((ecx + 0xBC0u), 0);
    /* C90B0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C90B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C90B4: push 0x73bf04 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BF04u;
    /* C90B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C90BA: lea edx, [ebp - 0xd4] */
    edx = (ebp + 0xFFFFFF2Cu);
    /* C90C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C90C1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C90C3: mov word ptr [ebp - 0x54], 0 */
    U16((ebp + 0xFFFFFFACu), 0) = (uint16_t)(0x0u);
    /* C90C9: mov dword ptr [ebp - 0x18], 0x73bf04 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x73BF04u);
    /* C90D0: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* C90D5: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C90D8: jmp 0xc9218 */
    goto L_C9218;
L_C90DD: ;
    /* C90DD: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C90E0: jne 0xc9187 */
    if (CC_NE(fl)) goto L_C9187;
    /* C90E6: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* C90EC: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C90EF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C90F1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* C90F3: jle 0xc9108 */
    if (CC_LE(fl)) goto L_C9108;
L_C90F5: ;
    /* C90F5: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* C90FC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C90FE: je 0xc9103 */
    if (CC_E(fl)) goto L_C9103;
    /* C9100: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
L_C9103: ;
    /* C9103: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C9104: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* C9106: jl 0xc90f5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C90F5; }
L_C9108: ;
    /* C9108: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* C910E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C9110: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* C9112: jle 0xc912c */
    if (CC_LE(fl)) goto L_C912C;
    /* C9114: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
    /* C9119: lea esp, [esp] */
    esp = (esp);
L_C9120: ;
    /* C9120: cmp edi, dword ptr [ecx] */
    (void)lf_sub(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* C9122: je 0xc917a */
    if (CC_E(fl)) goto L_C917A;
    /* C9124: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C9125: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* C9128: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* C912A: jl 0xc9120 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C9120; }
L_C912C: ;
    /* C912C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_C912E: ;
    /* C912E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C9134: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C9137: mov edi, dword ptr [edx + 0xbc0] */
    edi = U32((edx + 0xBC0u), 0);
    /* C913D: lea edx, [eax + 4] */
    edx = (eax + 0x4u);
    /* C9140: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* C9142: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* C9145: mov dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x0u);
    /* C914C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* C9151: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* C9154: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C9157: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C9159: jne 0xc915e */
    if (CC_NE(fl)) goto L_C915E;
    /* C915B: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
L_C915E: ;
    /* C915E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C9160: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C9162: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9163: lea eax, [ebp - 0xd4] */
    eax = (ebp + 0xFFFFFF2Cu);
    /* C9169: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C916A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C916B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C916D: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* C9172: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C9175: jmp 0xc9218 */
    goto L_C9218;
L_C917A: ;
    /* C917A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* C917D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C9180: add eax, 0x5a3530 */
    eax = lf_add(&fl, eax, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* C9185: jmp 0xc912e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_C912E; }
L_C9187: ;
    /* C9187: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C918D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C9190: mov ecx, dword ptr [edx + 0x2824] */
    ecx = U32((edx + 0x2824u), 0);
    /* C9196: lea eax, [ebp - 0xd4] */
    eax = (ebp + 0xFFFFFF2Cu);
    /* C919C: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* C91A1: jmp 0xc9218 */
    goto L_C9218;
L_C91A3: ;
    /* C91A3: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C91A6: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C91AC: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C91AF: jge 0xc91e9 */
    if (CC_GE(fl)) goto L_C91E9;
    /* C91B1: mov ecx, dword ptr [edx + 0xbc0] */
    ecx = U32((edx + 0xBC0u), 0);
    /* C91B7: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C91BD: add eax, 0x73bf04 */
    eax = lf_add(&fl, eax, 0x73BF04u, 0xFFFFFFFFu, 0x80000000u);
    /* C91C2: mov word ptr [ebp - 0x54], 0 */
    U16((ebp + 0xFFFFFFACu), 0) = (uint16_t)(0x0u);
    /* C91C8: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* C91CB: jne 0xc91d0 */
    if (CC_NE(fl)) goto L_C91D0;
    /* C91CD: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
L_C91D0: ;
    /* C91D0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C91D2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C91D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C91D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C91D6: lea eax, [ebp - 0xd4] */
    eax = (ebp + 0xFFFFFF2Cu);
    /* C91DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C91DD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C91DF: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* C91E4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C91E7: jmp 0xc9218 */
    goto L_C9218;
L_C91E9: ;
    /* C91E9: mov eax, dword ptr [edx + 0x2824] */
    eax = U32((edx + 0x2824u), 0);
    /* C91EF: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* C91F2: mov word ptr [ebp - 0xd4], dx */
    U16((ebp + 0xFFFFFF2Cu), 0) = (uint16_t)(LO16(edx));
    /* C91F9: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C91FD: lea ecx, [ebp - 0xd4] */
    ecx = (ebp + 0xFFFFFF2Cu);
    /* C9203: je 0xc9218 */
    if (CC_E(fl)) goto L_C9218;
L_C9205: ;
    /* C9205: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* C9209: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C920C: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C920F: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* C9212: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C9216: jne 0xc9205 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C9205; }
L_C9218: ;
    /* C9218: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C921A: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* C921C: lea ecx, [ebp - 0xd4] */
    ecx = (ebp + 0xFFFFFF2Cu);
    /* C9222: mov eax, esi */
    eax = esi;
    /* C9224: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C9229: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* C922C: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* C9232: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C9236: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C9239: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C923A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C923D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C9242: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C9247: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C924A: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* C924F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C9251: push 0x42300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42300000u;
    /* C9256: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C9258: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C925A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C925C: mov edi, eax */
    edi = eax;
    /* C925E: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* C9263: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C926B: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C9270: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* C9273: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C9278: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9280: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9281: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* C9284: mov dword ptr [ebx + 0x14], edi */
    U32((ebx + 0x14u), 0) = (uint32_t)(edi);
    /* C9287: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C928C: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C9291: movss xmm0, dword ptr [0x570b10] */
    xm0.u[0] = U32(0x00570B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9299: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C929A: mov ecx, esi */
    ecx = esi;
    /* C929C: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C92A1: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* C92A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C92A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C92A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C92A9: mov esp, ebp */
    esp = ebp;
    /* C92AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C92AC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
