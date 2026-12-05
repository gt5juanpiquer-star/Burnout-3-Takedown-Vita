/* 0x0009A3D0 — elevado automáticamente de 718 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_000CC160(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0009A3D0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2261);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_9A3D0: ;
    /* 9A3D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A3D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A3D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A3D3: mov edi, eax */
    edi = eax;
    /* 9A3D5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A3D7: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 9A3DC: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 9A3E1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A3E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A3E5: je 0x9a560 */
    if (CC_E(fl)) goto L_9A560;
    /* 9A3EB: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 9A3EE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A3F0: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 9A3F6: je 0x9a40d */
    if (CC_E(fl)) goto L_9A40D;
    /* 9A3F8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A3FA: jl 0x9a40d */
    if (CC_L(fl)) goto L_9A40D;
    /* 9A3FC: movzx edx, byte ptr [edi + 0x14] */
    edx = U8((edi + 0x14u), 0);
    /* 9A400: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A402: jg 0x9a40d */
    if (CC_G(fl)) goto L_9A40D;
    /* 9A404: cmp byte ptr [ecx + eax], bl */
    (void)lf_sub(&fl, U8((ecx + eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A407: jne 0x9a560 */
    if (CC_NE(fl)) goto L_9A560;
L_9A40D: ;
    /* 9A40D: cmp dword ptr [edi + 0x6e8], ebx */
    (void)lf_sub(&fl, U32((edi + 0x6E8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A413: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9A416: mov byte ptr [edi + 0x701], cl */
    U8((edi + 0x701u), 0) = (uint8_t)(LO8(ecx));
    /* 9A41C: cmp dword ptr [edi + 0x6ec], ebx */
    (void)lf_sub(&fl, U32((edi + 0x6ECu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A422: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 9A428: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 9A42B: mov byte ptr [edi + 0x702], dl */
    U8((edi + 0x702u), 0) = (uint8_t)(LO8(edx));
    /* 9A431: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 9A434: mov edx, dword ptr [edi + 0x6ec] */
    edx = U32((edi + 0x6ECu), 0);
    /* 9A43A: mov ecx, dword ptr [edi + edx*8 + 0x120] */
    ecx = U32((edi + edx * 8 + 0x120u), 0);
    /* 9A441: mov edx, dword ptr [edi + edx*8 + 0x124] */
    edx = U32((edi + edx * 8 + 0x124u), 0);
    /* 9A448: mov eax, dword ptr [edi + 0xf0] */
    eax = U32((edi + 0xF0u), 0);
    /* 9A44E: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 9A451: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 9A454: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 9A45A: mov eax, dword ptr [edi + 0x6f0] */
    eax = U32((edi + 0x6F0u), 0);
    /* 9A460: mov byte ptr [ecx + 0x1f], bl */
    U8((ecx + 0x1Fu), 0) = (uint8_t)(LO8(ebx));
    /* 9A463: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 9A466: shl eax, 0x18 */
    eax = lf_shl(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A469: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A46B: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 9A46E: mov eax, dword ptr [edi + 0x6f4] */
    eax = U32((edi + 0x6F4u), 0);
    /* 9A474: mov eax, dword ptr [edi + eax*4 + 0xc4] */
    eax = U32((edi + eax * 4 + 0xC4u), 0);
    /* 9A47B: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 9A481: mov byte ptr [ecx + 0x1d], bl */
    U8((ecx + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 9A484: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 9A487: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A48A: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A48C: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 9A48F: mov ecx, dword ptr [edi + 0x6f8] */
    ecx = U32((edi + 0x6F8u), 0);
    /* 9A495: mov eax, dword ptr [edi + ecx*4 + 0xc4] */
    eax = U32((edi + ecx * 4 + 0xC4u), 0);
    /* 9A49C: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 9A4A2: mov byte ptr [ecx + 0x19], bl */
    U8((ecx + 0x19u), 0) = (uint8_t)(LO8(ebx));
    /* 9A4A5: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 9A4A8: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A4AB: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A4AD: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 9A4B0: mov eax, dword ptr [edi + 0xf0] */
    eax = U32((edi + 0xF0u), 0);
    /* 9A4B6: movzx edx, byte ptr [0x45bd7c] */
    edx = U8(0x0045BD7Cu, 0);
    /* 9A4BD: mov byte ptr [eax + 0x1b], bl */
    U8((eax + 0x1Bu), 0) = (uint8_t)(LO8(ebx));
    /* 9A4C0: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 9A4C3: shl edx, 0x18 */
    edx = lf_shl(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A4C6: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A4C8: mov dword ptr [eax + 0x18], esi */
    U32((eax + 0x18u), 0) = (uint32_t)(esi);
    /* 9A4CB: mov ecx, dword ptr [edi + 0x6fc] */
    ecx = U32((edi + 0x6FCu), 0);
    /* 9A4D1: mov eax, 1 */
    eax = 0x1u;
    /* 9A4D6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A4D8: jne 0x9a4ec */
    if (CC_NE(fl)) goto L_9A4EC;
    /* 9A4DA: mov edi, dword ptr [edi + 0xf0] */
    edi = U32((edi + 0xF0u), 0);
    /* 9A4E0: mov byte ptr [edi + 0x1a], bl */
    U8((edi + 0x1Au), 0) = (uint8_t)(LO8(ebx));
    /* 9A4E3: or dword ptr [edi + 0x18], 0x10000 */
    U32((edi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x18u), 0) | 0x10000u, 0xFFFFFFFFu, 0x80000000u));
    /* 9A4EA: jmp 0x9a4f5 */
    goto L_9A4F5;
L_9A4EC: ;
    /* 9A4EC: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 9A4F2: mov byte ptr [ecx + 0x1a], bl */
    U8((ecx + 0x1Au), 0) = (uint8_t)(LO8(ebx));
L_9A4F5: ;
    /* 9A4F5: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 9A4FC: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A502: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9A50A: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 9A50F: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9A515: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9A51D: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9A527: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 9A52D: jne 0x9a559 */
    if (CC_NE(fl)) goto L_9A559;
    /* 9A52F: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A535: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 9A53A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A53B: je 0x9a55d */
    if (CC_E(fl)) goto L_9A55D;
    /* 9A53D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_9A53E: ;
    /* 9A53E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9A543: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9A548: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9A54D: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9A552: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A554: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_9A559: ;
    /* 9A559: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A55A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A55B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A55C: ret  */
    goto Lret;
L_9A55D: ;
    /* 9A55D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A55E: jmp 0x9a53e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9A53E; }
L_9A560: ;
    /* 9A560: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A562: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A567: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 9A56C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A56E: je 0x9a5ff */
    if (CC_E(fl)) goto L_9A5FF;
    /* 9A574: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A57A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9A582: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 9A58C: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9A592: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9A59A: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 9A5A4: jne 0x9a559 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9A559; }
    /* 9A5A6: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A5AC: mov eax, 1 */
    eax = 0x1u;
    /* 9A5B1: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* 9A5B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A5B7: je 0x9a5dc */
    if (CC_E(fl)) goto L_9A5DC;
    /* 9A5B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A5BA: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 9A5BF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9A5C4: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9A5C9: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9A5CE: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9A5D3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9A5D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A5D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A5DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A5DB: ret  */
    goto Lret;
L_9A5DC: ;
    /* 9A5DC: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 9A5E1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A5E2: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9A5E7: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9A5EC: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9A5F1: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9A5F6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9A5FB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A5FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A5FD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A5FE: ret  */
    goto Lret;
L_9A5FF: ;
    /* 9A5FF: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 9A602: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A604: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 9A60A: je 0x9a61d */
    if (CC_E(fl)) goto L_9A61D;
    /* 9A60C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A60E: jl 0x9a61d */
    if (CC_L(fl)) goto L_9A61D;
    /* 9A610: movzx edx, byte ptr [edi + 0x14] */
    edx = U8((edi + 0x14u), 0);
    /* 9A614: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A616: jg 0x9a61d */
    if (CC_G(fl)) goto L_9A61D;
    /* 9A618: cmp byte ptr [ecx + eax], bl */
    (void)lf_sub(&fl, U8((ecx + eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A61B: jne 0x9a661 */
    if (CC_NE(fl)) goto L_9A661;
L_9A61D: ;
    /* 9A61D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A61F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A624: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 9A629: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A62B: je 0x9a641 */
    if (CC_E(fl)) goto L_9A641;
    /* 9A62D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A62F: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* 9A633: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9A636: je 0x9a641 */
    if (CC_E(fl)) goto L_9A641;
    /* 9A638: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A639: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 9A63D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A63E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A63F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A640: ret  */
    goto Lret;
L_9A641: ;
    /* 9A641: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A643: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A648: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 9A64D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A64F: je 0x9a661 */
    if (CC_E(fl)) goto L_9A661;
    /* 9A651: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 9A654: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 9A659: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A65B: jne 0x9a559 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9A559; }
L_9A661: ;
    /* 9A661: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* 9A665: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 9A668: cmp byte ptr [edi + eax*4 + 0x16], bl */
    (void)lf_sub(&fl, U8((edi + eax * 4 + 0x16u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A66C: jne 0x9a559 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9A559; }
    /* 9A672: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A674: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A679: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 9A67E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A680: jne 0x9a694 */
    if (CC_NE(fl)) goto L_9A694;
    /* 9A682: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A687: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 9A68C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A68E: je 0x9a559 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_9A559; }
L_9A694: ;
    /* 9A694: mov eax, edi */
    eax = edi;
    /* 9A696: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A697: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A698: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A699: jmp 0x9a6a0 */
    goto L_9A6A0;
L_9A6A0: ;
    /* 9A6A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A6A1: mov ebp, esp */
    ebp = esp;
    /* 9A6A3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A6A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A6A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A6A8: mov esi, eax */
    esi = eax;
    /* 9A6AA: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 9A6AE: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A6B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
