/* 0x00072810 — elevado automáticamente de 512 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C82B0(void);
extern void fn_000CC1E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00072810(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1907);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_72810: ;
    /* 72810: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72811: mov ebp, esp */
    ebp = esp;
    /* 72813: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 72816: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 72819: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 7281E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7281F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72820: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72822: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 72827: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72828: jne 0x7283a */
    if (CC_NE(fl)) goto L_7283A;
    /* 7282A: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7282F: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 72834: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_7283A: ;
    /* 7283A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 7283D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 72840: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 72843: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 72846: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 7284E: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 72854: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7285A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 72862: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7286C: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 7286F: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 72872: mov byte ptr [esi + 0xc], bl */
    U8((esi + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* 72875: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 7287B: movsx eax, word ptr [0x550d90] */
    eax = SX16(U16(0x00550D90u, 0));
    /* 72882: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72883: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 72888: mov byte ptr [0x550d92], 1 */
    U8(0x00550D92u, 0) = (uint8_t)(0x1u);
    /* 7288F: mov byte ptr [0x550d93], bl */
    U8(0x00550D93u, 0) = (uint8_t)(LO8(ebx));
    /* 72895: mov byte ptr [0x550dae], 5 */
    U8(0x00550DAEu, 0) = (uint8_t)(0x5u);
    /* 7289C: mov word ptr [0x550dac], 0xf91 */
    U16(0x00550DACu, 0) = (uint16_t)(0xF91u);
    /* 728A5: mov dword ptr [0x550da8], ebx */
    U32(0x00550DA8u, 0) = (uint32_t)(ebx);
    /* 728AB: movss dword ptr [0x550da4], xmm1 */
    U32(0x00550DA4u, 0) = xm1.u[0];
    /* 728B3: mov byte ptr [0x550daf], bl */
    U8(0x00550DAFu, 0) = (uint8_t)(LO8(ebx));
    /* 728B9: mov byte ptr [0x550db0], bl */
    U8(0x00550DB0u, 0) = (uint8_t)(LO8(ebx));
    /* 728BF: mov dword ptr [0x550d94], ebx */
    U32(0x00550D94u, 0) = (uint32_t)(ebx);
    /* 728C5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 728CA: cmp dword ptr [0x557e24], ebx */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 728D0: mov dword ptr [0x550d98], eax */
    U32(0x00550D98u, 0) = (uint32_t)(eax);
    /* 728D5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 728D8: je 0x728e2 */
    if (CC_E(fl)) goto L_728E2;
    /* 728DA: movss xmm1, dword ptr [0x570b68] */
    xm1.u[0] = U32(0x00570B68u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_728E2: ;
    /* 728E2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 728E8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 728EE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 728F4: movss xmm0, dword ptr [0x570ba4] */
    xm0.u[0] = U32(0x00570BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 728FC: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 72900: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 72904: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 72908: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 7290E: call 0xc82b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C82B0)(eax, ecx, edx);
    /* 72913: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72914: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 72919: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7291E: mov edx, 3 */
    edx = 0x3u;
    /* 72923: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 72928: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7292D: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 72932: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 72939: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 7293F: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 72947: lea edi, [ecx + 2] */
    edi = (ecx + 0x2u);
    /* 7294A: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 7294D: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 72953: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 72959: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7295C: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 72963: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 72969: mov byte ptr [0x550359], 8 */
    U8(0x00550359u, 0) = (uint8_t)(0x8u);
    /* 72970: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 72978: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 72980: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 72986: mov dword ptr [edi + ecx], 0x10 */
    U32((edi + ecx), 0) = (uint32_t)(0x10u);
    /* 7298D: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 72993: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 72996: mov dword ptr [eax + edx], 8 */
    U32((eax + edx), 0) = (uint32_t)(0x8u);
    /* 7299D: cmp byte ptr [0x550354], bl */
    (void)lf_sub(&fl, U8(0x00550354u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 729A3: je 0x729b8 */
    if (CC_E(fl)) goto L_729B8;
    /* 729A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 729A6: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 729AB: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 729B0: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 729B5: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_729B8: ;
    /* 729B8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 729BD: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 729C0: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 729C3: mov esi, dword ptr [eax + ecx*4] */
    esi = U32((eax + ecx * 4), 0);
    /* 729C6: mov edx, dword ptr [0x3ec0a0] */
    edx = U32(0x003EC0A0u, 0);
    /* 729CC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 729CE: cmp edx, 0xa */
    (void)lf_sub(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 729D1: jg 0x729dd */
    if (CC_G(fl)) goto L_729DD;
    /* 729D3: mov edx, dword ptr [edx*4 + 0x3ec020] */
    edx = U32((edx * 4 + 0x3EC020u), 0);
    /* 729DA: mov ecx, dword ptr [eax + edx*4] */
    ecx = U32((eax + edx * 4), 0);
L_729DD: ;
    /* 729DD: mov edx, dword ptr [0x3ec0a4] */
    edx = U32(0x003EC0A4u, 0);
    /* 729E3: cmp edx, 0xa */
    (void)lf_sub(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 729E6: jg 0x729f2 */
    if (CC_G(fl)) goto L_729F2;
    /* 729E8: mov edx, dword ptr [edx*4 + 0x3ec020] */
    edx = U32((edx * 4 + 0x3EC020u), 0);
    /* 729EF: mov ebx, dword ptr [eax + edx*4] */
    ebx = U32((eax + edx * 4), 0);
L_729F2: ;
    /* 729F2: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 729F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 729F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 729F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 729F7: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 729F9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 729FB: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 72A00: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 72A05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 72A06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 72A07: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 72A09: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 72A0A: mov esp, ebp */
    esp = ebp;
    /* 72A0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72A0D: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
