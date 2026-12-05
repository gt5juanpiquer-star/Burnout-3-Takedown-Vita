/* 0x000CC1E0 — elevado automáticamente de 564 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000CC420(void);
extern void fn_000D4AF0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CC1E0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2640);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_CC1E0: ;
    /* CC1E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC1E1: mov ebp, esp */
    ebp = esp;
    /* CC1E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CC1E6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* CC1E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC1EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC1EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC1EC: mov edi, ecx */
    edi = ecx;
    /* CC1EE: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* CC1F1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CC1F3: mov byte ptr [edi + 0x60], al */
    U8((edi + 0x60u), 0) = (uint8_t)(LO8(eax));
    /* CC1F6: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* CC1FA: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* CC1FE: mov byte ptr [edi + 0xb], bl */
    U8((edi + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* CC201: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* CC207: mov byte ptr [edi + 0x94], cl */
    U8((edi + 0x94u), 0) = (uint8_t)(LO8(ecx));
    /* CC20D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC20E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CC213: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CC218: mov dword ptr [edi + 0x80], eax */
    U32((edi + 0x80u), 0) = (uint32_t)(eax);
    /* CC21E: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* CC222: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC223: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC224: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CC229: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CC22E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CC231: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* CC234: mov dword ptr [edi + 0x84], eax */
    U32((edi + 0x84u), 0) = (uint32_t)(eax);
    /* CC23A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CC240: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* CC244: mov dword ptr [edi + 0x6c], eax */
    U32((edi + 0x6Cu), 0) = (uint32_t)(eax);
    /* CC247: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CC24D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* CC251: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC259: mov dword ptr [edi + 0x68], edx */
    U32((edi + 0x68u), 0) = (uint32_t)(edx);
    /* CC25C: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* CC262: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* CC265: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC266: mov dword ptr [edi + 0x78], ecx */
    U32((edi + 0x78u), 0) = (uint32_t)(ecx);
    /* CC269: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* CC26C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* CC26F: mov word ptr [edi + 0x7c], ax */
    U16((edi + 0x7Cu), 0) = (uint16_t)(LO16(eax));
    /* CC273: mov word ptr [edi + 0x7e], ax */
    U16((edi + 0x7Eu), 0) = (uint16_t)(LO16(eax));
    /* CC277: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* CC27A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC27B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC27C: movss dword ptr [edi + 0x74], xmm0 */
    U32((edi + 0x74u), 0) = xm0.u[0];
    /* CC281: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC289: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC28A: movss dword ptr [edi + 0x70], xmm0 */
    U32((edi + 0x70u), 0) = xm0.u[0];
    /* CC28F: mov dword ptr [edi + 0x20], ebx */
    U32((edi + 0x20u), 0) = (uint32_t)(ebx);
    /* CC292: mov dword ptr [edi + 0x24], ebx */
    U32((edi + 0x24u), 0) = (uint32_t)(ebx);
    /* CC295: push 0x407b80 */
    esp -= 4;
    P_U32(esp, 0) = 0x407B80u;
    /* CC29A: push 0x407b78 */
    esp -= 4;
    P_U32(esp, 0) = 0x407B78u;
    /* CC29F: mov dword ptr [edi + 0x28], ebx */
    U32((edi + 0x28u), 0) = (uint32_t)(ebx);
    /* CC2A2: mov dword ptr [edi + 0x2c], ebx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* CC2A5: mov dword ptr [edi + 0x30], ebx */
    U32((edi + 0x30u), 0) = (uint32_t)(ebx);
    /* CC2A8: mov dword ptr [edi + 0x34], ebx */
    U32((edi + 0x34u), 0) = (uint32_t)(ebx);
    /* CC2AB: push 0x407b70 */
    esp -= 4;
    P_U32(esp, 0) = 0x407B70u;
    /* CC2B0: mov dword ptr [edi + 0x44], ebx */
    U32((edi + 0x44u), 0) = (uint32_t)(ebx);
    /* CC2B3: mov byte ptr [edi + 0x95], bl */
    U8((edi + 0x95u), 0) = (uint8_t)(LO8(ebx));
    /* CC2B9: call 0xcc420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000CC420)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* CC2BE: mov ecx, dword ptr [edi + 0x80] */
    ecx = U32((edi + 0x80u), 0);
    /* CC2C4: mov eax, dword ptr [edi + 0x84] */
    eax = U32((edi + 0x84u), 0);
    /* CC2CA: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC2CF: comiss xmm0, dword ptr [eax + 4] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x4u), 0));
    /* CC2D3: ja 0xcc309 */
    if (CC_A(fl)) goto L_CC309;
    /* CC2D5: mov edx, dword ptr [edi + 0x20] */
    edx = U32((edi + 0x20u), 0);
    /* CC2D8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CC2DA: je 0xcc2f0 */
    if (CC_E(fl)) goto L_CC2F0;
    /* CC2DC: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC2E1: addss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x4u), 0);
    /* CC2E6: comiss xmm0, dword ptr [edx + 4] */
    lf_comiss(&fl, xm0.f[0], F32((edx + 0x4u), 0));
    /* CC2EA: ja 0xcc309 */
    if (CC_A(fl)) goto L_CC309;
    /* CC2EC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CC2EE: jne 0xcc331 */
    if (CC_NE(fl)) goto L_CC331;
L_CC2F0: ;
    /* CC2F0: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC2F5: movss xmm1, dword ptr [ecx + 0xc] */
    xm1.u[0] = U32((ecx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CC2FA: addss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x4u), 0);
    /* CC2FF: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* CC304: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* CC307: jbe 0xcc331 */
    if (CC_BE(fl)) goto L_CC331;
L_CC309: ;
    /* CC309: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* CC30C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* CC30F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* CC312: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC313: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC314: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC315: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC316: push 0x407b98 */
    esp -= 4;
    P_U32(esp, 0) = 0x407B98u;
    /* CC31B: push 0x407b90 */
    esp -= 4;
    P_U32(esp, 0) = 0x407B90u;
    /* CC320: push 0x407b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x407B88u;
    /* CC325: mov byte ptr [edi + 0x95], 1 */
    U8((edi + 0x95u), 0) = (uint8_t)(0x1u);
    /* CC32C: call 0xcc420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000CC420)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
L_CC331: ;
    /* CC331: mov al, byte ptr [edi + 0x94] */
    SET_LO8(eax, U8((edi + 0x94u), 0));
    /* CC337: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* CC339: jne 0xcc342 */
    if (CC_NE(fl)) goto L_CC342;
    /* CC33B: mov eax, 4 */
    eax = 0x4u;
    /* CC340: jmp 0xcc357 */
    goto L_CC357;
L_CC342: ;
    /* CC342: movsx edx, al */
    edx = SX8(LO8(eax));
    /* CC345: cmp dword ptr [edx*8 + 0x3ec060], 0x10 */
    (void)lf_sub(&fl, U32((edx * 8 + 0x3EC060u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CC34D: je 0xcc355 */
    if (CC_E(fl)) goto L_CC355;
    /* CC34F: movzx eax, word ptr [edi + 0xe] */
    eax = U16((edi + 0xEu), 0);
    /* CC353: jmp 0xcc357 */
    goto L_CC357;
L_CC355: ;
    /* CC355: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_CC357: ;
    /* CC357: cmp byte ptr [edi + 0x60], bl */
    (void)lf_sub(&fl, U8((edi + 0x60u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CC35A: jne 0xcc409 */
    if (CC_NE(fl)) goto L_CC409;
    /* CC360: cmp byte ptr [0x55107a], bl */
    (void)lf_sub(&fl, U8(0x0055107Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* CC366: je 0xcc3e2 */
    if (CC_E(fl)) goto L_CC3E2;
    /* CC368: mov ecx, dword ptr [0x551080] */
    ecx = U32(0x00551080u, 0);
    /* CC36E: mov dword ptr [edi + 0x88], ecx */
    U32((edi + 0x88u), 0) = (uint32_t)(ecx);
    /* CC374: mov edx, dword ptr [0x551084] */
    edx = U32(0x00551084u, 0);
    /* CC37A: mov dword ptr [edi + 0x8c], edx */
    U32((edi + 0x8Cu), 0) = (uint32_t)(edx);
    /* CC380: mov ecx, dword ptr [0x551088] */
    ecx = U32(0x00551088u, 0);
    /* CC386: mov dword ptr [edi + 0x90], ecx */
    U32((edi + 0x90u), 0) = (uint32_t)(ecx);
    /* CC38C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CC38F: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* CC394: jle 0xcc3b5 */
    if (CC_LE(fl)) goto L_CC3B5;
    /* CC396: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* CC398: je 0xcc3a8 */
    if (CC_E(fl)) goto L_CC3A8;
    /* CC39A: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* CC3A0: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* CC3A5: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_CC3A8: ;
    /* CC3A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC3A9: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* CC3AE: mov edx, 3 */
    edx = 0x3u;
    /* CC3B3: jmp 0xcc3ff */
    goto L_CC3FF;
L_CC3B5: ;
    /* CC3B5: jne 0xcc3cd */
    if (CC_NE(fl)) goto L_CC3CD;
    /* CC3B7: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* CC3B9: je 0xcc3c8 */
    if (CC_E(fl)) goto L_CC3C8;
    /* CC3BB: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* CC3C0: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* CC3C5: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_CC3C8: ;
    /* CC3C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_CC3C9: ;
    /* CC3C9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* CC3CB: jmp 0xcc3fd */
    goto L_CC3FD;
L_CC3CD: ;
    /* CC3CD: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* CC3CF: je 0xcc3df */
    if (CC_E(fl)) goto L_CC3DF;
    /* CC3D1: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* CC3D7: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* CC3DC: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_CC3DF: ;
    /* CC3DF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC3E0: jmp 0xcc3fc */
    goto L_CC3FC;
L_CC3E2: ;
    /* CC3E2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CC3E5: mov dword ptr [edi + 0x88], ebx */
    U32((edi + 0x88u), 0) = (uint32_t)(ebx);
    /* CC3EB: mov dword ptr [edi + 0x8c], ebx */
    U32((edi + 0x8Cu), 0) = (uint32_t)(ebx);
    /* CC3F1: mov dword ptr [edi + 0x90], ebx */
    U32((edi + 0x90u), 0) = (uint32_t)(ebx);
    /* CC3F7: jg 0xcc3a8 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_CC3A8; }
    /* CC3F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC3FA: je 0xcc3c9 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_CC3C9; }
L_CC3FC: ;
    /* CC3FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_CC3FD: ;
    /* CC3FD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_CC3FF: ;
    /* CC3FF: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* CC404: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_CC409: ;
    /* CC409: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CC40A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CC40B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CC40D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CC40E: mov esp, ebp */
    esp = ebp;
    /* CC410: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CC411: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
