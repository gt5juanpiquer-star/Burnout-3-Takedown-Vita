/* 0x00087260 — elevado automáticamente de 606 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_00063870(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C95E0(void);
extern void fn_000CB990(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001C1C60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00087260(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2109);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_87260: ;
    /* 87260: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87261: mov ebp, esp */
    ebp = esp;
    /* 87263: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 87266: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 87269: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8726A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8726B: mov esi, eax */
    esi = eax;
    /* 8726D: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 87277: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87278: mov ebx, ecx */
    ebx = ecx;
    /* 8727A: jne 0x8728d */
    if (CC_NE(fl)) goto L_8728D;
    /* 8727C: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 87281: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 87286: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_8728D: ;
    /* 8728D: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 87292: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 87295: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 87298: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 8729E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 872A5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 872AD: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 872B7: je 0x872d1 */
    if (CC_E(fl)) goto L_872D1;
    /* 872B9: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 872BC: je 0x872d1 */
    if (CC_E(fl)) goto L_872D1;
    /* 872BE: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 872C3: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 872C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 872C9: call 0x153a0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 872CE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_872D1: ;
    /* 872D1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 872D4: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 872D7: movss xmm1, dword ptr [ebp + 0x10] */
    xm1.u[0] = U32((ebp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 872DC: mov dword ptr [0x4d4608], eax */
    U32(0x004D4608u, 0) = (uint32_t)(eax);
    /* 872E1: cmp esi, 0xf91 */
    (void)lf_sub(&fl, esi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 872E7: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 872EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 872EC: mov dword ptr [ebx + 4], 0 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x0u);
    /* 872F3: mov byte ptr [ebx + 0xc], cl */
    U8((ebx + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 872F6: mov byte ptr [ebx + 0xd], 0 */
    U8((ebx + 0xDu), 0) = (uint8_t)(0x0u);
    /* 872FA: mov byte ptr [ebx + 0xe], 0 */
    U8((ebx + 0xEu), 0) = (uint8_t)(0x0u);
    /* 872FE: mov byte ptr [ebx + 0xf], al */
    U8((ebx + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 87301: movss dword ptr [ebx + 8], xmm1 */
    U32((ebx + 0x8u), 0) = xm1.u[0];
    /* 87306: je 0x873d9 */
    if (CC_E(fl)) goto L_873D9;
    /* 8730C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 87312: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 87315: mov ecx, dword ptr [eax + esi*4] */
    ecx = U32((eax + esi * 4), 0);
    /* 87318: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87319: mov eax, 5 */
    eax = 0x5u;
    /* 8731E: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 87323: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 87328: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 8732D: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 87332: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 87339: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 8733F: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 87347: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 8734A: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 8734D: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 87353: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 87359: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 87360: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 87367: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 8736E: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 87376: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 8737E: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 87385: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87388: mov dword ptr [esi + ecx], 0x10 */
    U32((esi + ecx), 0) = (uint32_t)(0x10u);
    /* 8738F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 87395: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87398: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8739A: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 8739F: mov dword ptr [eax + edx], 8 */
    U32((eax + edx), 0) = (uint32_t)(0x8u);
    /* 873A6: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 873AB: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 873B0: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* 873B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 873B5: je 0x874b3 */
    if (CC_E(fl)) goto L_874B3;
    /* 873BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 873BD: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 873BF: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 873C4: mov edx, 3 */
    edx = 0x3u;
    /* 873C9: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 873CE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 873D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 873D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 873D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 873D3: mov esp, ebp */
    esp = ebp;
    /* 873D5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 873D6: ret 0xc */
    goto Lret;
L_873D9: ;
    /* 873D9: movsx eax, word ptr [0x5502f8] */
    eax = SX16(U16(0x005502F8u, 0));
    /* 873E0: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 873E6: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* 873EC: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 873F4: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 873FA: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 87400: lea esi, [eax + 2] */
    esi = (eax + 0x2u);
    /* 87403: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 8740A: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 87411: mov byte ptr [0x550359], 3 */
    U8(0x00550359u, 0) = (uint8_t)(0x3u);
    /* 87418: movss dword ptr [0x55034c], xmm1 */
    U32(0x0055034Cu, 0) = xm1.u[0];
    /* 87420: movss dword ptr [0x550350], xmm1 */
    U32(0x00550350u, 0) = xm1.u[0];
    /* 87428: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 8742F: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 87432: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87435: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 8743C: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 87442: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87445: mov dword ptr [ecx + edx], 8 */
    U32((ecx + edx), 0) = (uint32_t)(0x8u);
    /* 8744C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8744D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 87452: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 87457: movss xmm1, dword ptr [0x570110] */
    xm1.u[0] = U32(0x00570110u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8745F: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* 87464: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 8746A: movss xmm1, dword ptr [0x5701a0] */
    xm1.u[0] = U32(0x005701A0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 87472: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87473: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 87477: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 8747B: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 8747F: mov dword ptr [0x550310], eax */
    U32(0x00550310u, 0) = (uint32_t)(eax);
    /* 87484: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 8748A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 87490: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 87496: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 8749C: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 874A2: call 0x1c1c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C1C60)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 874A7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 874A9: mov ebx, 0x5511f8 */
    ebx = 0x5511F8u;
    /* 874AE: call 0xcb990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CB990)(ebx, P_U32(esp, 0));
    esp += 4;
L_874B3: ;
    /* 874B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 874B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 874B5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 874B7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 874B8: mov esp, ebp */
    esp = ebp;
    /* 874BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 874BB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
