/* 0x000912B0 — elevado automáticamente de 2591 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000E3540(void);
extern void fn_001B3000(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000912B0(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2191);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_912B0: ;
    /* 912B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 912B1: mov ebp, esp */
    ebp = esp;
    /* 912B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 912B6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 912B9: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 912C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 912C4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 912C5: jne 0x912d8 */
    if (CC_NE(fl)) goto L_912D8;
    /* 912C7: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 912CC: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 912D1: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_912D8: ;
    /* 912D8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 912DB: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 912E1: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 912E8: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 912F0: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 912FA: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 912FD: mov esi, 5 */
    esi = 0x5u;
L_91302: ;
    /* 91302: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 91308: mov edx, ecx */
    edx = ecx;
    /* 9130A: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 9130D: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 91313: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 91315: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 91318: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 91319: jne 0x91302 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_91302; }
    /* 9131B: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 91320: mov ecx, eax */
    ecx = eax;
    /* 91322: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 91325: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9132A: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 9132D: mov dword ptr [ebx + 0x4c], ecx */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 91330: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91332: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 91337: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9133A: mov eax, 0xe */
    eax = 0xEu;
    /* 9133F: je 0x91366 */
    if (CC_E(fl)) goto L_91366;
    /* 91341: mov edx, dword ptr [ecx + 0xf68] */
    edx = U32((ecx + 0xF68u), 0);
    /* 91347: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91348: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 9134D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 91352: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 91355: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 91357: mov edx, 0x567d84 */
    edx = 0x567D84u;
    /* 9135C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 91361: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 91364: jmp 0x91377 */
    goto L_91377;
L_91366: ;
    /* 91366: mov edx, dword ptr [ecx + 0x102c] */
    edx = U32((ecx + 0x102Cu), 0);
    /* 9136C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9136D: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 91372: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_91377: ;
    /* 91377: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91379: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 9137E: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 91383: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91385: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 9138A: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 9138F: mov edx, 3 */
    edx = 0x3u;
    /* 91394: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 91399: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 9139E: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 913A3: mov edi, 0x57c320 */
    edi = 0x57C320u;
    /* 913A8: lea esi, [ebx + 4] */
    esi = (ebx + 0x4u);
    /* 913AB: jmp 0x913b0 */
    goto L_913B0;
