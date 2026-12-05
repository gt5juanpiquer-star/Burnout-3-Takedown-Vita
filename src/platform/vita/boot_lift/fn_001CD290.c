#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001CD290 — elevado automáticamente de 509 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CD190(void);
extern void fn_001FB490(void);
extern void fn_001FBED0(void);
extern void fn_001FBF40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001CD290(uint32_t esi)
{
    XB_COV(4162);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_1CD290: ;
    /* 1CD290: movzx eax, byte ptr [esi + 0x34] */
    eax = U8((esi + 0x34u), 0);
    /* 1CD294: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD297: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD298: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD299: je 0x1cd372 */
    if (CC_E(fl)) goto L_1CD372;
    /* 1CD29F: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD2A2: jne 0x1cd488 */
    if (CC_NE(fl)) goto L_1CD488;
    /* 1CD2A8: test byte ptr [esi + 0x37], 8 */
    (void)lf_logic(&fl, U8((esi + 0x37u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1CD2AC: jne 0x1cd2b7 */
    if (CC_NE(fl)) goto L_1CD2B7;
    /* 1CD2AE: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 1CD2B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CD2B3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD2B6: ret  */
    goto Lret;
L_1CD2B7: ;
    /* 1CD2B7: mov al, byte ptr [esi + 0x35] */
    SET_LO8(eax, U8((esi + 0x35u), 0));
    /* 1CD2BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CD2BC: jne 0x1cd2f0 */
    if (CC_NE(fl)) goto L_1CD2F0;
    /* 1CD2BE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CD2C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CD2C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD2C4: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CD2C9: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1CD2CC: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 1CD2CF: mov dword ptr [ecx + 0x6c], edx */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(edx);
    /* 1CD2D2: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CD2D5: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1CD2D8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD2DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD2DD: je 0x1cd2f0 */
    if (CC_E(fl)) goto L_1CD2F0;
    /* 1CD2DF: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1CD2E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD2E3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CD2E5: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1CD2E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD2E8: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CD2ED: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CD2F0: ;
    /* 1CD2F0: cmp byte ptr [esi + 0x35], 5 */
    (void)lf_sub(&fl, U8((esi + 0x35u), 0), 0x5u, 0xFFu, 0x80u);
    /* 1CD2F4: jae 0x1cd365 */
    if (CC_AE(fl)) goto L_1CD365;
    /* 1CD2F6: mov eax, esi */
    eax = esi;
    /* 1CD2F8: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 1CD2FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CD2FF: je 0x1cd365 */
    if (CC_E(fl)) goto L_1CD365;
    /* 1CD301: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 1CD304: movzx eax, byte ptr [esi + 0x35] */
    eax = U8((esi + 0x35u), 0);
    /* 1CD308: movzx edx, byte ptr [edi + 0x85] */
    edx = U8((edi + 0x85u), 0);
    /* 1CD30F: mov cl, byte ptr [esi + 0x3e] */
    SET_LO8(ecx, U8((esi + 0x3Eu), 0));
    /* 1CD312: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 1CD316: cmp cl, byte ptr [0x3f7fa6] */
    (void)lf_sub(&fl, LO8(ecx), U8(0x003F7FA6u, 0), 0xFFu, 0x80u);
    /* 1CD31C: mulss xmm1, dword ptr [0x3a6d74] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D74u, 0);
    /* 1CD324: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1CD328: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 1CD330: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1CD334: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1CD33A: jae 0x1cd345 */
    if (CC_AE(fl)) goto L_1CD345;
    /* 1CD33C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1CD33F: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_1CD345: ;
    /* 1CD345: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1CD349: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1CD34F: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1CD354: mov byte ptr [edi + 0x85], al */
    U8((edi + 0x85u), 0) = (uint8_t)(LO8(eax));
    /* 1CD35A: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CD35D: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CD360: jmp 0x1cd419 */
    goto L_1CD419;
L_1CD365: ;
    /* 1CD365: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 1CD369: mov byte ptr [esi + 0x35], 0 */
    U8((esi + 0x35u), 0) = (uint8_t)(0x0u);
    /* 1CD36D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CD36E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD371: ret  */
    goto Lret;
L_1CD372: ;
    /* 1CD372: mov cl, byte ptr [esi + 0x35] */
    SET_LO8(ecx, U8((esi + 0x35u), 0));
    /* 1CD375: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 1CD378: jae 0x1cd437 */
    if (CC_AE(fl)) goto L_1CD437;
    /* 1CD37E: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 1CD381: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 1CD383: je 0x1cd39b */
    if (CC_E(fl)) goto L_1CD39B;
    /* 1CD385: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CD387: js 0x1cd3af */
    if (CC_S(fl)) goto L_1CD3AF;
L_1CD389: ;
    /* 1CD389: and al, 0xf7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xF7u, 0xFFu, 0x80u));
    /* 1CD38B: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 1CD38E: mov byte ptr [esi + 0x34], 2 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x2u);
    /* 1CD392: mov byte ptr [esi + 0x35], 0 */
    U8((esi + 0x35u), 0) = (uint8_t)(0x0u);
    /* 1CD396: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CD397: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD39A: ret  */
    goto Lret;
L_1CD39B: ;
    /* 1CD39B: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CD39E: mov dl, byte ptr [edx + 0x8a] */
    SET_LO8(edx, U8((edx + 0x8Au), 0));
    /* 1CD3A4: shr dl, 1 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u));
    /* 1CD3A6: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 1CD3A9: mov byte ptr [esp + 7], dl */
    P_U8((esp + 0x7u), 0) = (uint8_t)(LO8(edx));
    /* 1CD3AD: je 0x1cd389 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1CD389; }
L_1CD3AF: ;
    /* 1CD3AF: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 1CD3B2: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CD3BA: mov dl, byte ptr [esi + 0x3e] */
    SET_LO8(edx, U8((esi + 0x3Eu), 0));
    /* 1CD3BD: movzx eax, cl */
    eax = LO8(ecx);
    /* 1CD3C0: movzx ecx, byte ptr [edi + 0x85] */
    ecx = U8((edi + 0x85u), 0);
    /* 1CD3C7: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 1CD3CB: mulss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D74u, 0);
    /* 1CD3D3: cmp dl, byte ptr [0x3f7fa6] */
    (void)lf_sub(&fl, LO8(edx), U8(0x003F7FA6u, 0), 0xFFu, 0x80u);
    /* 1CD3D9: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1CD3DD: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1CD3E1: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 1CD3E9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1CD3ED: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 1CD3F3: jae 0x1cd3fe */
    if (CC_AE(fl)) goto L_1CD3FE;
    /* 1CD3F5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1CD3F8: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_1CD3FE: ;
    /* 1CD3FE: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1CD402: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1CD408: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1CD40D: mov byte ptr [edi + 0x85], al */
    U8((edi + 0x85u), 0) = (uint8_t)(LO8(eax));
    /* 1CD413: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CD416: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
L_1CD419: ;
    /* 1CD419: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD41B: je 0x1cd42f */
    if (CC_E(fl)) goto L_1CD42F;
    /* 1CD41D: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1CD421: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD422: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CD424: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 1CD426: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD427: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CD42C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CD42F: ;
    /* 1CD42F: inc byte ptr [esi + 0x35] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x35u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x35u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1CD432: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CD433: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD436: ret  */
    goto Lret;
L_1CD437: ;
    /* 1CD437: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CD43A: mov ecx, dword ptr [eax + 0x64] */
    ecx = U32((eax + 0x64u), 0);
    /* 1CD43D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD43F: je 0x1cd480 */
    if (CC_E(fl)) goto L_1CD480;
    /* 1CD441: or byte ptr [esi + 0x37], 8 */
    U8((esi + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x37u), 0) | 0x8u, 0xFFu, 0x80u));
    /* 1CD445: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* 1CD448: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD44A: je 0x1cd466 */
    if (CC_E(fl)) goto L_1CD466;
    /* 1CD44C: test byte ptr [eax + 0x8a], 2 */
    (void)lf_logic(&fl, U8((eax + 0x8Au), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1CD453: je 0x1cd466 */
    if (CC_E(fl)) goto L_1CD466;
    /* 1CD455: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD457: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1CD459: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1CD45B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD45C: call 0x1fbf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001FBF40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1CD461: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD464: jmp 0x1cd469 */
    goto L_1CD469;
L_1CD466: ;
    /* 1CD466: mov eax, dword ptr [eax + 0x6c] */
    eax = U32((eax + 0x6Cu), 0);
L_1CD469: ;
    /* 1CD469: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CD46C: mov dword ptr [edx + 0x6c], eax */
    U32((edx + 0x6Cu), 0) = (uint32_t)(eax);
    /* 1CD46F: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1CD472: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CD475: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD477: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD478: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CD47D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CD480: ;
    /* 1CD480: mov byte ptr [esi + 0x34], 2 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x2u);
    /* 1CD484: mov byte ptr [esi + 0x35], 0 */
    U8((esi + 0x35u), 0) = (uint8_t)(0x0u);
L_1CD488: ;
    /* 1CD488: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CD489: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD48C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
