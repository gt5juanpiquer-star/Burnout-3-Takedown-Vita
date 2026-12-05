/* 0x00034130 — elevado automáticamente de 438 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — runs `FUN_00032DC0(12.0, env+0x90)` + `FUN_00033F20`, gated on `env+0x13C`. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D8110(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00034130(void)
{
    XB_COV(1506);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_34130: ;
    /* 34130: mov eax, dword ptr [0x45d544] */
    eax = U32(0x0045D544u, 0);
    /* 34135: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 3413A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3413D: mov dword ptr [0x4d9564], eax */
    U32(0x004D9564u, 0) = (uint32_t)(eax);
    /* 34142: mov dword ptr [0x4d957c], eax */
    U32(0x004D957Cu, 0) = (uint32_t)(eax);
    /* 34147: mov dword ptr [0x4d9594], eax */
    U32(0x004D9594u, 0) = (uint32_t)(eax);
    /* 3414C: mov dword ptr [0x4d95ac], eax */
    U32(0x004D95ACu, 0) = (uint32_t)(eax);
    /* 34151: mov eax, dword ptr [0x75e17c] */
    eax = U32(0x0075E17Cu, 0);
    /* 34156: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34157: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34159: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3415E: mov esi, 1 */
    esi = 0x1u;
    /* 34163: jne 0x3417c */
    if (CC_NE(fl)) goto L_3417C;
    /* 34165: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 34170: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34171: mov dword ptr [0x75e17c], esi */
    U32(0x0075E17Cu, 0) = (uint32_t)(esi);
    /* 34177: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3417C: ;
    /* 3417C: mov ecx, dword ptr [0x75e02c] */
    ecx = U32(0x0075E02Cu, 0);
    /* 34182: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34184: mov dword ptr [0x75da9c], esi */
    U32(0x0075DA9Cu, 0) = (uint32_t)(esi);
    /* 3418A: jne 0x341a3 */
    if (CC_NE(fl)) goto L_341A3;
    /* 3418C: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 34197: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34198: mov dword ptr [0x75e02c], esi */
    U32(0x0075E02Cu, 0) = (uint32_t)(esi);
    /* 3419E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_341A3: ;
    /* 341A3: mov ecx, dword ptr [0x75e030] */
    ecx = U32(0x0075E030u, 0);
    /* 341A9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341AB: mov dword ptr [0x75d94c], esi */
    U32(0x0075D94Cu, 0) = (uint32_t)(esi);
    /* 341B1: jne 0x341ca */
    if (CC_NE(fl)) goto L_341CA;
    /* 341B3: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 341BE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341BF: mov dword ptr [0x75e030], esi */
    U32(0x0075E030u, 0) = (uint32_t)(esi);
    /* 341C5: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_341CA: ;
    /* 341CA: mov ecx, dword ptr [0x75e038] */
    ecx = U32(0x0075E038u, 0);
    /* 341D0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341D2: mov dword ptr [0x75d950], 0 */
    U32(0x0075D950u, 0) = (uint32_t)(0x0u);
    /* 341DC: jne 0x341f5 */
    if (CC_NE(fl)) goto L_341F5;
    /* 341DE: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 341E9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341EA: mov dword ptr [0x75e038], esi */
    U32(0x0075E038u, 0) = (uint32_t)(esi);
    /* 341F0: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_341F5: ;
    /* 341F5: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 341FB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341FD: mov dword ptr [0x75d958], esi */
    U32(0x0075D958u, 0) = (uint32_t)(esi);
    /* 34203: jne 0x3421c */
    if (CC_NE(fl)) goto L_3421C;
    /* 34205: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 34210: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34211: mov dword ptr [0x75e03c], esi */
    U32(0x0075E03Cu, 0) = (uint32_t)(esi);
    /* 34217: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3421C: ;
    /* 3421C: mov ecx, dword ptr [0x4d6980] */
    ecx = U32(0x004D6980u, 0);
    /* 34222: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34223: mov dword ptr [0x75d95c], esi */
    U32(0x0075D95Cu, 0) = (uint32_t)(esi);
    /* 34229: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3422E: mov edx, dword ptr [0x4d6984] */
    edx = U32(0x004D6984u, 0);
    /* 34234: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34235: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3423A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3423D: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 34242: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 34247: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 3424C: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 3424E: push 0x4d9558 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D9558u;
    /* 34253: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 34255: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 34257: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 3425C: mov eax, dword ptr [0x75e068] */
    eax = U32(0x0075E068u, 0);
    /* 34261: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34264: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34266: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3426B: jne 0x34284 */
    if (CC_NE(fl)) goto L_34284;
    /* 3426D: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 34278: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34279: mov dword ptr [0x75e068], esi */
    U32(0x0075E068u, 0) = (uint32_t)(esi);
    /* 3427F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_34284: ;
    /* 34284: mov ecx, dword ptr [0x75e038] */
    ecx = U32(0x0075E038u, 0);
    /* 3428A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3428C: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 34296: jne 0x342af */
    if (CC_NE(fl)) goto L_342AF;
    /* 34298: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 342A3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342A4: mov dword ptr [0x75e038], esi */
    U32(0x0075E038u, 0) = (uint32_t)(esi);
    /* 342AA: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_342AF: ;
    /* 342AF: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 342B5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 342B7: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 342C1: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 342CB: jne 0x342e4 */
    if (CC_NE(fl)) goto L_342E4;
    /* 342CD: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 342D8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342D9: mov dword ptr [0x75e03c], esi */
    U32(0x0075E03Cu, 0) = (uint32_t)(esi);
    /* 342DF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_342E4: ;
    /* 342E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 342E5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
