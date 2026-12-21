/* 0x00193240 — elevado automáticamente de 1855 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00173AD0(void);
extern void fn_00175030(void);
extern void fn_001758B0(void);
extern void fn_0017A700(void);
extern void fn_00193110(void);
extern void fn_001993C0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00193240(uint32_t eax, uint32_t edi)
{
    XB_COV(3679);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_193240: ;
    /* 193240: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193241: mov ebp, esp */
    ebp = esp;
    /* 193243: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 193246: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 193249: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19324A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19324B: mov esi, eax */
    esi = eax;
    /* 19324D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19324E: mov eax, edi */
    eax = edi;
    /* 193250: call 0x193110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00193110)(eax, P_U32(esp, 0));
    esp += 4;
    /* 193255: mov esi, dword ptr [esi*4 + 0x73a558] */
    esi = U32((esi * 4 + 0x73A558u), 0);
    /* 19325C: mov dword ptr [edi + 0xc8], esi */
    U32((edi + 0xC8u), 0) = (uint32_t)(esi);
    /* 193262: lea esi, [edi + 0xcc] */
    esi = (edi + 0xCCu);
    /* 193268: call 0x17a700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017A700)(esi);
    /* 19326D: mov ecx, dword ptr [edi + 0xc8] */
    ecx = U32((edi + 0xC8u), 0);
    /* 193273: lea eax, [edi + 0x124] */
    eax = (edi + 0x124u);
    /* 193279: call 0x1993c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001993C0)(eax, ecx);
    /* 19327E: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 193283: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 193289: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19328B: call dword ptr [edx + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xB8u), 0))(ecx);
    /* 193291: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193299: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 19329C: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 19329E: movss dword ptr [edi + 0x280], xmm0 */
    U32((edi + 0x280u), 0) = xm0.u[0];
    /* 1932A6: movss dword ptr [edi + 0x284], xmm0 */
    U32((edi + 0x284u), 0) = xm0.u[0];
    /* 1932AE: movss dword ptr [edi + 0x288], xmm1 */
    U32((edi + 0x288u), 0) = xm1.u[0];
    /* 1932B6: movss dword ptr [edi + 0x28c], xmm0 */
    U32((edi + 0x28Cu), 0) = xm0.u[0];
    /* 1932BE: movss dword ptr [edi + 0x2c8], xmm1 */
    U32((edi + 0x2C8u), 0) = xm1.u[0];
    /* 1932C6: movss dword ptr [edi + 0x2cc], xmm1 */
    U32((edi + 0x2CCu), 0) = xm1.u[0];
    /* 1932CE: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1932D0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1932D2: mov byte ptr [edi + 0x2c0], bl */
    U8((edi + 0x2C0u), 0) = (uint8_t)(LO8(ebx));
    /* 1932D8: mov byte ptr [edi + 0x3cb], bl */
    U8((edi + 0x3CBu), 0) = (uint8_t)(LO8(ebx));
    /* 1932DE: mov byte ptr [edi + 0x2c1], bl */
    U8((edi + 0x2C1u), 0) = (uint8_t)(LO8(ebx));
    /* 1932E4: movss dword ptr [edi + 0x2d0], xmm0 */
    U32((edi + 0x2D0u), 0) = xm0.u[0];
    /* 1932EC: mov byte ptr [edi + 0x2d4], bl */
    U8((edi + 0x2D4u), 0) = (uint8_t)(LO8(ebx));
    /* 1932F2: mov byte ptr [edi + 0x2d5], bl */
    U8((edi + 0x2D5u), 0) = (uint8_t)(LO8(ebx));
    /* 1932F8: mov byte ptr [edi + 0x2d6], bl */
    U8((edi + 0x2D6u), 0) = (uint8_t)(LO8(ebx));
    /* 1932FE: mov byte ptr [edi + 0x2d7], bl */
    U8((edi + 0x2D7u), 0) = (uint8_t)(LO8(ebx));
    /* 193304: movss dword ptr [edi + 0x2d8], xmm0 */
    U32((edi + 0x2D8u), 0) = xm0.u[0];
    /* 19330C: mov dword ptr [edi + 0x2dc], ebx */
    U32((edi + 0x2DCu), 0) = (uint32_t)(ebx);
    /* 193312: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 193313: mov dword ptr [edi + 0x27c], eax */
    U32((edi + 0x27Cu), 0) = (uint32_t)(eax);
    /* 193319: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19331B: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 19331E: movaps xmmword ptr [edi + 0x2a0], xmm2 */
    lf_store_ps((edi + 0x2A0u), &xm2);
    /* 193325: movaps xmmword ptr [edi + 0x2b0], xmm2 */
    lf_store_ps((edi + 0x2B0u), &xm2);
    /* 19332C: mov dword ptr [edi + 0x2e8], eax */
    U32((edi + 0x2E8u), 0) = (uint32_t)(eax);
    /* 193332: mov dword ptr [edi + 0x2ec], eax */
    U32((edi + 0x2ECu), 0) = (uint32_t)(eax);
    /* 193338: mov dword ptr [edi + 0x2f0], eax */
    U32((edi + 0x2F0u), 0) = (uint32_t)(eax);
    /* 19333E: mov dword ptr [edi + 0x2f4], eax */
    U32((edi + 0x2F4u), 0) = (uint32_t)(eax);
    /* 193344: mov dword ptr [edi + 0x2f8], eax */
    U32((edi + 0x2F8u), 0) = (uint32_t)(eax);
    /* 19334A: mov dword ptr [edi + 0x2fc], eax */
    U32((edi + 0x2FCu), 0) = (uint32_t)(eax);
    /* 193350: mov dword ptr [edi + 0x300], eax */
    U32((edi + 0x300u), 0) = (uint32_t)(eax);
    /* 193356: mov dword ptr [edi + 0x304], eax */
    U32((edi + 0x304u), 0) = (uint32_t)(eax);
    /* 19335C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19335E: mov byte ptr [edi + 0x308], bl */
    U8((edi + 0x308u), 0) = (uint8_t)(LO8(ebx));
    /* 193364: mov byte ptr [edi + 0x309], bl */
    U8((edi + 0x309u), 0) = (uint8_t)(LO8(ebx));
    /* 19336A: mov dword ptr [edi + 0x30c], ebx */
    U32((edi + 0x30Cu), 0) = (uint32_t)(ebx);
    /* 193370: mov dword ptr [edi + 0x310], ebx */
    U32((edi + 0x310u), 0) = (uint32_t)(ebx);
    /* 193376: mov dword ptr [edi + 0x314], ebx */
    U32((edi + 0x314u), 0) = (uint32_t)(ebx);
    /* 19337C: mov dword ptr [edi + 0x318], ecx */
    U32((edi + 0x318u), 0) = (uint32_t)(ecx);
    /* 193382: mov dword ptr [edi + 0x31c], ecx */
    U32((edi + 0x31Cu), 0) = (uint32_t)(ecx);
    /* 193388: mov dword ptr [edi + 0x320], ecx */
    U32((edi + 0x320u), 0) = (uint32_t)(ecx);
    /* 19338E: mov dword ptr [edi + 0x324], ecx */
    U32((edi + 0x324u), 0) = (uint32_t)(ecx);
    /* 193394: mov dword ptr [edi + 0x328], ecx */
    U32((edi + 0x328u), 0) = (uint32_t)(ecx);
    /* 19339A: mov dword ptr [edi + 0x32c], ecx */
    U32((edi + 0x32Cu), 0) = (uint32_t)(ecx);
    /* 1933A0: mov dword ptr [edi + 0x330], ecx */
    U32((edi + 0x330u), 0) = (uint32_t)(ecx);
    /* 1933A6: mov dword ptr [edi + 0x334], ecx */
    U32((edi + 0x334u), 0) = (uint32_t)(ecx);
    /* 1933AC: mov edx, dword ptr [edi + 0xc8] */
    edx = U32((edi + 0xC8u), 0);
    /* 1933B2: mov dword ptr [edi + 0x338], ebx */
    U32((edi + 0x338u), 0) = (uint32_t)(ebx);
    /* 1933B8: movss dword ptr [edi + 0x33c], xmm0 */
    U32((edi + 0x33Cu), 0) = xm0.u[0];
    /* 1933C0: movss dword ptr [edi + 0x340], xmm0 */
    U32((edi + 0x340u), 0) = xm0.u[0];
    /* 1933C8: mov eax, dword ptr [edx + 0x18d0] */
    eax = U32((edx + 0x18D0u), 0);
    /* 1933CE: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1933D1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1933D3: jl 0x19341c */
    if (CC_L(fl)) goto L_19341C;
    /* 1933D5: cmp dword ptr [0x73a538], ebx */
    (void)lf_sub(&fl, U32(0x0073A538u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1933DB: jle 0x19341c */
    if (CC_LE(fl)) goto L_19341C;
    /* 1933DD: mov dword ptr [edi + 0x34c], eax */
    U32((edi + 0x34Cu), 0) = (uint32_t)(eax);
    /* 1933E3: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 1933E9: mov edx, dword ptr [eax + 0x18cc] */
    edx = U32((eax + 0x18CCu), 0);
    /* 1933EF: mov esi, dword ptr [edi + 0x34c] */
    esi = U32((edi + 0x34Cu), 0);
    /* 1933F5: mov dword ptr [edi + 0x348], edx */
    U32((edi + 0x348u), 0) = (uint32_t)(edx);
    /* 1933FB: mov dword ptr [edi + 0x344], esi */
    U32((edi + 0x344u), 0) = (uint32_t)(esi);
    /* 193401: mov eax, dword ptr [0x73a538] */
    eax = U32(0x0073A538u, 0);
    /* 193406: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 193407: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 193409: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 19340B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19340C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19340E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 193410: setl dl */
    SET_LO8(edx, (CC_L(fl) ? 1u : 0u));
    /* 193413: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 193414: mov dword ptr [edi + 0x350], edx */
    U32((edi + 0x350u), 0) = (uint32_t)(edx);
    /* 19341A: jmp 0x19342e */
    goto L_19342E;
L_19341C: ;
    /* 19341C: mov dword ptr [edi + 0x350], ecx */
    U32((edi + 0x350u), 0) = (uint32_t)(ecx);
    /* 193422: mov dword ptr [edi + 0x34c], ecx */
    U32((edi + 0x34Cu), 0) = (uint32_t)(ecx);
    /* 193428: mov dword ptr [edi + 0x344], ecx */
    U32((edi + 0x344u), 0) = (uint32_t)(ecx);
L_19342E: ;
    /* 19342E: mov dword ptr [edi + 0x370], edi */
    U32((edi + 0x370u), 0) = (uint32_t)(edi);
    /* 193434: mov dword ptr [edi + 0x364], 0x3f7920 */
    U32((edi + 0x364u), 0) = (uint32_t)(0x3F7920u);
    /* 19343E: mov dword ptr [edi + 0x36c], ebx */
    U32((edi + 0x36Cu), 0) = (uint32_t)(ebx);
    /* 193444: movss dword ptr [edi + 0x358], xmm1 */
    U32((edi + 0x358u), 0) = xm1.u[0];
    /* 19344C: mov al, 4 */
    SET_LO8(eax, 0x4u);
    /* 19344E: mov byte ptr [edi + 0x36b], al */
    U8((edi + 0x36Bu), 0) = (uint8_t)(LO8(eax));
    /* 193454: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 193457: mov dword ptr [edi + 0x35c], edx */
    U32((edi + 0x35Cu), 0) = (uint32_t)(edx);
    /* 19345D: movss dword ptr [edi + 0x360], xmm1 */
    U32((edi + 0x360u), 0) = xm1.u[0];
    /* 193465: mov byte ptr [edi + 0x368], bl */
    U8((edi + 0x368u), 0) = (uint8_t)(LO8(ebx));
    /* 19346B: mov byte ptr [edi + 0x369], cl */
    U8((edi + 0x369u), 0) = (uint8_t)(LO8(ecx));
    /* 193471: mov byte ptr [edi + 0x36a], cl */
    U8((edi + 0x36Au), 0) = (uint8_t)(LO8(ecx));
    /* 193477: mov byte ptr [edi + 0x3c8], bl */
    U8((edi + 0x3C8u), 0) = (uint8_t)(LO8(ebx));
    /* 19347D: mov dword ptr [edi + 0x354], ebx */
    U32((edi + 0x354u), 0) = (uint32_t)(ebx);
    /* 193483: mov byte ptr [edi + 0x387], al */
    U8((edi + 0x387u), 0) = (uint8_t)(LO8(eax));
    /* 193489: mov dword ptr [edi + 0x38c], edi */
    U32((edi + 0x38Cu), 0) = (uint32_t)(edi);
    /* 19348F: mov dword ptr [edi + 0x380], 0x3f7930 */
    U32((edi + 0x380u), 0) = (uint32_t)(0x3F7930u);
    /* 193499: mov dword ptr [edi + 0x388], 1 */
    U32((edi + 0x388u), 0) = (uint32_t)(0x1u);
    /* 1934A3: movss dword ptr [edi + 0x374], xmm1 */
    U32((edi + 0x374u), 0) = xm1.u[0];
    /* 1934AB: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1934AE: mov dword ptr [edi + 0x378], edx */
    U32((edi + 0x378u), 0) = (uint32_t)(edx);
    /* 1934B4: movss dword ptr [edi + 0x37c], xmm1 */
    U32((edi + 0x37Cu), 0) = xm1.u[0];
    /* 1934BC: mov byte ptr [edi + 0x384], bl */
    U8((edi + 0x384u), 0) = (uint8_t)(LO8(ebx));
    /* 1934C2: mov byte ptr [edi + 0x385], cl */
    U8((edi + 0x385u), 0) = (uint8_t)(LO8(ecx));
    /* 1934C8: mov byte ptr [edi + 0x386], cl */
    U8((edi + 0x386u), 0) = (uint8_t)(LO8(ecx));
    /* 1934CE: mov byte ptr [edi + 0x3c9], bl */
    U8((edi + 0x3C9u), 0) = (uint8_t)(LO8(ebx));
    /* 1934D4: mov byte ptr [edi + 0x3a3], al */
    U8((edi + 0x3A3u), 0) = (uint8_t)(LO8(eax));
    /* 1934DA: mov dword ptr [edi + 0x3a8], edi */
    U32((edi + 0x3A8u), 0) = (uint32_t)(edi);
    /* 1934E0: mov dword ptr [edi + 0x39c], 0x3f7940 */
    U32((edi + 0x39Cu), 0) = (uint32_t)(0x3F7940u);
    /* 1934EA: mov dword ptr [edi + 0x3a4], 2 */
    U32((edi + 0x3A4u), 0) = (uint32_t)(0x2u);
    /* 1934F4: movss dword ptr [edi + 0x390], xmm1 */
    U32((edi + 0x390u), 0) = xm1.u[0];
    /* 1934FC: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1934FF: mov dword ptr [edi + 0x394], eax */
    U32((edi + 0x394u), 0) = (uint32_t)(eax);
    /* 193505: movss dword ptr [edi + 0x398], xmm1 */
    U32((edi + 0x398u), 0) = xm1.u[0];
    /* 19350D: mov byte ptr [edi + 0x3a0], bl */
    U8((edi + 0x3A0u), 0) = (uint8_t)(LO8(ebx));
    /* 193513: mov byte ptr [edi + 0x3a1], cl */
    U8((edi + 0x3A1u), 0) = (uint8_t)(LO8(ecx));
    /* 193519: mov byte ptr [edi + 0x3a2], cl */
    U8((edi + 0x3A2u), 0) = (uint8_t)(LO8(ecx));
    /* 19351F: mov byte ptr [edi + 0x3ca], bl */
    U8((edi + 0x3CAu), 0) = (uint8_t)(LO8(ebx));
    /* 193525: mov dword ptr [edi + 0x3c4], edi */
    U32((edi + 0x3C4u), 0) = (uint32_t)(edi);
    /* 19352B: mov dword ptr [edi + 0x3b8], 0x3a4dcc */
    U32((edi + 0x3B8u), 0) = (uint32_t)(0x3A4DCCu);
    /* 193535: mov byte ptr [edi + 0x3bf], 3 */
    U8((edi + 0x3BFu), 0) = (uint8_t)(0x3u);
    /* 19353C: mov dword ptr [edi + 0x3c0], 7 */
    U32((edi + 0x3C0u), 0) = (uint32_t)(0x7u);
    /* 193546: movss dword ptr [edi + 0x3ac], xmm1 */
    U32((edi + 0x3ACu), 0) = xm1.u[0];
    /* 19354E: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 193551: mov dword ptr [edi + 0x3b0], edx */
    U32((edi + 0x3B0u), 0) = (uint32_t)(edx);
    /* 193557: movss dword ptr [edi + 0x3b4], xmm1 */
    U32((edi + 0x3B4u), 0) = xm1.u[0];
    /* 19355F: mov byte ptr [edi + 0x3bc], bl */
    U8((edi + 0x3BCu), 0) = (uint8_t)(LO8(ebx));
    /* 193565: mov byte ptr [edi + 0x3bd], cl */
    U8((edi + 0x3BDu), 0) = (uint8_t)(LO8(ecx));
    /* 19356B: mov byte ptr [edi + 0x3be], cl */
    U8((edi + 0x3BEu), 0) = (uint8_t)(LO8(ecx));
    /* 193571: mov dword ptr [edi + 0x3cc], ebx */
    U32((edi + 0x3CCu), 0) = (uint32_t)(ebx);
    /* 193577: mov dword ptr [edi + 0x3d0], ebx */
    U32((edi + 0x3D0u), 0) = (uint32_t)(ebx);
    /* 19357D: mov dword ptr [edi + 0x3d4], ebx */
    U32((edi + 0x3D4u), 0) = (uint32_t)(ebx);
    /* 193583: movss dword ptr [edi + 0x3d8], xmm1 */
    U32((edi + 0x3D8u), 0) = xm1.u[0];
    /* 19358B: movss dword ptr [edi + 0x3dc], xmm1 */
    U32((edi + 0x3DCu), 0) = xm1.u[0];
    /* 193593: movss dword ptr [edi + 0x3e0], xmm0 */
    U32((edi + 0x3E0u), 0) = xm0.u[0];
    /* 19359B: movss dword ptr [edi + 0x3e4], xmm0 */
    U32((edi + 0x3E4u), 0) = xm0.u[0];
    /* 1935A3: lea eax, [edi + 0x410] */
    eax = (edi + 0x410u);
    /* 1935A9: lea esi, [edi + 0x3f0] */
    esi = (edi + 0x3F0u);
    /* 1935AF: mov edx, 8 */
    edx = 0x8u;
L_1935B4: ;
    /* 1935B4: mov byte ptr [eax - 0x28], 0xff */
    U8((eax + 0xFFFFFFD8u), 0) = (uint8_t)(0xFFu);
    /* 1935B8: movss dword ptr [esi], xmm1 */
    U32((esi), 0) = xm1.u[0];
    /* 1935BC: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1935BF: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 1935C1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1935C2: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1935C3: jne 0x1935b4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1935B4; }
    /* 1935C5: movss xmm2, dword ptr [0x3b1b04] */
    xm2.u[0] = U32(0x003B1B04u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1935CD: mov dword ptr [edi + 0x430], edi */
    U32((edi + 0x430u), 0) = (uint32_t)(edi);
    /* 1935D3: mov dword ptr [edi + 0x424], 0x3f7974 */
    U32((edi + 0x424u), 0) = (uint32_t)(0x3F7974u);
    /* 1935DD: mov byte ptr [edi + 0x42b], 4 */
    U8((edi + 0x42Bu), 0) = (uint8_t)(0x4u);
    /* 1935E4: mov dword ptr [edi + 0x42c], 6 */
    U32((edi + 0x42Cu), 0) = (uint32_t)(0x6u);
    /* 1935EE: movss dword ptr [edi + 0x418], xmm1 */
    U32((edi + 0x418u), 0) = xm1.u[0];
    /* 1935F6: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1935F9: mov dword ptr [edi + 0x41c], eax */
    U32((edi + 0x41Cu), 0) = (uint32_t)(eax);
    /* 1935FF: movss dword ptr [edi + 0x420], xmm1 */
    U32((edi + 0x420u), 0) = xm1.u[0];
    /* 193607: mov byte ptr [edi + 0x428], bl */
    U8((edi + 0x428u), 0) = (uint8_t)(LO8(ebx));
    /* 19360D: mov byte ptr [edi + 0x429], cl */
    U8((edi + 0x429u), 0) = (uint8_t)(LO8(ecx));
    /* 193613: mov byte ptr [edi + 0x42a], cl */
    U8((edi + 0x42Au), 0) = (uint8_t)(LO8(ecx));
    /* 193619: mov dword ptr [edi + 0x434], ebx */
    U32((edi + 0x434u), 0) = (uint32_t)(ebx);
    /* 19361F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 193621: lea eax, [edi + 0x458] */
    eax = (edi + 0x458u);
    /* 193627: jmp 0x193630 */
    goto L_193630;
L_193630: ;
    /* 193630: mov byte ptr [edi + esi + 0x438], bl */
    U8((edi + esi + 0x438u), 0) = (uint8_t)(LO8(ebx));
    /* 193637: movss dword ptr [eax - 0x18], xmm0 */
    U32((eax + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 19363C: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 193640: mov dword ptr [eax + 0x18], ebx */
    U32((eax + 0x18u), 0) = (uint32_t)(ebx);
    /* 193643: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 193648: movss dword ptr [eax + 0x48], xmm0 */
    U32((eax + 0x48u), 0) = xm0.u[0];
    /* 19364D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19364E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 193651: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 193654: jl 0x193630 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_193630; }
    /* 193656: mov dword ptr [edi + 0xa4], ebx */
    U32((edi + 0xA4u), 0) = (uint32_t)(ebx);
    /* 19365C: movss dword ptr [edi + 0x4b8], xmm1 */
    U32((edi + 0x4B8u), 0) = xm1.u[0];
    /* 193664: movss dword ptr [edi + 0x4bc], xmm0 */
    U32((edi + 0x4BCu), 0) = xm0.u[0];
    /* 19366C: mov dword ptr [edi + 0x4c0], ebx */
    U32((edi + 0x4C0u), 0) = (uint32_t)(ebx);
    /* 193672: movss dword ptr [edi + 0x4c4], xmm1 */
    U32((edi + 0x4C4u), 0) = xm1.u[0];
    /* 19367A: movss dword ptr [edi + 0x4c8], xmm0 */
    U32((edi + 0x4C8u), 0) = xm0.u[0];
    /* 193682: mov byte ptr [edi + 0x4cc], bl */
    U8((edi + 0x4CCu), 0) = (uint8_t)(LO8(ebx));
    /* 193688: mov dword ptr [edi + 0x4d0], ebx */
    U32((edi + 0x4D0u), 0) = (uint32_t)(ebx);
    /* 19368E: mov dword ptr [edi + 0x4d4], ebx */
    U32((edi + 0x4D4u), 0) = (uint32_t)(ebx);
    /* 193694: mov dword ptr [edi + 0x5ec], ebx */
    U32((edi + 0x5ECu), 0) = (uint32_t)(ebx);
    /* 19369A: movss dword ptr [edi + 0x5f0], xmm0 */
    U32((edi + 0x5F0u), 0) = xm0.u[0];
    /* 1936A2: lea eax, [edi + 0x4f6] */
    eax = (edi + 0x4F6u);
    /* 1936A8: lea edx, [edi + 0x4d8] */
    edx = (edi + 0x4D8u);
    /* 1936AE: mov esi, 6 */
    esi = 0x6u;
L_1936B3: ;
    /* 1936B3: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1936B7: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1936BA: mov byte ptr [eax - 6], bl */
    U8((eax + 0xFFFFFFFAu), 0) = (uint8_t)(LO8(ebx));
    /* 1936BD: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 1936BF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1936C0: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1936C1: jne 0x1936b3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1936B3; }
    /* 1936C3: mov byte ptr [edi + 0x4fc], bl */
    U8((edi + 0x4FCu), 0) = (uint8_t)(LO8(ebx));
    /* 1936C9: movss dword ptr [edi + 0x500], xmm0 */
    U32((edi + 0x500u), 0) = xm0.u[0];
    /* 1936D1: mov byte ptr [edi + 0x504], bl */
    U8((edi + 0x504u), 0) = (uint8_t)(LO8(ebx));
    /* 1936D7: mov byte ptr [edi + 0x505], bl */
    U8((edi + 0x505u), 0) = (uint8_t)(LO8(ebx));
    /* 1936DD: mov byte ptr [edi + 0x506], bl */
    U8((edi + 0x506u), 0) = (uint8_t)(LO8(ebx));
    /* 1936E3: mov byte ptr [edi + 0x507], bl */
    U8((edi + 0x507u), 0) = (uint8_t)(LO8(ebx));
    /* 1936E9: mov dword ptr [edi + 0x508], ebx */
    U32((edi + 0x508u), 0) = (uint32_t)(ebx);
    /* 1936EF: mov dword ptr [edi + 0x50c], ebx */
    U32((edi + 0x50Cu), 0) = (uint32_t)(ebx);
    /* 1936F5: lea esi, [edi + 0x55e] */
    esi = (edi + 0x55Eu);
    /* 1936FB: lea eax, [edi + 0x528] */
    eax = (edi + 0x528u);
    /* 193701: mov edx, 6 */
    edx = 0x6u;
    /* 193706: jmp 0x193710 */
    goto L_193710;
L_193710: ;
    /* 193710: movss dword ptr [eax - 0x18], xmm0 */
    U32((eax + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 193715: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 193719: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 19371E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 193721: mov byte ptr [esi - 6], bl */
    U8((esi + 0xFFFFFFFAu), 0) = (uint8_t)(LO8(ebx));
    /* 193724: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 193726: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 193727: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 193728: jne 0x193710 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_193710; }
    /* 19372A: mov dword ptr [edi + 0x57c], edi */
    U32((edi + 0x57Cu), 0) = (uint32_t)(edi);
    /* 193730: mov dword ptr [edi + 0x570], 0x3f795c */
    U32((edi + 0x570u), 0) = (uint32_t)(0x3F795Cu);
    /* 19373A: movss dword ptr [edi + 0x564], xmm1 */
    U32((edi + 0x564u), 0) = xm1.u[0];
    /* 193742: mov eax, 3 */
    eax = 0x3u;
    /* 193747: mov dword ptr [edi + 0x578], eax */
    U32((edi + 0x578u), 0) = (uint32_t)(eax);
    /* 19374D: mov byte ptr [edi + 0x577], al */
    U8((edi + 0x577u), 0) = (uint8_t)(LO8(eax));
    /* 193753: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 193756: mov dword ptr [edi + 0x568], edx */
    U32((edi + 0x568u), 0) = (uint32_t)(edx);
    /* 19375C: movss dword ptr [edi + 0x56c], xmm1 */
    U32((edi + 0x56Cu), 0) = xm1.u[0];
    /* 193764: mov byte ptr [edi + 0x574], bl */
    U8((edi + 0x574u), 0) = (uint8_t)(LO8(ebx));
    /* 19376A: mov byte ptr [edi + 0x575], cl */
    U8((edi + 0x575u), 0) = (uint8_t)(LO8(ecx));
    /* 193770: mov byte ptr [edi + 0x576], cl */
    U8((edi + 0x576u), 0) = (uint8_t)(LO8(ecx));
    /* 193776: movss dword ptr [edi + 0x584], xmm0 */
    U32((edi + 0x584u), 0) = xm0.u[0];
    /* 19377E: movss dword ptr [edi + 0x58c], xmm0 */
    U32((edi + 0x58Cu), 0) = xm0.u[0];
    /* 193786: mov dword ptr [edi + 0x580], ecx */
    U32((edi + 0x580u), 0) = (uint32_t)(ecx);
    /* 19378C: mov dword ptr [edi + 0x588], ebx */
    U32((edi + 0x588u), 0) = (uint32_t)(ebx);
    /* 193792: mov dword ptr [edi + 0x590], ebx */
    U32((edi + 0x590u), 0) = (uint32_t)(ebx);
    /* 193798: mov dword ptr [edi + 0x594], ebx */
    U32((edi + 0x594u), 0) = (uint32_t)(ebx);
    /* 19379E: mov byte ptr [edi + 0x5ab], al */
    U8((edi + 0x5ABu), 0) = (uint8_t)(LO8(eax));
    /* 1937A4: mov dword ptr [edi + 0x5b0], edi */
    U32((edi + 0x5B0u), 0) = (uint32_t)(edi);
    /* 1937AA: mov dword ptr [edi + 0x5a4], 0x3f7950 */
    U32((edi + 0x5A4u), 0) = (uint32_t)(0x3F7950u);
    /* 1937B4: mov dword ptr [edi + 0x5ac], 4 */
    U32((edi + 0x5ACu), 0) = (uint32_t)(0x4u);
    /* 1937BE: movss dword ptr [edi + 0x598], xmm1 */
    U32((edi + 0x598u), 0) = xm1.u[0];
    /* 1937C6: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1937C9: mov dword ptr [edi + 0x59c], edx */
    U32((edi + 0x59Cu), 0) = (uint32_t)(edx);
    /* 1937CF: movss dword ptr [edi + 0x5a0], xmm1 */
    U32((edi + 0x5A0u), 0) = xm1.u[0];
    /* 1937D7: mov byte ptr [edi + 0x5a8], bl */
    U8((edi + 0x5A8u), 0) = (uint8_t)(LO8(ebx));
    /* 1937DD: mov byte ptr [edi + 0x5a9], cl */
    U8((edi + 0x5A9u), 0) = (uint8_t)(LO8(ecx));
    /* 1937E3: mov byte ptr [edi + 0x5aa], cl */
    U8((edi + 0x5AAu), 0) = (uint8_t)(LO8(ecx));
    /* 1937E9: mov dword ptr [edi + 0x5b4], ecx */
    U32((edi + 0x5B4u), 0) = (uint32_t)(ecx);
    /* 1937EF: mov byte ptr [edi + 0x5b8], bl */
    U8((edi + 0x5B8u), 0) = (uint8_t)(LO8(ebx));
    /* 1937F5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1937F7: mov dword ptr [edi + 0x5b9], edx */
    U32((edi + 0x5B9u), 0) = (uint32_t)(edx);
    /* 1937FD: mov word ptr [edi + 0x5bd], dx */
    U16((edi + 0x5BDu), 0) = (uint16_t)(LO16(edx));
    /* 193804: movss dword ptr [edi + 0x5c0], xmm0 */
    U32((edi + 0x5C0u), 0) = xm0.u[0];
    /* 19380C: mov byte ptr [edi + 0x5bf], bl */
    U8((edi + 0x5BFu), 0) = (uint8_t)(LO8(ebx));
    /* 193812: mov byte ptr [edi + 0x5d7], al */
    U8((edi + 0x5D7u), 0) = (uint8_t)(LO8(eax));
    /* 193818: mov dword ptr [edi + 0x5dc], edi */
    U32((edi + 0x5DCu), 0) = (uint32_t)(edi);
    /* 19381E: mov dword ptr [edi + 0x5d0], 0x3f7968 */
    U32((edi + 0x5D0u), 0) = (uint32_t)(0x3F7968u);
    /* 193828: mov dword ptr [edi + 0x5d8], 5 */
    U32((edi + 0x5D8u), 0) = (uint32_t)(0x5u);
    /* 193832: movss dword ptr [edi + 0x5c4], xmm1 */
    U32((edi + 0x5C4u), 0) = xm1.u[0];
    /* 19383A: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 19383D: mov dword ptr [edi + 0x5c8], eax */
    U32((edi + 0x5C8u), 0) = (uint32_t)(eax);
    /* 193843: movss dword ptr [edi + 0x5cc], xmm1 */
    U32((edi + 0x5CCu), 0) = xm1.u[0];
    /* 19384B: mov byte ptr [edi + 0x5d4], bl */
    U8((edi + 0x5D4u), 0) = (uint8_t)(LO8(ebx));
    /* 193851: mov byte ptr [edi + 0x5d5], cl */
    U8((edi + 0x5D5u), 0) = (uint8_t)(LO8(ecx));
    /* 193857: mov byte ptr [edi + 0x5d6], cl */
    U8((edi + 0x5D6u), 0) = (uint8_t)(LO8(ecx));
    /* 19385D: movss dword ptr [edi + 0x5e8], xmm0 */
    U32((edi + 0x5E8u), 0) = xm0.u[0];
    /* 193865: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19386D: mov dword ptr [edi + 0x5f8], ecx */
    U32((edi + 0x5F8u), 0) = (uint32_t)(ecx);
    /* 193873: mov ecx, dword ptr [edi + 0x294] */
    ecx = U32((edi + 0x294u), 0);
    /* 193879: movss dword ptr [edi + 0x5f4], xmm0 */
    U32((edi + 0x5F4u), 0) = xm0.u[0];
    /* 193881: mov byte ptr [edi + 0x5e4], bl */
    U8((edi + 0x5E4u), 0) = (uint8_t)(LO8(ebx));
    /* 193887: mov dword ptr [edi + 0x5e0], ebx */
    U32((edi + 0x5E0u), 0) = (uint32_t)(ebx);
    /* 19388D: mov byte ptr [edi + 0x5e5], bl */
    U8((edi + 0x5E5u), 0) = (uint8_t)(LO8(ebx));
    /* 193893: mov byte ptr [edi + 0x5e6], bl */
    U8((edi + 0x5E6u), 0) = (uint8_t)(LO8(ebx));
    /* 193899: mov byte ptr [edi + 0x5e7], bl */
    U8((edi + 0x5E7u), 0) = (uint8_t)(LO8(ebx));
    /* 19389F: mov dword ptr [edi + 0xa8], ebx */
    U32((edi + 0xA8u), 0) = (uint32_t)(ebx);
    /* 1938A5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1938A7: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 1938AA: mov eax, 0xff */
    eax = 0xFFu;
    /* 1938AF: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1938B4: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1938BA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1938BC: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1938BF: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1938C3: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1938C7: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1938C8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1938CB: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1938CF: jp 0x1938ef */
    if (CC_P(fl)) goto L_1938EF;
    /* 1938D1: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1938D7: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1938DA: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1938DB: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1938DE: jp 0x1938ef */
    if (CC_P(fl)) goto L_1938EF;
    /* 1938E0: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1938E6: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1938E9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1938EA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1938ED: jnp 0x193948 */
    if (CC_NP(fl)) goto L_193948;
L_1938EF: ;
    /* 1938EF: cmp dword ptr [0x73a528], ebx */
    (void)lf_sub(&fl, U32(0x0073A528u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1938F5: jle 0x193948 */
    if (CC_LE(fl)) goto L_193948;
    /* 1938F7: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1938FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1938FC: lea ecx, [esp + 0x17] */
    ecx = (esp + 0x17u);
    /* 193900: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193901: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 193905: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193906: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 19390A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19390B: call 0x175030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00175030)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 193910: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 193914: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 193917: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 193919: je 0x193948 */
    if (CC_E(fl)) goto L_193948;
    /* 19391B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 19391F: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 193923: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 193927: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193928: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 19392C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19392D: call 0x1758b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001758B0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 193932: mov esi, eax */
    esi = eax;
    /* 193934: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 193938: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 19393C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19393D: mov ecx, esi */
    ecx = esi;
    /* 19393F: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 193943: call 0x173ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173AD0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_193948: ;
    /* 193948: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 19394B: movzx eax, word ptr [esp + 0x1c] */
    eax = P_U16((esp + 0x1Cu), 0);
    /* 193950: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 193953: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 193956: movsx ecx, word ptr [edx + eax*2] */
    ecx = SX16(U16((edx + eax * 2), 0));
    /* 19395A: mov eax, dword ptr [0x73a534] */
    eax = U32(0x0073A534u, 0);
    /* 19395F: mov edx, dword ptr [0x73a538] */
    edx = U32(0x0073A538u, 0);
    /* 193965: movss xmm0, dword ptr [eax + edx*8 - 8] */
    xm0.u[0] = U32((eax + edx * 8 + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19396B: subss xmm0, dword ptr [eax + ecx*8] */
    xm0.f[0] = xm0.f[0] - F32((eax + ecx * 8), 0);
    /* 193970: movss dword ptr [edi + 0x5fc], xmm0 */
    U32((edi + 0x5FCu), 0) = xm0.u[0];
    /* 193978: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 19397D: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 193983: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 193984: mov byte ptr [ecx + 6], bl */
    U8((ecx + 0x6u), 0) = (uint8_t)(LO8(ebx));
    /* 193987: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 193989: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19398A: mov esp, ebp */
    esp = ebp;
    /* 19398C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19398D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
