/* 0x0008F370 — elevado automáticamente de 1277 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00090EB0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0008F370(uint32_t a_s0)
{
    XB_COV(2181);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8F370: ;
    /* 8F370: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 8F375: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F376: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F377: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 8F37B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F37C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F37E: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F383: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F384: jne 0x8f396 */
    if (CC_NE(fl)) goto L_8F396;
    /* 8F386: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 8F38B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 8F390: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_8F396: ;
    /* 8F396: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8F399: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* 8F39F: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 8F3A5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8F3AD: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 8F3B7: mov dword ptr [ebp + 0xd4], ebx */
    U32((ebp + 0xD4u), 0) = (uint32_t)(ebx);
    /* 8F3BD: mov dword ptr [ebp + 0xcc], ebx */
    U32((ebp + 0xCCu), 0) = (uint32_t)(ebx);
    /* 8F3C3: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 8F3C9: mov eax, ecx */
    eax = ecx;
    /* 8F3CB: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F3D1: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 8F3D7: mov dword ptr [ebp + 0xd0], eax */
    U32((ebp + 0xD0u), 0) = (uint32_t)(eax);
    /* 8F3DD: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 8F3E0: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8F3E5: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8F3E8: mov edx, dword ptr [ecx + 0xf68] */
    edx = U32((ecx + 0xF68u), 0);
    /* 8F3EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F3EF: mov eax, 0xe */
    eax = 0xEu;
    /* 8F3F4: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 8F3F9: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8F3FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F3FF: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 8F404: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 8F409: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F40A: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 8F40F: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 8F414: mov edx, 3 */
    edx = 0x3u;
    /* 8F419: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8F41E: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 8F423: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 8F428: mov dword ptr [ebp + 0xbc], 0x567d78 */
    U32((ebp + 0xBCu), 0) = (uint32_t)(0x567D78u);
    /* 8F432: mov byte ptr [0x567e04], bl */
    U8(0x00567E04u, 0) = (uint8_t)(LO8(ebx));
    /* 8F438: mov word ptr [ebp + 0xb8], bx */
    U16((ebp + 0xB8u), 0) = (uint16_t)(LO16(ebx));
    /* 8F43F: mov word ptr [ebp + 0xba], 9 */
    U16((ebp + 0xBAu), 0) = (uint16_t)(0x9u);
    /* 8F448: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F44E: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8F451: mov edx, dword ptr [edx + 0xf6c] */
    edx = U32((edx + 0xF6Cu), 0);
    /* 8F457: mov dword ptr [ebp + 4], edx */
    U32((ebp + 0x4u), 0) = (uint32_t)(edx);
    /* 8F45A: mov dword ptr [ebp + 0xc], 0x3930e8 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x3930E8u);
    /* 8F461: mov byte ptr [ebp + 0x10], 0xc */
    U8((ebp + 0x10u), 0) = (uint8_t)(0xCu);
    /* 8F465: mov byte ptr [ebp + 0x11], 4 */
    U8((ebp + 0x11u), 0) = (uint8_t)(0x4u);
    /* 8F469: mov byte ptr [ebp + 0x12], bl */
    U8((ebp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 8F46C: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
    /* 8F46F: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 8F472: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 8F478: mov word ptr [ebp + 0xc0], 1 */
    U16((ebp + 0xC0u), 0) = (uint16_t)(0x1u);
    /* 8F481: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 8F483: mov dx, word ptr [edx*4 + 0x3930b4] */
    SET_LO16(edx, U16((edx * 4 + 0x3930B4u), 0));
    /* 8F48B: mov word ptr [ebp + 0xc2], dx */
    U16((ebp + 0xC2u), 0) = (uint16_t)(LO16(edx));
    /* 8F492: mov word ptr [ebp + 0xc4], 0x76c */
    U16((ebp + 0xC4u), 0) = (uint16_t)(0x76Cu);
    /* 8F49B: mov word ptr [ebp + 0xc6], 0x7d4 */
    U16((ebp + 0xC6u), 0) = (uint16_t)(0x7D4u);
    /* 8F4A4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F4AA: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8F4AD: mov edx, dword ptr [edx + 0xf70] */
    edx = U32((edx + 0xF70u), 0);
    /* 8F4B3: lea eax, [ebp + 0xb8] */
    eax = (ebp + 0xB8u);
    /* 8F4B9: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* 8F4BC: lea esi, [ebp + 0xc0] */
    esi = (ebp + 0xC0u);
    /* 8F4C2: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* 8F4C5: mov dword ptr [ebp + 0x20], esi */
    U32((ebp + 0x20u), 0) = (uint32_t)(esi);
    /* 8F4C8: mov dl, byte ptr [esi + 2] */
    SET_LO8(edx, U8((esi + 0x2u), 0));
    /* 8F4CB: sub dl, byte ptr [esi] */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), U8((esi), 0), 0xFFu, 0x80u));
    /* 8F4CD: lea edi, [ebp + 0xc4] */
    edi = (ebp + 0xC4u);
    /* 8F4D3: mov byte ptr [ebp + 0x24], dl */
    U8((ebp + 0x24u), 0) = (uint8_t)(LO8(edx));
    /* 8F4D6: mov byte ptr [ebp + 0x25], 5 */
    U8((ebp + 0x25u), 0) = (uint8_t)(0x5u);
    /* 8F4DA: mov byte ptr [ebp + 0x26], bl */
    U8((ebp + 0x26u), 0) = (uint8_t)(LO8(ebx));
    /* 8F4DD: mov dword ptr [ebp + 0x28], ebx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ebx);
    /* 8F4E0: mov dword ptr [ebp + 0x1c], ebx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 8F4E3: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F4E9: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8F4EC: mov edx, dword ptr [edx + 0xf74] */
    edx = U32((edx + 0xF74u), 0);
    /* 8F4F2: mov dword ptr [ebp + 0x2c], edx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 8F4F5: mov dword ptr [ebp + 0x34], edi */
    U32((ebp + 0x34u), 0) = (uint32_t)(edi);
    /* 8F4F8: mov dl, byte ptr [edi + 2] */
    SET_LO8(edx, U8((edi + 0x2u), 0));
    /* 8F4FB: sub dl, byte ptr [edi] */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), U8((edi), 0), 0xFFu, 0x80u));
    /* 8F4FD: mov byte ptr [ebp + 0x39], 5 */
    U8((ebp + 0x39u), 0) = (uint8_t)(0x5u);
    /* 8F501: mov byte ptr [ebp + 0x38], dl */
    U8((ebp + 0x38u), 0) = (uint8_t)(LO8(edx));
    /* 8F504: mov byte ptr [ebp + 0x3a], bl */
    U8((ebp + 0x3Au), 0) = (uint8_t)(LO8(ebx));
    /* 8F507: mov dword ptr [ebp + 0x3c], ebx */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 8F50A: mov dword ptr [ebp + 0x30], ebx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ebx);
    /* 8F50D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F513: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8F516: mov edx, dword ptr [edx + 0xf78] */
    edx = U32((edx + 0xF78u), 0);
    /* 8F51C: mov dword ptr [ebp + 0x40], edx */
    U32((ebp + 0x40u), 0) = (uint32_t)(edx);
    /* 8F51F: mov dword ptr [ebp + 0x48], 0x393118 */
    U32((ebp + 0x48u), 0) = (uint32_t)(0x393118u);
    /* 8F526: mov byte ptr [ebp + 0x4c], 2 */
    U8((ebp + 0x4Cu), 0) = (uint8_t)(0x2u);
    /* 8F52A: mov byte ptr [ebp + 0x4d], 4 */
    U8((ebp + 0x4Du), 0) = (uint8_t)(0x4u);
    /* 8F52E: mov byte ptr [ebp + 0x4e], bl */
    U8((ebp + 0x4Eu), 0) = (uint8_t)(LO8(ebx));
    /* 8F531: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
    /* 8F534: mov dword ptr [ebp + 0x44], ebx */
    U32((ebp + 0x44u), 0) = (uint32_t)(ebx);
    /* 8F537: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F53D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8F540: mov edx, dword ptr [edx + 0xf84] */
    edx = U32((edx + 0xF84u), 0);
    /* 8F546: mov dword ptr [ebp + 0x54], edx */
    U32((ebp + 0x54u), 0) = (uint32_t)(edx);
    /* 8F549: mov dword ptr [ebp + 0x5c], 0x393020 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(0x393020u);
    /* 8F550: mov byte ptr [ebp + 0x60], 0xb */
    U8((ebp + 0x60u), 0) = (uint8_t)(0xBu);
    /* 8F554: mov byte ptr [ebp + 0x61], 4 */
    U8((ebp + 0x61u), 0) = (uint8_t)(0x4u);
    /* 8F558: mov byte ptr [ebp + 0x62], bl */
    U8((ebp + 0x62u), 0) = (uint8_t)(LO8(ebx));
    /* 8F55B: mov dword ptr [ebp + 0x64], ebx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ebx);
    /* 8F55E: mov dword ptr [ebp + 0x58], ebx */
    U32((ebp + 0x58u), 0) = (uint32_t)(ebx);
    /* 8F561: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F567: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8F56A: mov edx, dword ptr [edx + 0xfb4] */
    edx = U32((edx + 0xFB4u), 0);
    /* 8F570: mov dword ptr [ebp + 0x68], edx */
    U32((ebp + 0x68u), 0) = (uint32_t)(edx);
    /* 8F573: mov dword ptr [ebp + 0x70], 0x393070 */
    U32((ebp + 0x70u), 0) = (uint32_t)(0x393070u);
    /* 8F57A: mov byte ptr [ebp + 0x74], 0xa */
    U8((ebp + 0x74u), 0) = (uint8_t)(0xAu);
    /* 8F57E: mov byte ptr [ebp + 0x75], 4 */
    U8((ebp + 0x75u), 0) = (uint8_t)(0x4u);
    /* 8F582: mov byte ptr [ebp + 0x76], bl */
    U8((ebp + 0x76u), 0) = (uint8_t)(LO8(ebx));
    /* 8F585: mov dword ptr [ebp + 0x78], ebx */
    U32((ebp + 0x78u), 0) = (uint32_t)(ebx);
    /* 8F588: mov dword ptr [ebp + 0x6c], ebx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(ebx);
    /* 8F58B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F591: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8F594: mov edx, dword ptr [edx + 0xf24] */
    edx = U32((edx + 0xF24u), 0);
    /* 8F59A: mov dword ptr [ebp + 0x7c], edx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 8F59D: mov dword ptr [ebp + 0x84], ebx */
    U32((ebp + 0x84u), 0) = (uint32_t)(ebx);
    /* 8F5A3: mov byte ptr [ebp + 0x88], bl */
    U8((ebp + 0x88u), 0) = (uint8_t)(LO8(ebx));
    /* 8F5A9: mov byte ptr [ebp + 0x89], bl */
    U8((ebp + 0x89u), 0) = (uint8_t)(LO8(ebx));
    /* 8F5AF: mov byte ptr [ebp + 0x8a], bl */
    U8((ebp + 0x8Au), 0) = (uint8_t)(LO8(ebx));
    /* 8F5B5: mov dword ptr [ebp + 0x8c], ebx */
    U32((ebp + 0x8Cu), 0) = (uint32_t)(ebx);
    /* 8F5BB: mov dword ptr [ebp + 0x80], ebx */
    U32((ebp + 0x80u), 0) = (uint32_t)(ebx);
    /* 8F5C1: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F5C7: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8F5CA: mov edx, dword ptr [edx + 0xfe0] */
    edx = U32((edx + 0xFE0u), 0);
    /* 8F5D0: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8F5D8: mov dword ptr [ebp + 0x90], edx */
    U32((ebp + 0x90u), 0) = (uint32_t)(edx);
    /* 8F5DE: mov dword ptr [ebp + 0x98], ebx */
    U32((ebp + 0x98u), 0) = (uint32_t)(ebx);
    /* 8F5E4: mov byte ptr [ebp + 0x9c], bl */
    U8((ebp + 0x9Cu), 0) = (uint8_t)(LO8(ebx));
    /* 8F5EA: mov byte ptr [ebp + 0x9d], 6 */
    U8((ebp + 0x9Du), 0) = (uint8_t)(0x6u);
    /* 8F5F1: mov byte ptr [ebp + 0x9e], bl */
    U8((ebp + 0x9Eu), 0) = (uint8_t)(LO8(ebx));
    /* 8F5F7: mov dword ptr [ebp + 0xa0], ebx */
    U32((ebp + 0xA0u), 0) = (uint32_t)(ebx);
    /* 8F5FD: mov dword ptr [ebp + 0x94], ebx */
    U32((ebp + 0x94u), 0) = (uint32_t)(ebx);
    /* 8F603: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 8F609: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8F60F: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8F612: cmp byte ptr [edx + 0xd5], bl */
    (void)lf_sub(&fl, U8((edx + 0xD5u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8F618: mov esi, dword ptr [esi + 0xfe4] */
    esi = U32((esi + 0xFE4u), 0);
    /* 8F61E: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 8F621: mov dword ptr [ebp + 0xa4], esi */
    U32((ebp + 0xA4u), 0) = (uint32_t)(esi);
    /* 8F627: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F628: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8F62D: mov dword ptr [ebp + 0xac], ebx */
    U32((ebp + 0xACu), 0) = (uint32_t)(ebx);
    /* 8F633: mov byte ptr [ebp + 0xb0], bl */
    U8((ebp + 0xB0u), 0) = (uint8_t)(LO8(ebx));
    /* 8F639: mov byte ptr [ebp + 0xb1], bl */
    U8((ebp + 0xB1u), 0) = (uint8_t)(LO8(ebx));
    /* 8F63F: mov byte ptr [ebp + 0xb2], dl */
    U8((ebp + 0xB2u), 0) = (uint8_t)(LO8(edx));
    /* 8F645: mov dword ptr [ebp + 0xb4], ebx */
    U32((ebp + 0xB4u), 0) = (uint32_t)(ebx);
    /* 8F64B: mov dword ptr [ebp + 0xa8], ebx */
    U32((ebp + 0xA8u), 0) = (uint32_t)(ebx);
    /* 8F651: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 8F656: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 8F65B: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* 8F65E: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8F660: je 0x8f683 */
    if (CC_E(fl)) goto L_8F683;
    /* 8F662: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8F664: je 0x8f683 */
    if (CC_E(fl)) goto L_8F683;
    /* 8F666: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 8F66C: movzx ecx, al */
    ecx = LO8(eax);
    /* 8F66F: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 8F671: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8F67A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F67B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F67C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F67D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F67E: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8F683: ;
    /* 8F683: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 8F689: mov al, byte ptr [ecx + 0x21] */
    SET_LO8(eax, U8((ecx + 0x21u), 0));
    /* 8F68C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8F68E: je 0x8f6b6 */
    if (CC_E(fl)) goto L_8F6B6;
    /* 8F690: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8F692: je 0x8f6b6 */
    if (CC_E(fl)) goto L_8F6B6;
    /* 8F694: movzx edx, al */
    edx = LO8(eax);
    /* 8F697: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8F69D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 8F6A0: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8F6A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F6AA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8F6AC: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8F6B1: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8F6B6: ;
    /* 8F6B6: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8F6BC: mov al, byte ptr [edx + 0x35] */
    SET_LO8(eax, U8((edx + 0x35u), 0));
    /* 8F6BF: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8F6C1: je 0x8f6e9 */
    if (CC_E(fl)) goto L_8F6E9;
    /* 8F6C3: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8F6C5: je 0x8f6e9 */
    if (CC_E(fl)) goto L_8F6E9;
    /* 8F6C7: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 8F6CD: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 8F6D0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F6D1: movzx eax, al */
    eax = LO8(eax);
    /* 8F6D4: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8F6DD: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 8F6DF: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8F6E4: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8F6E9: ;
    /* 8F6E9: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 8F6EE: mov al, byte ptr [eax + 0x49] */
    SET_LO8(eax, U8((eax + 0x49u), 0));
    /* 8F6F1: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8F6F3: je 0x8f723 */
    if (CC_E(fl)) goto L_8F723;
    /* 8F6F5: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8F6F7: je 0x8f723 */
    if (CC_E(fl)) goto L_8F723;
    /* 8F6F9: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 8F6FF: movzx ecx, al */
    ecx = LO8(eax);
    /* 8F702: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8F70B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F70D: cmp byte ptr [edx + 0xd4], bl */
    (void)lf_sub(&fl, U8((edx + 0xD4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8F713: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 8F716: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F717: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 8F719: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8F71E: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8F723: ;
    /* 8F723: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 8F727: mov esi, 0x39304c */
    esi = 0x39304Cu;
    /* 8F72C: lea esp, [esp] */
    esp = (esp);
L_8F730: ;
    /* 8F730: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 8F736: add ecx, 0xcc */
    ecx = lf_add(&fl, ecx, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F73C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F73D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F73E: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8F743: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F746: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F748: je 0x8f760 */
    if (CC_E(fl)) goto L_8F760;
    /* 8F74A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 8F74E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F74F: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F752: cmp esi, 0x39306d */
    (void)lf_sub(&fl, esi, 0x39306Du, 0xFFFFFFFFu, 0x80000000u);
    /* 8F758: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 8F75C: jl 0x8f730 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8F730; }
    /* 8F75E: jmp 0x8f76a */
    goto L_8F76A;
L_8F760: ;
    /* 8F760: mov dl, byte ptr [esp + 0x14] */
    SET_LO8(edx, P_U8((esp + 0x14u), 0));
    /* 8F764: mov byte ptr [ebp + 0xe4], dl */
    U8((ebp + 0xE4u), 0) = (uint8_t)(LO8(edx));
L_8F76A: ;
    /* 8F76A: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 8F76E: mov esi, 0x393098 */
    esi = 0x393098u;
L_8F773: ;
    /* 8F773: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8F779: add eax, 0xcf */
    eax = lf_add(&fl, eax, 0xCFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F77E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F77F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F780: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8F785: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F788: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F78A: je 0x8f7a2 */
    if (CC_E(fl)) goto L_8F7A2;
    /* 8F78C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 8F790: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F791: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F794: cmp esi, 0x3930b6 */
    (void)lf_sub(&fl, esi, 0x3930B6u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F79A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 8F79E: jl 0x8f773 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8F773; }
    /* 8F7A0: jmp 0x8f7ac */
    goto L_8F7AC;
L_8F7A2: ;
    /* 8F7A2: mov cl, byte ptr [esp + 0x14] */
    SET_LO8(ecx, P_U8((esp + 0x14u), 0));
    /* 8F7A6: mov byte ptr [ebp + 0xe5], cl */
    U8((ebp + 0xE5u), 0) = (uint8_t)(LO8(ecx));
L_8F7AC: ;
    /* 8F7AC: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8F7B2: mov al, byte ptr [edx + 0x5d] */
    SET_LO8(eax, U8((edx + 0x5Du), 0));
    /* 8F7B5: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8F7B7: je 0x8f7dd */
    if (CC_E(fl)) goto L_8F7DD;
    /* 8F7B9: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8F7BB: je 0x8f7dd */
    if (CC_E(fl)) goto L_8F7DD;
    /* 8F7BD: movsx ecx, byte ptr [ebp + 0xe4] */
    ecx = SX8(U8((ebp + 0xE4u), 0));
    /* 8F7C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F7C5: movzx eax, al */
    eax = LO8(eax);
    /* 8F7C8: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8F7D1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 8F7D3: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8F7D8: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8F7DD: ;
    /* 8F7DD: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8F7E3: mov al, byte ptr [edx + 0x71] */
    SET_LO8(eax, U8((edx + 0x71u), 0));
    /* 8F7E6: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8F7E8: je 0x8f80e */
    if (CC_E(fl)) goto L_8F80E;
    /* 8F7EA: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8F7EC: je 0x8f80e */
    if (CC_E(fl)) goto L_8F80E;
    /* 8F7EE: movsx ecx, byte ptr [ebp + 0xe5] */
    ecx = SX8(U8((ebp + 0xE5u), 0));
    /* 8F7F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F7F6: movzx eax, al */
    eax = LO8(eax);
    /* 8F7F9: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8F802: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 8F804: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8F809: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8F80E: ;
    /* 8F80E: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8F814: mov cl, byte ptr [edx + 0x99] */
    SET_LO8(ecx, U8((edx + 0x99u), 0));
    /* 8F81A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F81C: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 8F81F: jne 0x8f849 */
    if (CC_NE(fl)) goto L_8F849;
    /* 8F821: mov ecx, dword ptr [ebp + 0xbc] */
    ecx = U32((ebp + 0xBCu), 0);
    /* 8F827: cmp byte ptr [ecx + 0xd5], bl */
    (void)lf_sub(&fl, U8((ecx + 0xD5u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8F82D: jne 0x8f834 */
    if (CC_NE(fl)) goto L_8F834;
    /* 8F82F: mov eax, 1 */
    eax = 0x1u;
L_8F834: ;
    /* 8F834: movss xmm5, dword ptr [0x5724cc] */
    xm5.u[0] = U32(0x005724CCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8F83C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F83D: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 8F83F: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8F844: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8F849: ;
    /* 8F849: mov byte ptr [ebp + 0xdc], bl */
    U8((ebp + 0xDCu), 0) = (uint8_t)(LO8(ebx));
    /* 8F84F: mov byte ptr [ebp + 0xe6], bl */
    U8((ebp + 0xE6u), 0) = (uint8_t)(LO8(ebx));
    /* 8F855: call 0x90eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00090EB0)();
    /* 8F85A: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8F85F: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8F864: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8F865: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8F866: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8F867: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8F869: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8F86A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