L_913B0: ;
    /* 913B0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 913B2: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 913B4: mov edx, edi */
    edx = edi;
    /* 913B6: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 913BB: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 913BE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 913C1: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 913C4: cmp edi, 0x57c370 */
    (void)lf_sub(&fl, edi, 0x57C370u, 0xFFFFFFFFu, 0x80000000u);
    /* 913CA: jl 0x913b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_913B0; }
    /* 913CC: mov word ptr [ebx + 0x48], 0 */
    U16((ebx + 0x48u), 0) = (uint16_t)(0x0u);
    /* 913D2: mov word ptr [ebx + 0x4a], 6 */
    U16((ebx + 0x4Au), 0) = (uint16_t)(0x6u);
    /* 913D8: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 913DB: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* 913DE: mov byte ptr [ebx + 0x1c], 0 */
    U8((ebx + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 913E2: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 913E5: mov dword ptr [ebx + 0x20], edx */
    U32((ebx + 0x20u), 0) = (uint32_t)(edx);
    /* 913E8: mov byte ptr [ebx + 0x24], 0 */
    U8((ebx + 0x24u), 0) = (uint8_t)(0x0u);
    /* 913EC: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 913EF: mov dword ptr [ebx + 0x28], edx */
    U32((ebx + 0x28u), 0) = (uint32_t)(edx);
    /* 913F2: mov byte ptr [ebx + 0x2c], 0 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 913F6: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 913F9: mov dword ptr [ebx + 0x30], edx */
    U32((ebx + 0x30u), 0) = (uint32_t)(edx);
    /* 913FC: movss xmm0, dword ptr [0x56e7a4] */
    xm0.u[0] = U32(0x0056E7A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 91404: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 9140C: subss xmm0, dword ptr [0x35c2bc] */
    xm0.f[0] = xm0.f[0] - F32(0x0035C2BCu, 0);
    /* 91414: mov byte ptr [ebx + 0x34], 0 */
    U8((ebx + 0x34u), 0) = (uint8_t)(0x0u);
    /* 91418: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 9141B: mov dword ptr [ebx + 0x38], edx */
    U32((ebx + 0x38u), 0) = (uint32_t)(edx);
    /* 9141E: mov byte ptr [ebx + 0x3c], 0 */
    U8((ebx + 0x3Cu), 0) = (uint8_t)(0x0u);
    /* 91422: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 91428: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9142B: mov edx, dword ptr [edx + 0xff0] */
    edx = U32((edx + 0xFF0u), 0);
    /* 91431: lea eax, [ebx + 0x48] */
    eax = (ebx + 0x48u);
    /* 91434: movss xmm5, dword ptr [0x571c5c] */
    xm5.u[0] = U32(0x00571C5Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9143C: lea ecx, [ebx + 0x18] */
    ecx = (ebx + 0x18u);
    /* 9143F: movss xmm1, dword ptr [0x571c54] */
    xm1.u[0] = U32(0x00571C54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 91447: mov dword ptr [ebx + 0x40], edx */
    U32((ebx + 0x40u), 0) = (uint32_t)(edx);
    /* 9144A: mov byte ptr [ebx + 0x44], 0 */
    U8((ebx + 0x44u), 0) = (uint8_t)(0x0u);
    /* 9144E: movsx esi, word ptr [0x550f84] */
    esi = SX16(U16(0x00550F84u, 0));
    /* 91455: mov edx, dword ptr [0x557df4] */
    edx = U32(0x00557DF4u, 0);
    /* 9145B: movss dword ptr [0x550fcc], xmm0 */
    U32(0x00550FCCu, 0) = xm0.u[0];
    /* 91463: movss xmm0, dword ptr [0x571d18] */
    xm0.u[0] = U32(0x00571D18u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9146B: movss dword ptr [0x550fc4], xmm0 */
    U32(0x00550FC4u, 0) = xm0.u[0];
    /* 91473: movss xmm0, dword ptr [0x571cd0] */
    xm0.u[0] = U32(0x00571CD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9147B: movss dword ptr [0x550fc0], xmm0 */
    U32(0x00550FC0u, 0) = xm0.u[0];
    /* 91483: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9148B: movss dword ptr [0x550fc8], xmm0 */
    U32(0x00550FC8u, 0) = xm0.u[0];
    /* 91493: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 91497: lea edx, [esi + 1] */
    edx = (esi + 0x1u);
    /* 9149A: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 9149D: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 914A5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 914A9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 914B1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 914B3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 914B6: mov byte ptr [0x550f86], 1 */
    U8(0x00550F86u, 0) = (uint8_t)(0x1u);
    /* 914BD: mov byte ptr [0x550f87], 0 */
    U8(0x00550F87u, 0) = (uint8_t)(0x0u);
    /* 914C4: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 914C8: mov byte ptr [0x550fd4], 5 */
    U8(0x00550FD4u, 0) = (uint8_t)(0x5u);
    /* 914CF: mov dword ptr [0x550f88], eax */
    U32(0x00550F88u, 0) = (uint32_t)(eax);
    /* 914D4: mov dword ptr [0x550f8c], ecx */
    U32(0x00550F8Cu, 0) = (uint32_t)(ecx);
    /* 914DA: mov byte ptr [0x550fd6], 0 */
    U8(0x00550FD6u, 0) = (uint8_t)(0x0u);
    /* 914E1: mov byte ptr [0x550fd5], 2 */
    U8(0x00550FD5u, 0) = (uint8_t)(0x2u);
    /* 914E8: mov dword ptr [0x550fb8], 0xffffffff */
    U32(0x00550FB8u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 914F2: movss dword ptr [0x550fbc], xmm1 */
    U32(0x00550FBCu, 0) = xm1.u[0];
    /* 914FA: movss dword ptr [0x550fd0], xmm0 */
    U32(0x00550FD0u, 0) = xm0.u[0];
    /* 91502: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 91506: jmp 0x91510 */
    goto L_91510;
L_91510: ;
    /* 91510: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* 91515: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 91519: lea edx, [eax + ecx + 4] */
    edx = (eax + ecx + 0x4u);
    /* 9151D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 9151F: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 91522: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 91524: je 0x9154f */
    if (CC_E(fl)) goto L_9154F;
    /* 91526: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 91528: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 9152B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 9152D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9152F: je 0x91538 */
    if (CC_E(fl)) goto L_91538;
    /* 91531: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_91538: ;
    /* 91538: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 9153B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9153D: jne 0x91543 */
    if (CC_NE(fl)) goto L_91543;
    /* 9153F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91541: jmp 0x91548 */
    goto L_91548;
L_91543: ;
    /* 91543: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91545: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_91548: ;
    /* 91548: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 9154C: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_9154F: ;
    /* 9154F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 91553: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91556: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* 91559: mov dword ptr [edi*4 + 0x550f90], eax */
    U32((edi * 4 + 0x550F90u), 0) = (uint32_t)(eax);
    /* 91560: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91561: mov eax, 0x550f7c */
    eax = 0x550F7Cu;
    /* 91566: call 0xe3540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000E3540)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 9156B: movsx eax, byte ptr [0x550fd4] */
    eax = SX8(U8(0x00550FD4u, 0));
    /* 91572: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 91573: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 91575: jl 0x91510 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_91510; }
    /* 91577: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 9157D: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 91580: lea edx, [ecx + esi + 4] */
    edx = (ecx + esi + 0x4u);
    /* 91584: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 91586: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 91589: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9158B: je 0x915b2 */
    if (CC_E(fl)) goto L_915B2;
    /* 9158D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 9158F: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 91592: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 91594: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 91596: je 0x9159f */
    if (CC_E(fl)) goto L_9159F;
    /* 91598: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_9159F: ;
    /* 9159F: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 915A2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 915A4: jne 0x915aa */
    if (CC_NE(fl)) goto L_915AA;
    /* 915A6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 915A8: jmp 0x915af */
    goto L_915AF;
L_915AA: ;
    /* 915AA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 915AC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_915AF: ;
    /* 915AF: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_915B2: ;
    /* 915B2: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 915B6: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 915B9: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* 915BC: mov dword ptr [0x550fac], eax */
    U32(0x00550FACu, 0) = (uint32_t)(eax);
    /* 915C1: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* 915C6: mov ecx, dword ptr [eax + esi + 4] */
    ecx = U32((eax + esi + 0x4u), 0);
    /* 915CA: lea edx, [eax + esi + 4] */
    edx = (eax + esi + 0x4u);
    /* 915CE: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 915D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 915D3: je 0x915fa */
    if (CC_E(fl)) goto L_915FA;
    /* 915D5: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 915D7: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 915DA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 915DC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 915DE: je 0x915e7 */
    if (CC_E(fl)) goto L_915E7;
    /* 915E0: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_915E7: ;
    /* 915E7: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 915EA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 915EC: jne 0x915f2 */
    if (CC_NE(fl)) goto L_915F2;
    /* 915EE: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 915F0: jmp 0x915f7 */
    goto L_915F7;
L_915F2: ;
    /* 915F2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 915F4: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_915F7: ;
    /* 915F7: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_915FA: ;
    /* 915FA: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 915FE: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91601: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 91604: movsx edx, byte ptr [0x550fd4] */
    edx = SX8(U8(0x00550FD4u, 0));
    /* 9160B: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* 91612: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 91613: mov dword ptr [0x550fb0], eax */
    U32(0x00550FB0u, 0) = (uint32_t)(eax);
    /* 91618: mov eax, dword ptr [0x550f88] */
    eax = U32(0x00550F88u, 0);
    /* 9161D: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 91621: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 91625: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 91629: mulss xmm0, dword ptr [0x3b1aa0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA0u, 0);
    /* 91631: addss xmm0, dword ptr [0x550fbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00550FBCu, 0);
    /* 91639: subss xmm0, dword ptr [0x571cbc] */
    xm0.f[0] = xm0.f[0] - F32(0x00571CBCu, 0);
    /* 91641: jne 0x9164a */
    if (CC_NE(fl)) goto L_9164A;
    /* 91643: movaps xmm2, xmmword ptr [0x557c60] */
    lf_load_ps(&xm2, 0x00557C60u);
L_9164A: ;
    /* 9164A: mov ecx, dword ptr [0x550fac] */
    ecx = U32(0x00550FACu, 0);
    /* 91650: mov edx, dword ptr [0x464a14] */
    edx = U32(0x00464A14u, 0);
    /* 91656: movss xmm1, dword ptr [0x550fc4] */
    xm1.u[0] = U32(0x00550FC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9165E: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 91661: movss xmm7, dword ptr [0x3b1e74] */
    xm7.u[0] = U32(0x003B1E74u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 91669: movss xmm6, dword ptr [0x3b2350] */
    xm6.u[0] = U32(0x003B2350u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 91671: mov dword ptr [ecx + 0x34], 0 */
    U32((ecx + 0x34u), 0) = (uint32_t)(0x0u);
    /* 91678: mov edx, dword ptr [0x557b40] */
    edx = U32(0x00557B40u, 0);
    /* 9167E: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 91681: mov edx, dword ptr [0x557b44] */
    edx = U32(0x00557B44u, 0);
    /* 91687: mov eax, ecx */
    eax = ecx;
    /* 91689: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
    /* 9168C: mov edx, dword ptr [0x557b48] */
    edx = U32(0x00557B48u, 0);
    /* 91692: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 91695: movss xmm4, dword ptr [0x3b07bc] */
    xm4.u[0] = U32(0x003B07BCu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 9169D: movss xmm3, dword ptr [0x3b201c] */
    xm3.u[0] = U32(0x003B201Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 916A5: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 916A8: mov edx, dword ptr [0x557b4c] */
    edx = U32(0x00557B4Cu, 0);
    /* 916AE: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 916B1: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* 916B7: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 916BB: movss dword ptr [esp + 0x20], xmm6 */
    P_U32((esp + 0x20u), 0) = xm6.u[0];
    /* 916C1: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 916C5: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 916C9: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* 916CF: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 916D3: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 916D9: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 916DF: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 916E3: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 916E6: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 916EC: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 916F0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 916F2: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 916F8: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 916FC: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 916FF: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 91705: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 91709: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 9170C: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* 91710: mov edx, 0x1c1e20 */
    edx = 0x1C1E20u;
    /* 91715: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 91718: movsx eax, byte ptr [0x550fd4] */
    eax = SX8(U8(0x00550FD4u, 0));
    /* 9171F: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* 91726: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 91727: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 9172B: mov eax, dword ptr [0x550f88] */
    eax = U32(0x00550F88u, 0);
    /* 91730: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* 91734: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 91737: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 9173B: addss xmm0, dword ptr [0x550fbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00550FBCu, 0);
    /* 91743: addss xmm0, dword ptr [0x571cbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00571CBCu, 0);
    /* 9174B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9174C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9174E: jne 0x91757 */
    if (CC_NE(fl)) goto L_91757;
    /* 91750: movaps xmm2, xmmword ptr [0x557c60] */
    lf_load_ps(&xm2, 0x00557C60u);
L_91757: ;
    /* 91757: mov ecx, dword ptr [0x550fb0] */
    ecx = U32(0x00550FB0u, 0);
    /* 9175D: mov edi, dword ptr [0x464a14] */
    edi = U32(0x00464A14u, 0);
    /* 91763: movss xmm1, dword ptr [0x550fc4] */
    xm1.u[0] = U32(0x00550FC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9176B: mov dword ptr [ecx + 0x30], edi */
    U32((ecx + 0x30u), 0) = (uint32_t)(edi);
    /* 9176E: mov dword ptr [ecx + 0x34], 0 */
    U32((ecx + 0x34u), 0) = (uint32_t)(0x0u);
    /* 91775: mov edi, dword ptr [0x557b50] */
    edi = U32(0x00557B50u, 0);
    /* 9177B: mov eax, ecx */
    eax = ecx;
    /* 9177D: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 91780: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 91782: mov edi, dword ptr [0x557b54] */
    edi = U32(0x00557B54u, 0);
    /* 91788: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 9178B: mov edi, dword ptr [0x557b58] */
    edi = U32(0x00557B58u, 0);
    /* 91791: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
    /* 91794: mov edi, dword ptr [0x557b5c] */
    edi = U32(0x00557B5Cu, 0);
    /* 9179A: mov dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(edi);
    /* 9179D: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* 917A3: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 917A7: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 917AB: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 917B1: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* 917B7: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 917BB: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 917BF: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 917C5: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 917CB: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 917CF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 917D1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 917D7: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 917DB: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 917DE: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 917E4: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 917E8: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 917EB: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 917F1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 917F5: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 917F8: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* 917FC: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 917FF: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 91805: mov ecx, dword ptr [edx + esi + 4] */
    ecx = U32((edx + esi + 0x4u), 0);
    /* 91809: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 9180C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9180E: lea edx, [edx + esi + 4] */
    edx = (edx + esi + 0x4u);
    /* 91812: je 0x91839 */
    if (CC_E(fl)) goto L_91839;
    /* 91814: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 91816: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 91819: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 9181B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9181D: je 0x91826 */
    if (CC_E(fl)) goto L_91826;
    /* 9181F: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_91826: ;
    /* 91826: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 91829: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9182B: jne 0x91831 */
    if (CC_NE(fl)) goto L_91831;
    /* 9182D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 9182F: jmp 0x91836 */
    goto L_91836;
L_91831: ;
    /* 91831: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91833: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_91836: ;
    /* 91836: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_91839: ;
    /* 91839: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 9183D: movss xmm1, dword ptr [0x571c78] */
    xm1.u[0] = U32(0x00571C78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 91845: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 91848: movsx ecx, byte ptr [0x550fd5] */
    ecx = SX8(U8(0x00550FD5u, 0));
    /* 9184F: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91852: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 9185A: mov dword ptr [0x550fb4], eax */
    U32(0x00550FB4u, 0) = (uint32_t)(eax);
    /* 9185F: mov edx, dword ptr [ecx*4 + 0x550f90] */
    edx = U32((ecx * 4 + 0x550F90u), 0);
    /* 91866: movss xmm4, dword ptr [edx + 8] */
    xm4.u[0] = U32((edx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 9186B: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 9186E: addss xmm2, dword ptr [0x571d00] */
    xm2.f[0] = xm2.f[0] + F32(0x00571D00u, 0);
    /* 91876: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 91879: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 9187D: mulss xmm0, dword ptr [0x3b1aa0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA0u, 0);
    /* 91885: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 91889: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 9188C: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 91890: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 91894: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 91898: movss xmm5, dword ptr [0x550fc8] */
    xm5.u[0] = U32(0x00550FC8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 918A0: addss xmm2, dword ptr [0x550fbc] */
    xm2.f[0] = xm2.f[0] + F32(0x00550FBCu, 0);
    /* 918A8: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 918B0: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 918B3: addss xmm1, dword ptr [0x3b22c0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B22C0u, 0);
    /* 918BB: mulss xmm3, dword ptr [0x3b1a64] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A64u, 0);
    /* 918C3: divss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] / xm1.f[0];
    /* 918C7: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 918CB: movss xmm4, dword ptr [0x550fc0] */
    xm4.u[0] = U32(0x00550FC0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 918D3: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* 918D9: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 918DD: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 918E5: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 918E9: movss xmm5, dword ptr [0x409c54] */
    xm5.u[0] = U32(0x00409C54u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 918F1: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* 918F6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 918F9: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 918FC: divss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] / xm5.f[0];
    /* 91900: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* 91906: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 9190A: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 9190D: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 91913: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 91919: mulss xmm5, dword ptr [0x3b1a44] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1A44u, 0);
    /* 91921: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 91925: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 9192B: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 9192F: movss dword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0];
    /* 91934: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* 9193A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 9193E: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 91942: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* 91948: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 9194C: subss xmm2, dword ptr [esp + 0x24] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x24u), 0);
    /* 91952: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 91958: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 9195C: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 91962: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 91966: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91968: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 9196C: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 9196F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 91973: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 91976: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 91979: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* 91980: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 91984: mov dword ptr [eax + 0x3c], 0xfbd00 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xFBD00u);
    /* 9198B: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 9198E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 91990: movss xmm6, dword ptr [0x405118] */
    xm6.u[0] = U32(0x00405118u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 91998: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 9199E: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 919A4: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 919AC: je 0x91ad4 */
    if (CC_E(fl)) goto L_91AD4;
    /* 919B2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 919B7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 919BA: mov esi, dword ptr [ecx + 0x1054] */
    esi = U32((ecx + 0x1054u), 0);
    /* 919C0: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* 919C5: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 919C9: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* 919CF: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 919D3: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 919D7: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 919DB: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* 919E1: movsx edx, word ptr [0x554d28] */
    edx = SX16(U16(0x00554D28u, 0));
    /* 919E8: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* 919ED: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 919F0: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 919F6: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 919FC: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* 91A01: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 91A04: lea edx, [edx + eax + 0x14] */
    edx = (edx + eax + 0x14u);
    /* 91A08: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 91A0F: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 91A16: mov dword ptr [0x572160], ecx */
    U32(0x00572160u, 0) = (uint32_t)(ecx);
    /* 91A1C: movss dword ptr [0x57215c], xmm7 */
    U32(0x0057215Cu, 0) = xm7.u[0];
    /* 91A24: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 91A2C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 91A2E: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 91A31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 91A33: je 0x91a5a */
    if (CC_E(fl)) goto L_91A5A;
    /* 91A35: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 91A37: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 91A3A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 91A3C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 91A3E: je 0x91a47 */
    if (CC_E(fl)) goto L_91A47;
    /* 91A40: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_91A47: ;
    /* 91A47: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 91A4A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 91A4C: jne 0x91a52 */
    if (CC_NE(fl)) goto L_91A52;
    /* 91A4E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91A50: jmp 0x91a57 */
    goto L_91A57;
L_91A52: ;
    /* 91A52: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91A54: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_91A57: ;
    /* 91A57: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_91A5A: ;
    /* 91A5A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 91A5E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91A60: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 91A62: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 91A67: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91A68: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 91A6D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91A70: push 0x405108 */
    esp -= 4;
    P_U32(esp, 0) = 0x405108u;
    /* 91A75: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 91A78: push 0x405100 */
    esp -= 4;
    P_U32(esp, 0) = 0x405100u;
    /* 91A7D: mov esi, eax */
    esi = eax;
    /* 91A7F: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 91A84: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 91A89: movsx edx, word ptr [0x554d28] */
    edx = SX16(U16(0x00554D28u, 0));
    /* 91A90: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* 91A95: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 91A98: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 91A9A: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* 91A9E: mov dword ptr [0x554d54], esi */
    U32(0x00554D54u, 0) = (uint32_t)(esi);
    /* 91AA4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 91AA6: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 91AA9: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 91AAB: jne 0x91ab4 */
    if (CC_NE(fl)) goto L_91AB4;
L_91AAD: ;
    /* 91AAD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 91AAF: jmp 0x91be1 */
    goto L_91BE1;
L_91AB4: ;
    /* 91AB4: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 91AB6: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 91AB9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 91ABB: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 91ABD: je 0x91ac2 */
    if (CC_E(fl)) goto L_91AC2;
    /* 91ABF: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_91AC2: ;
    /* 91AC2: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 91AC5: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 91AC7: jne 0x91bd9 */
    if (CC_NE(fl)) goto L_91BD9;
    /* 91ACD: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 91ACF: jmp 0x91bde */
    goto L_91BDE;
L_91AD4: ;
    /* 91AD4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 91ADA: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 91ADD: mov esi, dword ptr [eax + 0xfec] */
    esi = U32((eax + 0xFECu), 0);
    /* 91AE3: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 91AE7: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* 91AEC: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 91AF0: mov dword ptr [0x572150], ecx */
    U32(0x00572150u, 0) = (uint32_t)(ecx);
    /* 91AF6: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* 91AFD: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 91B01: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 91B05: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 91B0A: mov dword ptr [0x572154], edx */
    U32(0x00572154u, 0) = (uint32_t)(edx);
    /* 91B10: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 91B16: mov dword ptr [0x572160], eax */
    U32(0x00572160u, 0) = (uint32_t)(eax);
    /* 91B1B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 91B1E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 91B21: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 91B28: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 91B2F: movss dword ptr [0x57215c], xmm7 */
    U32(0x0057215Cu, 0) = xm7.u[0];
    /* 91B37: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 91B3F: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 91B45: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 91B4B: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* 91B4F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 91B51: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 91B54: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 91B56: je 0x91b7d */
    if (CC_E(fl)) goto L_91B7D;
    /* 91B58: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 91B5A: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 91B5D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 91B5F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 91B61: je 0x91b6a */
    if (CC_E(fl)) goto L_91B6A;
    /* 91B63: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_91B6A: ;
    /* 91B6A: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 91B6D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 91B6F: jne 0x91b75 */
    if (CC_NE(fl)) goto L_91B75;
    /* 91B71: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91B73: jmp 0x91b7a */
    goto L_91B7A;
L_91B75: ;
    /* 91B75: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91B77: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_91B7A: ;
    /* 91B7A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_91B7D: ;
    /* 91B7D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 91B81: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91B83: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 91B85: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 91B8A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91B8B: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 91B90: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91B93: push 0x405108 */
    esp -= 4;
    P_U32(esp, 0) = 0x405108u;
    /* 91B98: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 91B9B: push 0x405100 */
    esp -= 4;
    P_U32(esp, 0) = 0x405100u;
    /* 91BA0: mov esi, eax */
    esi = eax;
    /* 91BA2: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 91BA7: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 91BAC: movsx edx, word ptr [0x554d28] */
    edx = SX16(U16(0x00554D28u, 0));
    /* 91BB3: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* 91BB8: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 91BBB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 91BBD: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* 91BC1: mov dword ptr [0x554d54], esi */
    U32(0x00554D54u, 0) = (uint32_t)(esi);
    /* 91BC7: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 91BC9: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 91BCC: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 91BCE: je 0x91aad */
    if (CC_E(fl)) { XB_PUNTO(); goto L_91AAD; }
    /* 91BD4: jmp 0x91ab4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_91AB4; }
L_91BD9: ;
    /* 91BD9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 91BDB: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_91BDE: ;
    /* 91BDE: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_91BE1: ;
    /* 91BE1: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 91BE5: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 91BE8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91BEB: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 91BF0: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 91BF3: divss xmm0, dword ptr [0x405118] */
    xm0.f[0] = xm0.f[0] / F32(0x00405118u, 0);
    /* 91BFB: divss xmm7, dword ptr [0x40511c] */
    xm7.f[0] = xm7.f[0] / F32(0x0040511Cu, 0);
    /* 91C03: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 91C09: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 91C0D: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 91C10: mov dword ptr [eax + 0x2c], esi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(esi);
    /* 91C13: mov dword ptr [eax + 0x28], 0x1b */
    U32((eax + 0x28u), 0) = (uint32_t)(0x1Bu);
    /* 91C1A: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* 91C20: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 91C24: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 91C27: movss xmm0, dword ptr [0x4a3290] */
    xm0.u[0] = U32(0x004A3290u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 91C2F: mulss xmm0, dword ptr [0x405118] */
    xm0.f[0] = xm0.f[0] * F32(0x00405118u, 0);
    /* 91C37: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 91C3D: movss xmm0, dword ptr [0x4a3294] */
    xm0.u[0] = U32(0x004A3294u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 91C45: mulss xmm0, dword ptr [0x40511c] */
    xm0.f[0] = xm0.f[0] * F32(0x0040511Cu, 0);
    /* 91C4D: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 91C51: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 91C57: movss xmm0, dword ptr [0x405110] */
    xm0.u[0] = U32(0x00405110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 91C5F: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 91C63: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 91C67: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 91C6D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 91C73: movss xmm0, dword ptr [0x405114] */
    xm0.u[0] = U32(0x00405114u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 91C7B: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 91C7F: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 91C83: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 91C89: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 91C8F: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 91C93: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 91C96: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 91C98: mov edx, dword ptr [0x405118] */
    edx = U32(0x00405118u, 0);
    /* 91C9E: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 91CA1: mov ecx, dword ptr [0x40511c] */
    ecx = U32(0x0040511Cu, 0);
    /* 91CA7: mov dl, byte ptr [ebp + 8] */
    SET_LO8(edx, U8((ebp + 0x8u), 0));
    /* 91CAA: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 91CAD: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* 91CB4: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 91CB8: mov dword ptr [eax + 0x3c], 0xfb200 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xFB200u);
    /* 91CBF: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 91CC4: mov byte ptr [ebx + 0x50], 0 */
    U8((ebx + 0x50u), 0) = (uint8_t)(0x0u);
    /* 91CC8: mov byte ptr [ebx + 0x51], dl */
    U8((ebx + 0x51u), 0) = (uint8_t)(LO8(edx));
    /* 91CCB: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 91CD0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91CD1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 91CD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91CD4: mov esp, ebp */
    esp = ebp;
    /* 91CD6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 91CD7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
