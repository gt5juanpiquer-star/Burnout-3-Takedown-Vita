/* 0x0007C350 — elevado automáticamente de 426 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0007CE80(void);
extern void fn_000CC160(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007C350(uint32_t ecx)
{
    XB_COV(2006);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_7C350: ;
    /* 7C350: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C357: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C358: mov edi, ecx */
    edi = ecx;
    /* 7C35A: jne 0x7c4f8 */
    if (CC_NE(fl)) goto L_7C4F8;
    /* 7C360: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 7C367: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 7C36D: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C372: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C374: cmp word ptr [eax + 0x40], dx */
    (void)lf_sub(&fl, U16((eax + 0x40u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 7C378: je 0x7c415 */
    if (CC_E(fl)) goto L_7C415;
    /* 7C37E: movzx eax, word ptr [edi + 0x80c] */
    eax = U16((edi + 0x80Cu), 0);
    /* 7C385: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7C38D: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 7C390: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 7C397: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 7C39D: cmp byte ptr [0x411941], dl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 7C3A3: mov eax, 1 */
    eax = 0x1u;
    /* 7C3A8: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 7C3AD: mov byte ptr [0x55963f], dl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(edx));
    /* 7C3B3: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7C3BB: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7C3C5: jne 0x7c4f8 */
    if (CC_NE(fl)) goto L_7C4F8;
    /* 7C3CB: cmp byte ptr [0x411930], dl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 7C3D1: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 7C3D6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C3D7: je 0x7c3f7 */
    if (CC_E(fl)) goto L_7C3F7;
    /* 7C3D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C3DA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7C3DF: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7C3E4: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7C3E9: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7C3EE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7C3F0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7C3F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7C3F6: ret  */
    goto Lret;
L_7C3F7: ;
    /* 7C3F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C3F8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7C3FD: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7C402: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7C407: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7C40C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7C40E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7C413: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7C414: ret  */
    goto Lret;
L_7C415: ;
    /* 7C415: cmp word ptr [eax + 0x58], dx */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 7C419: je 0x7c4aa */
    if (CC_E(fl)) goto L_7C4AA;
    /* 7C41F: cmp byte ptr [0x411942], dl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 7C425: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7C42D: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 7C437: mov byte ptr [0x55963f], dl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(edx));
    /* 7C43D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7C445: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 7C44F: jne 0x7c4f8 */
    if (CC_NE(fl)) goto L_7C4F8;
    /* 7C455: cmp byte ptr [0x411930], dl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 7C45B: mov eax, 1 */
    eax = 0x1u;
    /* 7C460: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* 7C465: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C466: je 0x7c489 */
    if (CC_E(fl)) goto L_7C489;
    /* 7C468: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C469: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7C46E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7C473: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7C478: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7C47D: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7C482: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7C487: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7C488: ret  */
    goto Lret;
L_7C489: ;
    /* 7C489: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7C48E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C48F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7C494: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7C499: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7C49E: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7C4A3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7C4A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7C4A9: ret  */
    goto Lret;
L_7C4AA: ;
    /* 7C4AA: cmp word ptr [eax + 0x28], dx */
    (void)lf_sub(&fl, U16((eax + 0x28u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 7C4AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C4AF: je 0x7c4d4 */
    if (CC_E(fl)) goto L_7C4D4;
    /* 7C4B1: lea esi, [edi + 0x80c] */
    esi = (edi + 0x80Cu);
    /* 7C4B7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7C4B9: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 7C4BC: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 7C4BF: je 0x7c4d4 */
    if (CC_E(fl)) goto L_7C4D4;
    /* 7C4C1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7C4C2: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 7C4C5: movzx esi, cx */
    esi = LO16(ecx);
    /* 7C4C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C4C9: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 7C4CC: call 0x7ce80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0007CE80)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 7C4D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7C4D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7C4D3: ret  */
    goto Lret;
L_7C4D4: ;
    /* 7C4D4: cmp word ptr [eax + 0x34], dx */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 7C4D8: je 0x7c4f7 */
    if (CC_E(fl)) goto L_7C4F7;
    /* 7C4DA: lea esi, [edi + 0x80c] */
    esi = (edi + 0x80Cu);
    /* 7C4E0: mov eax, esi */
    eax = esi;
    /* 7C4E2: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 7C4E7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7C4E9: je 0x7c4f7 */
    if (CC_E(fl)) goto L_7C4F7;
    /* 7C4EB: movzx esi, word ptr [esi] */
    esi = U16((esi), 0);
    /* 7C4EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C4EF: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 7C4F2: call 0x7ce80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0007CE80)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_7C4F7: ;
    /* 7C4F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_7C4F8: ;
    /* 7C4F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7C4F9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
