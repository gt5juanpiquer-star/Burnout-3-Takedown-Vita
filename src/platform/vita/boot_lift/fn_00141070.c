/* 0x00141070 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00140D30` / `FUN_00141150` / `FUN_0013F2C0`). || ### 9.3 Takedown Stingers & HUD Callout Audio (`FUN_001407B0`, `FUN_00140D30`, `FUN_00141150`, `FUN_0013F2C0`) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00141070(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3191);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_141070: ;
    /* 141070: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141071: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 141074: ja 0x1410b2 */
    if (CC_A(fl)) goto L_1410B2;
    /* 141076: jmp dword ptr [eax*4 + 0x141118] */
    switch (eax) {
    case 0: goto L_14107D;
    case 1: goto L_141087;
    case 2: goto L_141091;
    case 3: goto L_14109B;
    case 4: goto L_1410A5;
    default: goto Lret;
    }
L_14107D: ;
    /* 14107D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141085: jmp 0x1410ad */
    goto L_1410AD;
L_141087: ;
    /* 141087: movss xmm0, dword ptr [0x3b2108] */
    xm0.u[0] = U32(0x003B2108u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14108F: jmp 0x1410ad */
    goto L_1410AD;
L_141091: ;
    /* 141091: movss xmm0, dword ptr [0x3b2104] */
    xm0.u[0] = U32(0x003B2104u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141099: jmp 0x1410ad */
    goto L_1410AD;
L_14109B: ;
    /* 14109B: movss xmm0, dword ptr [0x3b2100] */
    xm0.u[0] = U32(0x003B2100u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1410A3: jmp 0x1410ad */
    goto L_1410AD;
L_1410A5: ;
    /* 1410A5: movss xmm0, dword ptr [0x3b20fc] */
    xm0.u[0] = U32(0x003B20FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1410AD: ;
    /* 1410AD: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
L_1410B2: ;
    /* 1410B2: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1410B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1410B6: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 1410BA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1410BC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1410BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1410BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1410C0: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 1410C3: push 0xbcb1bcee */
    esp -= 4;
    P_U32(esp, 0) = 0xBCB1BCEEu;
    /* 1410C8: push 0xcd400000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCD400000u;
    /* 1410CD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1410D2: movss xmm0, dword ptr [esi + 0x38] */
    xm0.u[0] = U32((esi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1410D7: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 1410DF: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 1410E2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1410E4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1410E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1410E7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1410E8: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1410ED: push 0xbcb1bcee */
    esp -= 4;
    P_U32(esp, 0) = 0xBCB1BCEEu;
    /* 1410F2: push 0xcd400000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCD400000u;
    /* 1410F7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1410FC: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141104: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 14110C: movss dword ptr [0x40e4fc], xmm0 */
    U32(0x0040E4FCu, 0) = xm0.u[0];
    /* 141114: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 141115: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 141116: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
