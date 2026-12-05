/* 0x002FA2D1 — elevado automáticamente de 209 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42E0(void);
extern void fn_002FA1A7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FA2D1(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7258);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FA2D1: ;
    /* 2FA2D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA2D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA2D3: mov edi, ecx */
    edi = ecx;
    /* 2FA2D5: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 2FA2D8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA2DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA2DC: je 0x2fa39b */
    if (CC_E(fl)) goto L_2FA39B;
    /* 2FA2E2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA2E3: mov bx, word ptr [esp + 0x14] */
    SET_LO16(ebx, P_U16((esp + 0x14u), 0));
    /* 2FA2E8: cmp word ptr [eax + 0xa], bx */
    (void)lf_sub(&fl, U16((eax + 0xAu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 2FA2EC: jb 0x2fa39a */
    if (CC_B(fl)) goto L_2FA39A;
    /* 2FA2F2: lea edx, [edi + 4] */
    edx = (edi + 0x4u);
    /* 2FA2F5: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 2FA2F7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA2F9: je 0x2fa39a */
    if (CC_E(fl)) goto L_2FA39A;
L_2FA2FF: ;
    /* 2FA2FF: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA303: jne 0x2fa31a */
    if (CC_NE(fl)) goto L_2FA31A;
    /* 2FA305: mov cx, word ptr [eax + 0xa] */
    SET_LO16(ecx, U16((eax + 0xAu), 0));
    /* 2FA309: cmp cx, bx */
    (void)lf_sub(&fl, LO16(ecx), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 2FA30C: jb 0x2fa31a */
    if (CC_B(fl)) goto L_2FA31A;
    /* 2FA30E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA310: je 0x2fa318 */
    if (CC_E(fl)) goto L_2FA318;
    /* 2FA312: cmp cx, word ptr [esi + 0xa] */
    (void)lf_sub(&fl, LO16(ecx), U16((esi + 0xAu), 0), 0xFFFFu, 0x8000u);
    /* 2FA316: jae 0x2fa31a */
    if (CC_AE(fl)) goto L_2FA31A;
L_2FA318: ;
    /* 2FA318: mov esi, eax */
    esi = eax;
L_2FA31A: ;
    /* 2FA31A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FA31C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA31E: jne 0x2fa2ff */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA2FF; }
    /* 2FA320: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA322: je 0x2fa39a */
    if (CC_E(fl)) goto L_2FA39A;
    /* 2FA324: cmp bx, word ptr [esi + 0xa] */
    (void)lf_sub(&fl, LO16(ebx), U16((esi + 0xAu), 0), 0xFFFFu, 0x8000u);
    /* 2FA328: jae 0x2fa353 */
    if (CC_AE(fl)) goto L_2FA353;
    /* 2FA32A: push dword ptr [edi + 0xc] */
    { uint32_t lf_v = U32((edi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA32D: call 0x2f42e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42E0)(P_U32(esp, 0));
    esp += 4;
    /* 2FA332: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA334: mov cx, word ptr [esi + 0xa] */
    SET_LO16(ecx, U16((esi + 0xAu), 0));
    /* 2FA338: sub cx, bx */
    SET_LO16(ecx, lf_sub(&fl, LO16(ecx), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 2FA33B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA33C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA33D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA33F: mov cx, word ptr [esi + 8] */
    SET_LO16(ecx, U16((esi + 0x8u), 0));
    /* 2FA343: add cx, bx */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 2FA346: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA347: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA348: mov ecx, edi */
    ecx = edi;
    /* 2FA34A: call 0x2fa1a7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FA1A7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FA34F: mov word ptr [esi + 0xa], bx */
    U16((esi + 0xAu), 0) = (uint16_t)(LO16(ebx));
L_2FA353: ;
    /* 2FA353: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2FA357: movzx ecx, word ptr [esi + 0xa] */
    ecx = U16((esi + 0xAu), 0);
    /* 2FA35B: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
    /* 2FA362: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 2FA365: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 2FA368: sub dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA36A: cmp esi, dword ptr [edi + 0x18] */
    (void)lf_sub(&fl, esi, U32((edi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FA36D: jne 0x2fa39a */
    if (CC_NE(fl)) goto L_2FA39A;
    /* 2FA36F: and dword ptr [edi + 0x18], 0 */
    U32((edi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA373: lea edx, [edi + 4] */
    edx = (edi + 0x4u);
    /* 2FA376: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 2FA378: jmp 0x2fa396 */
    goto L_2FA396;
L_2FA37A: ;
    /* 2FA37A: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA37E: jne 0x2fa394 */
    if (CC_NE(fl)) goto L_2FA394;
    /* 2FA380: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 2FA383: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA385: je 0x2fa391 */
    if (CC_E(fl)) goto L_2FA391;
    /* 2FA387: mov bx, word ptr [eax + 0xa] */
    SET_LO16(ebx, U16((eax + 0xAu), 0));
    /* 2FA38B: cmp bx, word ptr [ecx + 0xa] */
    (void)lf_sub(&fl, LO16(ebx), U16((ecx + 0xAu), 0), 0xFFFFu, 0x8000u);
    /* 2FA38F: jbe 0x2fa394 */
    if (CC_BE(fl)) goto L_2FA394;
L_2FA391: ;
    /* 2FA391: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
L_2FA394: ;
    /* 2FA394: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_2FA396: ;
    /* 2FA396: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA398: jne 0x2fa37a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA37A; }
L_2FA39A: ;
    /* 2FA39A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2FA39B: ;
    /* 2FA39B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA39C: mov eax, esi */
    eax = esi;
    /* 2FA39E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA39F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
