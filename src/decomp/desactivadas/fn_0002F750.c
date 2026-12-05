// @difftest args=s0:f32 ret=f32 calls=fn_00021B50:edi|fn_0003DBF0:esi,edi|fn_001C1310:edx,edi:f32|fn_001C1610:s0,s1,fs2,fs3,fs4,s5:pop|fn_001C6D80:eax|fn_001C72F0:|fn_001C76B0:|fn_001C7980:eax,s0,s1|fn_001C8280:eax,s0,s1,s2|fn_001D9640:s0|fn_0034C680:ecx,s0,s1,s2,s3,s4,s5:pop globales=D_004D68E0:k00700000 zonas=16 cases=1500 min=150 finitos=1 mascara=fn_001C1610.5:0,fn_001C7980.0:0,fn_001C7980.1:0,fn_001C8280.0:0,fn_001C8280.1:0,fn_001C8280.3:0
/* 0x0002F750 — elevado automáticamente de 2705 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_f_f_u)(uint32_t, uint32_t, float, float, float, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

float fn_0002F750(float a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 8;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
L_2F750: ;
    /* 2F750: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F751: mov ebp, esp */
    ebp = esp;
    /* 2F753: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F756: sub esp, 0x98 */
    esp = lf_sub(&fl, esp, 0x98u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F75C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F764: mov eax, dword ptr [0x754fe0] */
    eax = U32(0x00754FE0u, 0);
    /* 2F769: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2F76B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 2F76E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F76F: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F770: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 2F776: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 2F77C: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 2F782: movss dword ptr [esp + 0x5c], xmm0 */
    U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 2F788: movss dword ptr [esp + 8], xmm1 */
    U32((esp + 0x8u), 0) = xm1.u[0];
    /* 2F78E: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 2F794: jne 0x2f7b6 */
    if (CC_NE(fl)) goto L_2F7B6;
    /* 2F796: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F799: movss dword ptr [0x754fd8], xmm0 */
    U32(0x00754FD8u, 0) = xm0.u[0];
    /* 2F7A1: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F7A9: mov dword ptr [0x754fe0], eax */
    U32(0x00754FE0u, 0) = (uint32_t)(eax);
    /* 2F7AE: movss dword ptr [0x754fdc], xmm0 */
    U32(0x00754FDCu, 0) = xm0.u[0];
L_2F7B6: ;
    /* 2F7B6: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2F7B8: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F7C0: jne 0x2f7e2 */
    if (CC_NE(fl)) goto L_2F7E2;
    /* 2F7C2: movss xmm2, dword ptr [0x3a4dbc] */
    xm2.u[0] = U32(0x003A4DBCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2F7CA: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7CD: mov dword ptr [0x754fe0], eax */
    U32(0x00754FE0u, 0) = (uint32_t)(eax);
    /* 2F7D2: movss dword ptr [0x754fd0], xmm0 */
    U32(0x00754FD0u, 0) = xm0.u[0];
    /* 2F7DA: movss dword ptr [0x754fd4], xmm2 */
    U32(0x00754FD4u, 0) = xm2.u[0];
L_2F7E2: ;
    /* 2F7E2: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2F7E4: jne 0x2f806 */
    if (CC_NE(fl)) goto L_2F806;
    /* 2F7E6: movss xmm2, dword ptr [0x3b07c0] */
    xm2.u[0] = U32(0x003B07C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2F7EE: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7F1: mov dword ptr [0x754fe0], eax */
    U32(0x00754FE0u, 0) = (uint32_t)(eax);
    /* 2F7F6: movss dword ptr [0x754fc8], xmm0 */
    U32(0x00754FC8u, 0) = xm0.u[0];
    /* 2F7FE: movss dword ptr [0x754fcc], xmm2 */
    U32(0x00754FCCu, 0) = xm2.u[0];
L_2F806: ;
    /* 2F806: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 2F808: jne 0x2f82a */
    if (CC_NE(fl)) goto L_2F82A;
    /* 2F80A: movss xmm2, dword ptr [0x3b2128] */
    xm2.u[0] = U32(0x003B2128u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2F812: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F815: mov dword ptr [0x754fe0], eax */
    U32(0x00754FE0u, 0) = (uint32_t)(eax);
    /* 2F81A: movss dword ptr [0x754fc0], xmm0 */
    U32(0x00754FC0u, 0) = xm0.u[0];
    /* 2F822: movss dword ptr [0x754fc4], xmm2 */
    U32(0x00754FC4u, 0) = xm2.u[0];
L_2F82A: ;
    /* 2F82A: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 2F82C: jne 0x2f84e */
    if (CC_NE(fl)) goto L_2F84E;
    /* 2F82E: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F831: movss dword ptr [0x754fb8], xmm0 */
    U32(0x00754FB8u, 0) = xm0.u[0];
    /* 2F839: movss xmm0, dword ptr [0x3b23e4] */
    xm0.u[0] = U32(0x003B23E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F841: mov dword ptr [0x754fe0], eax */
    U32(0x00754FE0u, 0) = (uint32_t)(eax);
    /* 2F846: movss dword ptr [0x754fbc], xmm0 */
    U32(0x00754FBCu, 0) = xm0.u[0];
L_2F84E: ;
    /* 2F84E: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 2F850: jne 0x2f86a */
    if (CC_NE(fl)) goto L_2F86A;
    /* 2F852: movss xmm0, dword ptr [0x399080] */
    xm0.u[0] = U32(0x00399080u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F85A: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F85D: mov dword ptr [0x754fe0], eax */
    U32(0x00754FE0u, 0) = (uint32_t)(eax);
    /* 2F862: movss dword ptr [0x754fb0], xmm0 */
    U32(0x00754FB0u, 0) = xm0.u[0];
L_2F86A: ;
    /* 2F86A: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F86F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 2F872: jbe 0x2f87c */
    if (CC_BE(fl)) goto L_2F87C;
    /* 2F874: movss dword ptr [0x754b4c], xmm0 */
    U32(0x00754B4Cu, 0) = xm0.u[0];
L_2F87C: ;
    /* 2F87C: mov al, byte ptr [0x4d43c2] */
    SET_LO8(eax, U8(0x004D43C2u, 0));
    /* 2F881: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2F883: je 0x2f898 */
    if (CC_E(fl)) goto L_2F898;
    /* 2F885: mov al, byte ptr [0x5a3af9] */
    SET_LO8(eax, U8(0x005A3AF9u, 0));
    /* 2F88A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2F88C: jne 0x2f898 */
    if (CC_NE(fl)) goto L_2F898;
    /* 2F88E: mov edi, 0x4ae5cc */
    edi = 0x4AE5CCu;
    /* 2F893: call 0x21b50 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00021B50)(edi);
L_2F898: ;
    /* 2F898: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2F89A: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 2F89F: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2F8A1: push 0xf3 */
    esp -= 4;
    U32(esp, 0) = 0xF3u;
    /* 2F8A6: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2F8A8: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2F8AA: call 0x34c680 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_0034C680)(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 2F8AF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8B1: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 2F8B6: mov byte ptr [0x4d6ef0], 1 */
    U8(0x004D6EF0u, 0) = (uint8_t)(0x1u);
    /* 2F8BD: call 0x3dbf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0003DBF0)(esi, edi);
    /* 2F8C2: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001C76B0)();
    /* 2F8C7: movss xmm0, dword ptr [0x3b23e0] */
    xm0.u[0] = U32(0x003B23E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F8CF: movss xmm1, dword ptr [0x754fd4] */
    xm1.u[0] = U32(0x00754FD4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2F8D7: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 2F8DD: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 2F8E3: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F8EB: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 2F8F1: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F8F9: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2F8FF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F907: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 2F90D: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 2F912: mulps xmm0, xmmword ptr [esp + 0x50] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x50u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 2F917: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 2F91C: movss xmm0, dword ptr [0x754fdc] */
    xm0.u[0] = U32(0x00754FDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F924: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2F927: mulss xmm2, dword ptr [0x3b1c44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1C44u, 0);
    /* 2F92F: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 2F933: movss dword ptr [esp + 0x4c], xmm2 */
    U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* 2F939: mov esi, dword ptr [esp + 0x4c] */
    esi = U32((esp + 0x4Cu), 0);
    /* 2F93D: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F93E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F93F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F940: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 2F944: mov edx, 0x386abc */
    edx = 0x386ABCu;
    /* 2F949: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2F94E: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 2F953: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2F95B: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 2F95F: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 2F967: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F968: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 2F96C: mulss xmm1, dword ptr [0x754fd8] */
    xm1.f[0] = xm1.f[0] * F32(0x00754FD8u, 0);
    /* 2F974: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2F979: push 0x386abc */
    esp -= 4;
    U32(esp, 0) = 0x386ABCu;
    /* 2F97E: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F97F: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(U32(esp, 0), U32(esp, 4), F32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 2F984: movss xmm0, dword ptr [0x754fcc] */
    xm0.u[0] = U32(0x00754FCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F98C: mulss xmm0, dword ptr [0x754fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x00754FDCu, 0);
    /* 2F994: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 2F99A: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 2F99E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F99F: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F9A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F9A1: mov edx, 0x386acc */
    edx = 0x386ACCu;
    /* 2F9A6: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 2F9AB: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 2F9B0: mulss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x58u), 0);
    /* 2F9B6: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 2F9BE: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2F9C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F9C7: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 2F9CB: mulss xmm1, dword ptr [0x754fd8] */
    xm1.f[0] = xm1.f[0] * F32(0x00754FD8u, 0);
    /* 2F9D3: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2F9D8: push 0x386acc */
    esp -= 4;
    U32(esp, 0) = 0x386ACCu;
    /* 2F9DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F9DE: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(U32(esp, 0), U32(esp, 4), F32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 2F9E3: movss xmm0, dword ptr [0x754fc4] */
    xm0.u[0] = U32(0x00754FC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F9EB: mulss xmm0, dword ptr [0x754fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x00754FDCu, 0);
    /* 2F9F3: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 2F9F9: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 2F9FD: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F9FE: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2F9FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FA00: mov edx, 0x386ad8 */
    edx = 0x386AD8u;
    /* 2FA05: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 2FA0A: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 2FA0F: mulss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x58u), 0);
    /* 2FA15: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 2FA1D: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2FA25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FA26: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 2FA2A: mulss xmm1, dword ptr [0x754fd8] */
    xm1.f[0] = xm1.f[0] * F32(0x00754FD8u, 0);
    /* 2FA32: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2FA37: push 0x386ad8 */
    esp -= 4;
    U32(esp, 0) = 0x386AD8u;
    /* 2FA3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FA3D: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(U32(esp, 0), U32(esp, 4), F32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 2FA42: movss xmm0, dword ptr [0x754fbc] */
    xm0.u[0] = U32(0x00754FBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FA4A: mulss xmm0, dword ptr [0x754fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x00754FDCu, 0);
    /* 2FA52: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 2FA58: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 2FA5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FA5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FA5E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FA5F: mov edx, 0x386aec */
    edx = 0x386AECu;
    /* 2FA64: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 2FA69: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 2FA6E: mulss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x58u), 0);
    /* 2FA74: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 2FA7C: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2FA84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FA85: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 2FA89: mulss xmm1, dword ptr [0x754fd8] */
    xm1.f[0] = xm1.f[0] * F32(0x00754FD8u, 0);
    /* 2FA91: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 2FA96: push 0x386aec */
    esp -= 4;
    U32(esp, 0) = 0x386AECu;
    /* 2FA9B: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FA9C: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(U32(esp, 0), U32(esp, 4), F32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 2FAA1: movss xmm0, dword ptr [0x3b23dc] */
    xm0.u[0] = U32(0x003B23DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FAA9: movss xmm1, dword ptr [0x754fb0] */
    xm1.u[0] = U32(0x00754FB0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2FAB1: movss xmm2, dword ptr [0x754fd8] */
    xm2.u[0] = U32(0x00754FD8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2FAB9: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 2FABF: movss xmm0, dword ptr [0x3b23d8] */
    xm0.u[0] = U32(0x003B23D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FAC7: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 2FACD: movss xmm0, dword ptr [0x3b23d4] */
    xm0.u[0] = U32(0x003B23D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FAD5: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2FADB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FAE3: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 2FAE9: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 2FAEE: mulps xmm0, xmmword ptr [esp + 0x50] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x50u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 2FAF3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 2FAF8: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 2FAFB: addss xmm0, dword ptr [0x3a4dbc] */
    xm0.f[0] = xm0.f[0] + F32(0x003A4DBCu, 0);
    /* 2FB03: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2FB06: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 2FB0A: movss xmm1, dword ptr [0x754fdc] */
    xm1.u[0] = U32(0x00754FDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2FB12: movss dword ptr [esp + 0x10], xmm3 */
    U32((esp + 0x10u), 0) = xm3.u[0];
    /* 2FB18: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 2FB1C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 2FB1F: mulss xmm3, dword ptr [0x3b20c4] */
    xm3.f[0] = xm3.f[0] * F32(0x003B20C4u, 0);
    /* 2FB27: mulss xmm1, dword ptr [0x3b23d0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B23D0u, 0);
    /* 2FB2F: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 2FB31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FB32: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 2FB36: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 2FB3A: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 2FB3E: movss dword ptr [esp + 0x1c], xmm3 */
    U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 2FB44: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 2FB4A: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 2FB50: call 0x1c7980 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_001C7980)(eax, U32(esp, 0), U32(esp, 4));
    /* 2FB55: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2FB58: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2FB60: movss xmm5, dword ptr [0x754fd8] */
    xm5.u[0] = U32(0x00754FD8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2FB68: movss xmm3, dword ptr [0x754fb0] */
    xm3.u[0] = U32(0x00754FB0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2FB70: movss xmm6, dword ptr [0x754fdc] */
    xm6.u[0] = U32(0x00754FDCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2FB78: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2FB7E: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 2FB84: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 2FB8A: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 2FB8D: divss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] / xm5.f[0];
    /* 2FB91: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 2FB94: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 2FB98: addss xmm3, dword ptr [0x3a4dbc] */
    xm3.f[0] = xm3.f[0] + F32(0x003A4DBCu, 0);
    /* 2FBA0: movss dword ptr [esp + 0x44], xmm4 */
    U32((esp + 0x44u), 0) = xm4.u[0];
    /* 2FBA6: divss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] / xm6.f[0];
    /* 2FBAA: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 2FBAE: movss xmm2, dword ptr [0x3b23d0] */
    xm2.u[0] = U32(0x003B23D0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2FBB6: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 2FBB9: addss xmm1, dword ptr [0x3b20c4] */
    xm1.f[0] = xm1.f[0] + F32(0x003B20C4u, 0);
    /* 2FBC1: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 2FBC5: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 2FBC9: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 2FBCF: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 2FBD3: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 2FBD5: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 2FBD9: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 2FBDD: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 2FBE1: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FBE2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 2FBE6: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 2FBEA: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 2FBF0: movss dword ptr [esp + 0x28], xmm3 */
    U32((esp + 0x28u), 0) = xm3.u[0];
    /* 2FBF6: movss dword ptr [esp + 0x2c], xmm2 */
    U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 2FBFC: call 0x1c7980 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001C7980)(eax, U32(esp, 0), U32(esp, 4));
    /* 2FC01: movaps xmm3, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm3, (esp + 0x60u));
    /* 2FC06: movss xmm0, dword ptr [0x3b23e0] */
    xm0.u[0] = U32(0x003B23E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FC0E: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 2FC11: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2FC19: movss xmm2, dword ptr [0x3a6d84] */
    xm2.u[0] = U32(0x003A6D84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2FC21: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 2FC27: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FC2F: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 2FC35: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FC3D: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 2FC43: movss dword ptr [esp + 0x4c], xmm1 */
    U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 2FC49: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 2FC4E: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 2FC51: movss dword ptr [esp + 0x6c], xmm1 */
    U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 2FC57: movss dword ptr [esp + 0x68], xmm2 */
    U32((esp + 0x68u), 0) = xm2.u[0];
    /* 2FC5D: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 2FC62: movss dword ptr [esp + 0x60], xmm5 */
    U32((esp + 0x60u), 0) = xm5.u[0];
    /* 2FC68: movss dword ptr [esp + 0x64], xmm5 */
    U32((esp + 0x64u), 0) = xm5.u[0];
    /* 2FC6E: movaps xmm2, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm2, (esp + 0x60u));
    /* 2FC73: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2FC76: movss xmm3, dword ptr [0x754fd8] */
    xm3.u[0] = U32(0x00754FD8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2FC7E: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 2FC86: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps((esp + 0xA0u), &xm0);
    /* 2FC8E: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 2FC92: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 2FC95: mulss xmm1, dword ptr [0x3b1a50] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A50u, 0);
    /* 2FC9D: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps((esp + 0x60u), &xm2);
    /* 2FCA2: movaps xmmword ptr [esp + 0x70], xmm2 */
    lf_store_ps((esp + 0x70u), &xm2);
    /* 2FCA7: movaps xmmword ptr [esp + 0x90], xmm2 */
    lf_store_ps((esp + 0x90u), &xm2);
    /* 2FCAF: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2FCB7: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 2FCBB: divss xmm2, dword ptr [0x754fdc] */
    xm2.f[0] = xm2.f[0] / F32(0x00754FDCu, 0);
    /* 2FCC3: addss xmm2, dword ptr [0x3b20c4] */
    xm2.f[0] = xm2.f[0] + F32(0x003B20C4u, 0);
    /* 2FCCB: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 2FCCE: addss xmm0, dword ptr [0x754fb0] */
    xm0.f[0] = xm0.f[0] + F32(0x00754FB0u, 0);
    /* 2FCD6: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 2FCDC: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 2FCDF: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FCE7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 2FCEB: mulss xmm0, dword ptr [0x754b4c] */
    xm0.f[0] = xm0.f[0] * F32(0x00754B4Cu, 0);
    /* 2FCF3: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2FCF9: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 2FCFD: addss xmm0, dword ptr [0x754fb0] */
    xm0.f[0] = xm0.f[0] + F32(0x00754FB0u, 0);
    /* 2FD05: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 2FD09: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 2FD0D: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 2FD11: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FD12: movss dword ptr [esp + 0x24], xmm6 */
    U32((esp + 0x24u), 0) = xm6.u[0];
    /* 2FD18: movss xmm6, dword ptr [0x754fdc] */
    xm6.u[0] = U32(0x00754FDCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2FD20: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 2FD26: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 2FD29: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2FD2C: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 2FD2F: mulss xmm1, dword ptr [0x3b23cc] */
    xm1.f[0] = xm1.f[0] * F32(0x003B23CCu, 0);
    /* 2FD37: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 2FD39: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 2FD3D: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 2FD41: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 2FD45: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* 2FD49: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 2FD4D: movss dword ptr [esp + 0x2c], xmm2 */
    U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 2FD53: movss dword ptr [esp + 0x34], xmm1 */
    U32((esp + 0x34u), 0) = xm1.u[0];
    /* 2FD59: movss dword ptr [esp + 0x38], xmm4 */
    U32((esp + 0x38u), 0) = xm4.u[0];
    /* 2FD5F: movss dword ptr [esp + 0x3c], xmm7 */
    U32((esp + 0x3Cu), 0) = xm7.u[0];
    /* 2FD65: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 2FD6B: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
    /* 2FD71: movss dword ptr [esp + 0x20], xmm5 */
    U32((esp + 0x20u), 0) = xm5.u[0];
    /* 2FD77: movss dword ptr [esp + 0x24], xmm5 */
    U32((esp + 0x24u), 0) = xm5.u[0];
    /* 2FD7D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FD7E: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 2FD82: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 2FD87: movaps xmm1, xmmword ptr [esp + 0x6c] */
    lf_load_ps(&xm1, (esp + 0x6Cu));
    /* 2FD8C: movaps xmm0, xmmword ptr [esp + 0x4c] */
    lf_load_ps(&xm0, (esp + 0x4Cu));
    /* 2FD91: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2FD99: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2FDA1: movaps xmmword ptr [esp + 0x7c], xmm0 */
    lf_store_ps((esp + 0x7Cu), &xm0);
    /* 2FDA6: movaps xmmword ptr [esp + 0x9c], xmm0 */
    lf_store_ps((esp + 0x9Cu), &xm0);
    /* 2FDAE: movaps xmmword ptr [esp + 0x8c], xmm1 */
    lf_store_ps((esp + 0x8Cu), &xm1);
    /* 2FDB6: movaps xmmword ptr [esp + 0xac], xmm1 */
    lf_store_ps((esp + 0xACu), &xm1);
    /* 2FDBE: movss xmm1, dword ptr [0x754fd8] */
    xm1.u[0] = U32(0x00754FD8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2FDC6: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 2FDCA: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2FDCD: mulss xmm2, dword ptr [0x3b1a50] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A50u, 0);
    /* 2FDD5: mulss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    /* 2FDD9: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 2FDDC: addss xmm0, dword ptr [0x754fb0] */
    xm0.f[0] = xm0.f[0] + F32(0x00754FB0u, 0);
    /* 2FDE4: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 2FDE7: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 2FDEA: movss xmm0, dword ptr [0x3b23d0] */
    xm0.u[0] = U32(0x003B23D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FDF2: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 2FDF5: movss xmm6, dword ptr [0x754fdc] */
    xm6.u[0] = U32(0x00754FDCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2FDFD: divss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] / xm6.f[0];
    /* 2FE01: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 2FE05: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 2FE08: movss dword ptr [esp + 0x68], xmm0 */
    U32((esp + 0x68u), 0) = xm0.u[0];
    /* 2FE0E: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FE16: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 2FE1A: mulss xmm0, dword ptr [0x754b4c] */
    xm0.f[0] = xm0.f[0] * F32(0x00754B4Cu, 0);
    /* 2FE22: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 2FE26: addss xmm0, dword ptr [0x754fb0] */
    xm0.f[0] = xm0.f[0] + F32(0x00754FB0u, 0);
    /* 2FE2E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2FE31: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 2FE34: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 2FE37: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 2FE3D: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE40: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 2FE44: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 2FE47: mulss xmm0, dword ptr [0x3b23cc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23CCu, 0);
    /* 2FE4F: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2FE55: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 2FE5B: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2FE61: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FE62: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 2FE66: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 2FE6A: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 2FE6C: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 2FE72: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2FE75: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FE76: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 2FE7A: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 2FE7E: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* 2FE82: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 2FE86: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 2FE8A: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 2FE8E: movss dword ptr [esp + 0x1c], xmm4 */
    U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 2FE94: movss dword ptr [esp + 0x24], xmm5 */
    U32((esp + 0x24u), 0) = xm5.u[0];
    /* 2FE9A: movss dword ptr [esp + 0x28], xmm7 */
    U32((esp + 0x28u), 0) = xm7.u[0];
    /* 2FEA0: movss dword ptr [esp + 0x2c], xmm2 */
    U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 2FEA6: movss dword ptr [esp + 0x34], xmm3 */
    U32((esp + 0x34u), 0) = xm3.u[0];
    /* 2FEAC: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2FEB2: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 2FEB8: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 2FEBD: movaps xmm0, xmmword ptr [esp + 0x5c] */
    lf_load_ps(&xm0, (esp + 0x5Cu));
    /* 2FEC2: movss xmm7, dword ptr [0x3c8890] */
    xm7.u[0] = U32(0x003C8890u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2FECA: movss xmm4, dword ptr [0x754fd8] */
    xm4.u[0] = U32(0x00754FD8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2FED2: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 2FED5: movss xmm6, dword ptr [0x754fdc] */
    xm6.u[0] = U32(0x00754FDCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2FEDD: movaps xmmword ptr [esp + 0x6c], xmm0 */
    lf_store_ps((esp + 0x6Cu), &xm0);
    /* 2FEE2: movaps xmmword ptr [esp + 0x7c], xmm0 */
    lf_store_ps((esp + 0x7Cu), &xm0);
    /* 2FEE7: movaps xmm0, xmmword ptr [esp + 0x3c] */
    lf_load_ps(&xm0, (esp + 0x3Cu));
    /* 2FEEC: movaps xmmword ptr [esp + 0x8c], xmm0 */
    lf_store_ps((esp + 0x8Cu), &xm0);
    /* 2FEF4: movaps xmmword ptr [esp + 0x9c], xmm0 */
    lf_store_ps((esp + 0x9Cu), &xm0);
    /* 2FEFC: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 2FEFF: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 2FF07: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 2FF0A: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 2FF0E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF11: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 2FF14: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 2FF1A: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* 2FF1D: mulss xmm4, dword ptr [0x397270] */
    xm4.f[0] = xm4.f[0] * F32(0x00397270u, 0);
    /* 2FF25: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 2FF29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FF2A: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 2FF2E: mulss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    /* 2FF32: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 2FF34: mulss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    /* 2FF38: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 2FF3C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FF3D: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 2FF41: movss dword ptr [esp + 0x20], xmm2 */
    U32((esp + 0x20u), 0) = xm2.u[0];
    /* 2FF47: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 2FF4D: movss dword ptr [esp + 0x28], xmm3 */
    U32((esp + 0x28u), 0) = xm3.u[0];
    /* 2FF53: movss dword ptr [esp + 0x2c], xmm4 */
    U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 2FF59: movss dword ptr [esp + 0x30], xmm2 */
    U32((esp + 0x30u), 0) = xm2.u[0];
    /* 2FF5F: movss dword ptr [esp + 0x34], xmm4 */
    U32((esp + 0x34u), 0) = xm4.u[0];
    /* 2FF65: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2FF6B: movss dword ptr [esp + 0x14], xmm5 */
    U32((esp + 0x14u), 0) = xm5.u[0];
    /* 2FF71: movss dword ptr [esp + 0x18], xmm5 */
    U32((esp + 0x18u), 0) = xm5.u[0];
    /* 2FF77: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 2FF7C: movss xmm7, dword ptr [0x3c8894] */
    xm7.u[0] = U32(0x003C8894u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2FF84: movss xmm6, dword ptr [0x754fdc] */
    xm6.u[0] = U32(0x00754FDCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2FF8C: movss xmm4, dword ptr [0x754fd8] */
    xm4.u[0] = U32(0x00754FD8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2FF94: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 2FF97: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF9A: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 2FF9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FF9F: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 2FFA2: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 2FFAA: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 2FFAD: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 2FFB0: mulss xmm4, dword ptr [0x397270] */
    xm4.f[0] = xm4.f[0] * F32(0x00397270u, 0);
    /* 2FFB8: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 2FFBC: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 2FFC0: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* 2FFC3: mulss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    /* 2FFC7: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 2FFC9: mulss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    /* 2FFCD: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 2FFD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2FFD2: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 2FFD6: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 2FFDC: movss dword ptr [esp + 0x20], xmm2 */
    U32((esp + 0x20u), 0) = xm2.u[0];
    /* 2FFE2: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 2FFE8: movss dword ptr [esp + 0x28], xmm3 */
    U32((esp + 0x28u), 0) = xm3.u[0];
    /* 2FFEE: movss dword ptr [esp + 0x2c], xmm4 */
    U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 2FFF4: movss dword ptr [esp + 0x30], xmm2 */
    U32((esp + 0x30u), 0) = xm2.u[0];
    /* 2FFFA: movss dword ptr [esp + 0x34], xmm4 */
    U32((esp + 0x34u), 0) = xm4.u[0];
    /* 30000: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 30006: movss dword ptr [esp + 0x14], xmm5 */
    U32((esp + 0x14u), 0) = xm5.u[0];
    /* 3000C: movss dword ptr [esp + 0x18], xmm5 */
    U32((esp + 0x18u), 0) = xm5.u[0];
    /* 30012: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 30017: movaps xmm0, xmmword ptr [esp + 0x3c] */
    lf_load_ps(&xm0, (esp + 0x3Cu));
    /* 3001C: movss xmm6, dword ptr [0x3c8890] */
    xm6.u[0] = U32(0x003C8890u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 30024: movss xmm5, dword ptr [0x754fdc] */
    xm5.u[0] = U32(0x00754FDCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 3002C: movss xmm4, dword ptr [0x754fd8] */
    xm4.u[0] = U32(0x00754FD8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 30034: movaps xmmword ptr [esp + 0x6c], xmm0 */
    lf_store_ps((esp + 0x6Cu), &xm0);
    /* 30039: movaps xmmword ptr [esp + 0x7c], xmm0 */
    lf_store_ps((esp + 0x7Cu), &xm0);
    /* 3003E: movaps xmm0, xmmword ptr [esp + 0x5c] */
    lf_load_ps(&xm0, (esp + 0x5Cu));
    /* 30043: movaps xmmword ptr [esp + 0x8c], xmm0 */
    lf_store_ps((esp + 0x8Cu), &xm0);
    /* 3004B: movaps xmmword ptr [esp + 0x9c], xmm0 */
    lf_store_ps((esp + 0x9Cu), &xm0);
    /* 30053: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 30056: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 3005E: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 30061: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 30064: mulss xmm1, dword ptr [0x397270] */
    xm1.f[0] = xm1.f[0] * F32(0x00397270u, 0);
    /* 3006C: mulss xmm4, dword ptr [0x3b22c0] */
    xm4.f[0] = xm4.f[0] * F32(0x003B22C0u, 0);
    /* 30074: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 30078: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 3007B: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 3007F: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 30083: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 30089: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3008C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3008F: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 30095: movss dword ptr [esp + 0x14], xmm2 */
    U32((esp + 0x14u), 0) = xm2.u[0];
    /* 3009B: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 300A1: movss dword ptr [esp + 0x1c], xmm3 */
    U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 300A7: movss dword ptr [esp + 0x20], xmm4 */
    U32((esp + 0x20u), 0) = xm4.u[0];
    /* 300AD: movss dword ptr [esp + 0x24], xmm2 */
    U32((esp + 0x24u), 0) = xm2.u[0];
    /* 300B3: movss dword ptr [esp + 0x28], xmm4 */
    U32((esp + 0x28u), 0) = xm4.u[0];
    /* 300B9: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 300BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 300BE: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 300C2: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 300C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 300C5: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 300C9: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 300CF: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 300D5: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 300DA: movss xmm6, dword ptr [0x3c8894] */
    xm6.u[0] = U32(0x003C8894u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 300E2: movss xmm5, dword ptr [0x754fdc] */
    xm5.u[0] = U32(0x00754FDCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 300EA: movss xmm4, dword ptr [0x754fd8] */
    xm4.u[0] = U32(0x00754FD8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 300F2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 300F5: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 300F9: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 300FC: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 30104: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 30107: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 30108: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 3010C: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 3010F: mulss xmm1, dword ptr [0x397270] */
    xm1.f[0] = xm1.f[0] * F32(0x00397270u, 0);
    /* 30117: mulss xmm4, dword ptr [0x3b22c0] */
    xm4.f[0] = xm4.f[0] * F32(0x003B22C0u, 0);
    /* 3011F: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 30123: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 30126: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 3012A: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 30130: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 30133: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 30135: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 30139: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 3013A: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 3013E: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 30144: movss dword ptr [esp + 0x20], xmm2 */
    U32((esp + 0x20u), 0) = xm2.u[0];
    /* 3014A: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 30150: movss dword ptr [esp + 0x28], xmm3 */
    U32((esp + 0x28u), 0) = xm3.u[0];
    /* 30156: movss dword ptr [esp + 0x2c], xmm4 */
    U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 3015C: movss dword ptr [esp + 0x30], xmm2 */
    U32((esp + 0x30u), 0) = xm2.u[0];
    /* 30162: movss dword ptr [esp + 0x34], xmm4 */
    U32((esp + 0x34u), 0) = xm4.u[0];
    /* 30168: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 3016E: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 30174: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 30179: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 3017E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 30181: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30183: jbe 0x3018a */
    if (CC_BE(fl)) goto L_3018A;
    /* 30185: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C6D80)(eax);
L_3018A: ;
    /* 3018A: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001C72F0)();
    /* 3018F: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 30194: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 30197: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 30198: call 0x1d9640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001D9640)(U32(esp, 0));
    /* 3019D: movss xmm0, dword ptr [0x754b4c] */
    xm0.u[0] = U32(0x00754B4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 301A5: movss xmm1, dword ptr [0x3a59b8] */
    xm1.u[0] = U32(0x003A59B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 301AD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 301B0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 301B3: mov dword ptr [0x4d68e0], 0 */
    U32(0x004D68E0u, 0) = (uint32_t)(0x0u);
    /* 301BD: mov dword ptr [0x4d68e4], 0 */
    U32(0x004D68E4u, 0) = (uint32_t)(0x0u);
    /* 301C7: jbe 0x301d9 */
    if (CC_BE(fl)) goto L_301D9;
    /* 301C9: addss xmm0, dword ptr [0x3a8298] */
    xm0.f[0] = xm0.f[0] + F32(0x003A8298u, 0);
    /* 301D1: movss dword ptr [0x754b4c], xmm0 */
    U32(0x00754B4Cu, 0) = xm0.u[0];
L_301D9: ;
    /* 301D9: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301DA: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301DB: mov esp, ebp */
    esp = ebp;
    /* 301DD: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 301DE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
