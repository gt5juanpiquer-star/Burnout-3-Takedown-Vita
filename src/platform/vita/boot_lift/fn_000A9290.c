/* 0x000A9290 — elevado automáticamente de 216 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A9290(void)
{
    XB_COV(2372);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_A9290: ;
    /* A9290: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A9295: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A929A: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A929D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A929E: je 0xa92e7 */
    if (CC_E(fl)) goto L_A92E7;
    /* A92A0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A92A1: jne 0xa9367 */
    if (CC_NE(fl)) goto L_A9367;
    /* A92A7: mov cl, byte ptr [0x411942] */
    SET_LO8(ecx, U8(0x00411942u, 0));
    /* A92AD: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A92B5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A92B7: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* A92B9: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* A92C3: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* A92C8: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A92D0: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* A92DA: jne 0xa9367 */
    if (CC_NE(fl)) goto L_A9367;
    /* A92E0: mov ecx, 1 */
    ecx = 0x1u;
    /* A92E5: jmp 0xa9331 */
    goto L_A9331;
L_A92E7: ;
    /* A92E7: mov dl, byte ptr [0x411942] */
    SET_LO8(edx, U8(0x00411942u, 0));
    /* A92ED: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A92F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A92F7: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* A92F9: mov ecx, 1 */
    ecx = 0x1u;
    /* A92FE: mov byte ptr [0x57c0c2], al */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(eax));
    /* A9303: mov byte ptr [0x57c0c0], al */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(eax));
    /* A9308: mov byte ptr [0x57c0c1], cl */
    U8(0x0057C0C1u, 0) = (uint8_t)(LO8(ecx));
    /* A930E: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* A9318: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* A931D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A9325: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* A932F: jne 0xa9367 */
    if (CC_NE(fl)) goto L_A9367;
L_A9331: ;
    /* A9331: cmp byte ptr [0x411930], al */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(eax), 0xFFu, 0x80u);
    /* A9337: mov byte ptr [0x411942], cl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ecx));
    /* A933D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A933E: je 0xa9348 */
    if (CC_E(fl)) goto L_A9348;
    /* A9340: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A9345: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9346: jmp 0xa934e */
    goto L_A934E;
L_A9348: ;
    /* A9348: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9349: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
L_A934E: ;
    /* A934E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A9353: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A9358: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A935D: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A9362: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A9367: ;
    /* A9367: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
