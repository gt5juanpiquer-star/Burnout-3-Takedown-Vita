/* 0x00141490 — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00140D30` / `FUN_00141150` / `FUN_0013F2C0`). || ### 9.3 Takedown Stingers & HUD Callout Audio (`FUN_001407B0`, `FUN_00140D30`, `FUN_00141150`, `FUN_0013F2C0`) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00141490(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3195);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_141490: ;
    /* 141490: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141491: cmp eax, 0x63 */
    (void)lf_sub(&fl, eax, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 141494: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14149C: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1414A1: ja 0x141513 */
    if (CC_A(fl)) goto L_141513;
    /* 1414A3: movzx eax, byte ptr [eax + 0x141588] */
    eax = U8((eax + 0x141588u), 0);
    /* 1414AA: jmp dword ptr [eax*4 + 0x14156c] */
    switch (eax) {
    case 0: goto L_1414E6;
    case 1: goto L_1414B1;
    case 2: goto L_1414C0;
    case 3: goto L_1414CF;
    case 4: goto L_1414DE;
    case 5: goto L_1414ED;
    case 6: goto L_141513;
    default: goto Lret;
    }
L_1414B1: ;
    /* 1414B1: movss xmm0, dword ptr [0x3b2108] */
    xm0.u[0] = U32(0x003B2108u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1414B9: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1414BE: jmp 0x141513 */
    goto L_141513;
L_1414C0: ;
    /* 1414C0: movss xmm0, dword ptr [0x3b2104] */
    xm0.u[0] = U32(0x003B2104u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1414C8: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1414CD: jmp 0x141513 */
    goto L_141513;
L_1414CF: ;
    /* 1414CF: movss xmm0, dword ptr [0x3b2100] */
    xm0.u[0] = U32(0x003B2100u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1414D7: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1414DC: jmp 0x141513 */
    goto L_141513;
L_1414DE: ;
    /* 1414DE: movss xmm0, dword ptr [0x3b20fc] */
    xm0.u[0] = U32(0x003B20FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1414E6: ;
    /* 1414E6: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1414EB: jmp 0x141513 */
    goto L_141513;
L_1414ED: ;
    /* 1414ED: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 1414F0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1414F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1414F4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1414F9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1414FE: push 0xbcb1bd0d */
    esp -= 4;
    P_U32(esp, 0) = 0xBCB1BD0Du;
    /* 141503: push 0x8820000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8820000u;
    /* 141508: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 14150E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_141513: ;
    /* 141513: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 141516: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141517: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 14151B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14151D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14151F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141520: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141525: push 0xbcb1bd0d */
    esp -= 4;
    P_U32(esp, 0) = 0xBCB1BD0Du;
    /* 14152A: push 0x8820000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8820000u;
    /* 14152F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 141534: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 141537: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141539: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14153B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14153C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141541: push 0xbcb1bd0d */
    esp -= 4;
    P_U32(esp, 0) = 0xBCB1BD0Du;
    /* 141546: push 0x8820000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8820000u;
    /* 14154B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 141550: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141558: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 141560: movss dword ptr [0x40e4fc], xmm0 */
    U32(0x0040E4FCu, 0) = xm0.u[0];
    /* 141568: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 141569: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 14156A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
