/* 0x00117BB0 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00104DA0(void);
extern void fn_001AB990(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00117BB0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3077);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_117BB0: ;
    /* 117BB0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 117BB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117BB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117BB6: mov esi, ecx */
    esi = ecx;
    /* 117BB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117BB9: mov dword ptr [esi + 0x1580], eax */
    U32((esi + 0x1580u), 0) = (uint32_t)(eax);
    /* 117BBF: call 0x104da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00104DA0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 117BC4: lea edx, [esi + 0x1590] */
    edx = (esi + 0x1590u);
    /* 117BCA: call 0x1ab990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001AB990)(edx);
    /* 117BCF: mov eax, dword ptr [esi + 0x1580] */
    eax = U32((esi + 0x1580u), 0);
    /* 117BD5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117BDD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 117BDF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 117BE1: movss dword ptr [esi + 0x3a70], xmm0 */
    U32((esi + 0x3A70u), 0) = xm0.u[0];
    /* 117BE9: je 0x117bf9 */
    if (CC_E(fl)) goto L_117BF9;
    /* 117BEB: cmp eax, 0x73a580 */
    (void)lf_sub(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 117BF0: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 117BF3: mov byte ptr [esi + 0x217], al */
    U8((esi + 0x217u), 0) = (uint8_t)(LO8(eax));
L_117BF9: ;
    /* 117BF9: movsx edx, byte ptr [esi + 0x217] */
    edx = SX8(U8((esi + 0x217u), 0));
    /* 117C00: movss dword ptr [esi + 0x3a70], xmm0 */
    U32((esi + 0x3A70u), 0) = xm0.u[0];
    /* 117C08: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117C10: mov byte ptr [esi + 0x13fc], cl */
    U8((esi + 0x13FCu), 0) = (uint8_t)(LO8(ecx));
    /* 117C16: movss dword ptr [esi + 0x3a74], xmm0 */
    U32((esi + 0x3A74u), 0) = xm0.u[0];
    /* 117C1E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 117C21: mov byte ptr [esi + 0x4ac0], cl */
    U8((esi + 0x4AC0u), 0) = (uint8_t)(LO8(ecx));
    /* 117C27: mov byte ptr [esi + 0x4ac1], cl */
    U8((esi + 0x4AC1u), 0) = (uint8_t)(LO8(ecx));
    /* 117C2D: mov byte ptr [esi + 0x4ac4], cl */
    U8((esi + 0x4AC4u), 0) = (uint8_t)(LO8(ecx));
    /* 117C33: mov byte ptr [esi + 0x4ac6], cl */
    U8((esi + 0x4AC6u), 0) = (uint8_t)(LO8(ecx));
    /* 117C39: mov byte ptr [esi + 0x4ac7], cl */
    U8((esi + 0x4AC7u), 0) = (uint8_t)(LO8(ecx));
    /* 117C3F: mov byte ptr [esi + 0x4ac8], cl */
    U8((esi + 0x4AC8u), 0) = (uint8_t)(LO8(ecx));
    /* 117C45: mov dword ptr [esi + 0x3a7c], ecx */
    U32((esi + 0x3A7Cu), 0) = (uint32_t)(ecx);
    /* 117C4B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 117C4D: lea edi, [esi + 0x3a80] */
    edi = (esi + 0x3A80u);
    /* 117C53: movss dword ptr [esi + 0x3a78], xmm0 */
    U32((esi + 0x3A78u), 0) = xm0.u[0];
    /* 117C5B: mov dword ptr [esi + 0x4acc], edx */
    U32((esi + 0x4ACCu), 0) = (uint32_t)(edx);
    /* 117C61: mov ecx, 0x410 */
    ecx = 0x410u;
    /* 117C66: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 117C68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 117C69: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 117C6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 117C6C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
