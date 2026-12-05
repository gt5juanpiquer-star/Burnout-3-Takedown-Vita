/* 0x0013F600 — elevado automáticamente de 292 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00140D30` / `FUN_00141150` / `FUN_0013F2C0`). || ### 9.3 Takedown Stingers & HUD Callout Audio (`FUN_001407B0`, `FUN_00140D30`, `FUN_00141150`, `FUN_0013F2C0`) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001CA210(void);
extern void fn_001CB580(void);
extern void fn_001CDDB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0013F600(uint32_t edi)
{
    XB_COV(3188);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_13F600: ;
    /* 13F600: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 13F603: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13F606: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13F60E: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13F616: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13F618: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F619: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 13F61F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 13F625: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 13F62B: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 13F631: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F639: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F63A: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 13F63E: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 13F644: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F64C: mov byte ptr [esp + 0x54], al */
    P_U8((esp + 0x54u), 0) = (uint8_t)(LO8(eax));
    /* 13F650: mov byte ptr [esp + 0x55], al */
    P_U8((esp + 0x55u), 0) = (uint8_t)(LO8(eax));
    /* 13F654: mov byte ptr [esp + 0x56], al */
    P_U8((esp + 0x56u), 0) = (uint8_t)(LO8(eax));
    /* 13F658: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F659: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 13F65D: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 13F662: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 13F668: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 13F66E: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 13F674: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 13F67A: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 13F680: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 13F686: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 13F68C: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 13F692: mov dword ptr [esp + 0x54], 0xffffffff */
    P_U32((esp + 0x54u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 13F69A: mov dword ptr [esp + 0xc], 0xc9000000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xC9000000u);
    /* 13F6A2: mov dword ptr [esp + 0x10], 0xbc3dd1dd */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xBC3DD1DDu);
    /* 13F6AA: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 13F6AF: mov esi, dword ptr [edi + 0x3d34] */
    esi = U32((edi + 0x3D34u), 0);
    /* 13F6B5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13F6B7: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13F6BF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13F6C2: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 13F6C4: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 13F6C8: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 13F6CE: mov byte ptr [esp + 0x55], bl */
    P_U8((esp + 0x55u), 0) = (uint8_t)(LO8(ebx));
    /* 13F6D2: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 13F6D8: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 13F6DE: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 13F6E4: je 0x13f6f5 */
    if (CC_E(fl)) goto L_13F6F5;
    /* 13F6E6: call 0x1cb580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CB580)(esi);
    /* 13F6EB: mov dword ptr [edi + 0x3d34], 0 */
    U32((edi + 0x3D34u), 0) = (uint32_t)(0x0u);
L_13F6F5: ;
    /* 13F6F5: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 13F6F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F6FA: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 13F6FF: mov byte ptr [esp + 0x58], bl */
    P_U8((esp + 0x58u), 0) = (uint8_t)(LO8(ebx));
    /* 13F703: call 0x1cddb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDDB0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 13F708: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F710: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13F711: mov dword ptr [edi + 0x3d34], eax */
    U32((edi + 0x3D34u), 0) = (uint32_t)(eax);
    /* 13F717: movss dword ptr [edi + 0x3d30], xmm0 */
    U32((edi + 0x3D30u), 0) = xm0.u[0];
    /* 13F71F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13F720: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 13F723: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
