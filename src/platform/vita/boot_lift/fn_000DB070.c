/* 0x000DB070 — elevado automáticamente de 596 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D7AD0(void);
extern void fn_00141350(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000DB070(uint32_t esi)
{
    XB_COV(2751);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_DB070: ;
    /* DB070: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB071: mov ebp, esp */
    ebp = esp;
    /* DB073: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DB076: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DB079: mov eax, dword ptr [esi + 0x254] */
    eax = U32((esi + 0x254u), 0);
    /* DB07F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB080: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DB082: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DB084: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB085: mov byte ptr [esi + 0x8e8], 0 */
    U8((esi + 0x8E8u), 0) = (uint8_t)(0x0u);
    /* DB08C: je 0xdb0ae */
    if (CC_E(fl)) goto L_DB0AE;
    /* DB08E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DB08F: je 0xdb0a4 */
    if (CC_E(fl)) goto L_DB0A4;
    /* DB091: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DB092: je 0xdb09a */
    if (CC_E(fl)) goto L_DB09A;
    /* DB094: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* DB098: jmp 0xdb0b6 */
    goto L_DB0B6;
L_DB09A: ;
    /* DB09A: mov dword ptr [esp + 0xc], 7 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x7u);
    /* DB0A2: jmp 0xdb0b6 */
    goto L_DB0B6;
L_DB0A4: ;
    /* DB0A4: mov dword ptr [esp + 0xc], 0xc */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xCu);
    /* DB0AC: jmp 0xdb0b6 */
    goto L_DB0B6;
L_DB0AE: ;
    /* DB0AE: mov dword ptr [esp + 0xc], 9 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x9u);
L_DB0B6: ;
    /* DB0B6: cmp dword ptr [esp + 0xc], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DB0BA: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = P_U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DB0C0: jle 0xdb276 */
    if (CC_LE(fl)) goto L_DB276;
    /* DB0C6: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* DB0C9: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DB0D1: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DB0D9: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DB0E1: lea edi, [esi + 0x18c] */
    edi = (esi + 0x18Cu);
    /* DB0E7: jmp 0xdb0f0 */
    goto L_DB0F0;
