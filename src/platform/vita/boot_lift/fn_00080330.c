/* 0x00080330 — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00021DE0(void);
extern void fn_00080560(void);
extern void fn_000CE1C0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_00141780(void);
extern void fn_001B31C0(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00080330(uint32_t esi)
{
    XB_COV(2035);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_80330: ;
    /* 80330: cmp dword ptr [esi + 8], 0xe */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 80334: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80335: jne 0x80409 */
    if (CC_NE(fl)) goto L_80409;
    /* 8033B: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 80341: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80343: cmp word ptr [ecx], ax */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 80346: je 0x80409 */
    if (CC_E(fl)) goto L_80409;
    /* 8034C: lea esp, [esp] */
    esp = (esp);
L_80350: ;
    /* 80350: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80351: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 80356: jne 0x80350 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_80350; }
    /* 80358: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8035A: je 0x80409 */
    if (CC_E(fl)) goto L_80409;
    /* 80360: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 80362: je 0x80376 */
    if (CC_E(fl)) goto L_80376;
    /* 80364: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 80369: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 8036B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8036E: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 80373: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_80376: ;
    /* 80376: mov al, byte ptr [esi + 4] */
    SET_LO8(eax, U8((esi + 0x4u), 0));
    /* 80379: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8037B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8037E: mov dword ptr [esi + 8], 5 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x5u);
    /* 80385: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 8038A: je 0x8039d */
    if (CC_E(fl)) goto L_8039D;
    /* 8038C: movsx eax, byte ptr [0x4ae59f] */
    eax = SX8(U8(0x004AE59Fu, 0));
    /* 80393: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 80396: mov byte ptr [0x4ae59f], 1 */
    U8(0x004AE59Fu, 0) = (uint8_t)(0x1u);
L_8039D: ;
    /* 8039D: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 803A3: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 803A6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 803A8: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 803AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 803AC: mov edx, 0x44ce68 */
    edx = 0x44CE68u;
    /* 803B1: call 0x21de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00021DE0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 803B6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 803B8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 803BA: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 803BF: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 803C4: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 803C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 803CB: je 0x803d7 */
    if (CC_E(fl)) goto L_803D7;
    /* 803CD: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 803D2: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_803D7: ;
    /* 803D7: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 803DD: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 803E0: mov ecx, dword ptr [eax + 0x2300] */
    ecx = U32((eax + 0x2300u), 0);
    /* 803E6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 803E8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 803EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 803EB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 803ED: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 803EF: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 803F4: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 803F9: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 803FE: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 80403: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80404: jmp 0x141780 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    esp -= 4;
    goto Lret;
L_80409: ;
    /* 80409: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8040A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
