/* 0x0007F1E0 — elevado automáticamente de 226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CE1C0(void);
extern void fn_00141350(void);
extern void fn_001B31C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007F1E0(void)
{
    XB_COV(2027);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_0007F1E0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_7F1E0: ;
    /* 7F1E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F1E1: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 7F1E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7F1E9: cmp word ptr [ecx], ax */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 7F1EC: je 0x7f2c0 */
    if (CC_E(fl)) goto L_7F2C0;
L_7F1F2: ;
    /* 7F1F2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7F1F3: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7F1F8: jne 0x7f1f2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7F1F2; }
    /* 7F1FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7F1FC: je 0x7f2c0 */
    if (CC_E(fl)) goto L_7F2C0;
    /* 7F202: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 7F207: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 7F209: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F20C: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 7F211: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 7F216: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F219: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F21B: jne 0x7f250 */
    if (CC_NE(fl)) goto L_7F250;
    /* 7F21D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 7F222: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F224: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7F22B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F22D: je 0x7f233 */
    if (CC_E(fl)) goto L_7F233;
    /* 7F22F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F231: jmp 0x7f235 */
    goto L_7F235;
L_7F233: ;
    /* 7F233: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_7F235: ;
    /* 7F235: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7F23A: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7F23F: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7F244: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7F246: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7F24B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_7F250: ;
    /* 7F250: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F252: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F254: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7F259: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7F25E: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7F266: mov eax, 3 */
    eax = 0x3u;
    /* 7F26B: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 7F270: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 7F275: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 7F27A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F27C: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7F283: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7F28B: jne 0x7f2c0 */
    if (CC_NE(fl)) goto L_7F2C0;
    /* 7F28D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 7F292: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F294: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7F29B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F29D: je 0x7f2a3 */
    if (CC_E(fl)) goto L_7F2A3;
    /* 7F29F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F2A1: jmp 0x7f2a5 */
    goto L_7F2A5;
L_7F2A3: ;
    /* 7F2A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_7F2A5: ;
    /* 7F2A5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7F2AA: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7F2AF: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7F2B4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7F2B6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7F2BB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_7F2C0: ;
    /* 7F2C0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7F2C1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