L_DB0F0: ;
    /* DB0F0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* DB0F2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DB0F4: je 0xdb266 */
    if (CC_E(fl)) goto L_DB266;
    /* DB0FA: cmp ebx, dword ptr [esi + 0x27c] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x27Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* DB100: movss xmm2, dword ptr [esi + 0x9b0] */
    xm2.u[0] = U32((esi + 0x9B0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DB108: mulss xmm2, dword ptr [0x571960] */
    xm2.f[0] = xm2.f[0] * F32(0x00571960u, 0);
    /* DB110: jne 0xdb23c */
    if (CC_NE(fl)) goto L_DB23C;
    /* DB116: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* DB11C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DB11E: jne 0xdb16b */
    if (CC_NE(fl)) goto L_DB16B;
    /* DB120: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* DB124: mov ecx, dword ptr [esi + 0x228] */
    ecx = U32((esi + 0x228u), 0);
    /* DB12A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB12B: add eax, 0xd */
    eax = lf_add(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* DB12E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DB133: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DB138: mov edx, dword ptr [esi + 0x27c] */
    edx = U32((esi + 0x27Cu), 0);
    /* DB13E: mov dword ptr [esi + 0x1bc], eax */
    U32((esi + 0x1BCu), 0) = (uint32_t)(eax);
    /* DB144: mov ecx, dword ptr [esi + edx*4 + 0x18c] */
    ecx = U32((esi + edx * 4 + 0x18Cu), 0);
    /* DB14B: call 0xd7ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D7AD0)(eax, ecx);
    /* DB150: cmp dword ptr [esi + 0x278], -1 */
    (void)lf_sub(&fl, U32((esi + 0x278u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DB157: je 0xdb16b */
    if (CC_E(fl)) goto L_DB16B;
    /* DB159: mov eax, dword ptr [esi + 0x27c] */
    eax = U32((esi + 0x27Cu), 0);
    /* DB15F: mov ecx, dword ptr [esi + eax*4 + 0x18c] */
    ecx = U32((esi + eax * 4 + 0x18Cu), 0);
    /* DB166: movss dword ptr [ecx + 0x2c], xmm4 */
    U32((ecx + 0x2Cu), 0) = xm4.u[0];
L_DB16B: ;
    /* DB16B: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* DB171: cvttss2si edx, xmm2 */
    edx = (uint32_t)x86_cvtt(xm2.f[0]);
    /* DB175: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* DB179: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* DB17C: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* DB17F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* DB182: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* DB186: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DB189: jbe 0xdb195 */
    if (CC_BE(fl)) goto L_DB195;
    /* DB18B: movss xmm7, dword ptr [0x3b1a80] */
    xm7.u[0] = U32(0x003B1A80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DB193: jmp 0xdb1bf */
    goto L_DB1BF;
L_DB195: ;
    /* DB195: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* DB198: jb 0xdb1b8 */
    if (CC_B(fl)) goto L_DB1B8;
    /* DB19A: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* DB19D: subss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] - xm3.f[0];
    /* DB1A1: mulss xmm6, dword ptr [0x3b1bb8] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1BB8u, 0);
    /* DB1A9: movss dword ptr [eax + 4], xmm6 */
    U32((eax + 0x4u), 0) = xm6.u[0];
    /* DB1AE: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DB1B6: jmp 0xdb1c4 */
    goto L_DB1C4;
L_DB1B8: ;
    /* DB1B8: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* DB1BB: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
L_DB1BF: ;
    /* DB1BF: movss dword ptr [eax + 4], xmm7 */
    U32((eax + 0x4u), 0) = xm7.u[0];
L_DB1C4: ;
    /* DB1C4: comiss xmm2, xmm5 */
    lf_comiss(&fl, xm2.f[0], xm5.f[0]);
    /* DB1C7: jb 0xdb1d0 */
    if (CC_B(fl)) goto L_DB1D0;
    /* DB1C9: movss dword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0];
    /* DB1CE: jmp 0xdb1d9 */
    goto L_DB1D9;
L_DB1D0: ;
    /* DB1D0: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* DB1D4: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
L_DB1D9: ;
    /* DB1D9: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* DB1DF: movss dword ptr [eax + 0x2c], xmm3 */
    U32((eax + 0x2Cu), 0) = xm3.u[0];
    /* DB1E4: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* DB1E6: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* DB1E9: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* DB1EC: jbe 0xdb1f8 */
    if (CC_BE(fl)) goto L_DB1F8;
    /* DB1EE: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DB1F6: jmp 0xdb212 */
    goto L_DB212;
L_DB1F8: ;
    /* DB1F8: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* DB1FB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DB1FE: jb 0xdb20e */
    if (CC_B(fl)) goto L_DB20E;
    /* DB200: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* DB204: mulss xmm1, dword ptr [0x3b1bb8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1BB8u, 0);
    /* DB20C: jmp 0xdb212 */
    goto L_DB212;
L_DB20E: ;
    /* DB20E: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
L_DB212: ;
    /* DB212: comiss xmm2, xmm5 */
    lf_comiss(&fl, xm2.f[0], xm5.f[0]);
    /* DB215: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* DB21A: jb 0xdb22a */
    if (CC_B(fl)) goto L_DB22A;
    /* DB21C: movss dword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0];
    /* DB221: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* DB223: movss dword ptr [ecx + 0x2c], xmm3 */
    U32((ecx + 0x2Cu), 0) = xm3.u[0];
    /* DB228: jmp 0xdb266 */
    goto L_DB266;
L_DB22A: ;
    /* DB22A: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* DB22E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* DB233: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* DB235: movss dword ptr [ecx + 0x2c], xmm3 */
    U32((ecx + 0x2Cu), 0) = xm3.u[0];
    /* DB23A: jmp 0xdb266 */
    goto L_DB266;
L_DB23C: ;
    /* DB23C: movss dword ptr [eax + 0x24], xmm4 */
    U32((eax + 0x24u), 0) = xm4.u[0];
    /* DB241: movss dword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0];
    /* DB246: mov eax, dword ptr [edi + 0x118] */
    eax = U32((edi + 0x118u), 0);
    /* DB24C: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DB24F: je 0xdb25f */
    if (CC_E(fl)) goto L_DB25F;
    /* DB251: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DB254: je 0xdb25f */
    if (CC_E(fl)) goto L_DB25F;
    /* DB256: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* DB258: movss dword ptr [edx + 0x2c], xmm5 */
    U32((edx + 0x2Cu), 0) = xm5.u[0];
    /* DB25D: jmp 0xdb266 */
    goto L_DB266;
L_DB25F: ;
    /* DB25F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* DB261: movss dword ptr [eax + 0x2c], xmm3 */
    U32((eax + 0x2Cu), 0) = xm3.u[0];
L_DB266: ;
    /* DB266: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* DB26A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DB26B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DB26E: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* DB270: jl 0xdb0f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DB0F0; }
L_DB276: ;
    /* DB276: comiss xmm2, dword ptr [0x3b1aac] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AACu, 0));
    /* DB27D: mov byte ptr [0x4d45fa], 1 */
    U8(0x004D45FAu, 0) = (uint8_t)(0x1u);
    /* DB284: jbe 0xdb2c5 */
    if (CC_BE(fl)) goto L_DB2C5;
    /* DB286: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB28E: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* DB291: jbe 0xdb2c5 */
    if (CC_BE(fl)) goto L_DB2C5;
    /* DB293: mov al, byte ptr [0x411999] */
    SET_LO8(eax, U8(0x00411999u, 0));
    /* DB298: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DB29A: jne 0xdb2c5 */
    if (CC_NE(fl)) goto L_DB2C5;
    /* DB29C: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* DB2A1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DB2A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DB2A5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* DB2AA: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* DB2AF: push 0x7c84fff9 */
    esp -= 4;
    P_U32(esp, 0) = 0x7C84FFF9u;
    /* DB2B4: push 0xff6b8a00 */
    esp -= 4;
    P_U32(esp, 0) = 0xFF6B8A00u;
    /* DB2B9: mov byte ptr [0x411999], 8 */
    U8(0x00411999u, 0) = (uint8_t)(0x8u);
    /* DB2C0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_DB2C5: ;
    /* DB2C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DB2C6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DB2C7: mov esp, ebp */
    esp = ebp;
    /* DB2C9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DB2CA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
