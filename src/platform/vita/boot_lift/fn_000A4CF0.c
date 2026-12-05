/* 0x000A4CF0 — elevado automáticamente de 704 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C6A30(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000CC1E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000E3180(void);
extern void fn_00141350(void);
extern void fn_001B8060(void);
extern void fn_001BC450(void);
extern void fn_001BC510(void);
extern void fn_001BD910(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A4CF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2329);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_A4CF0: ;
    /* A4CF0: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A4CFA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4CFB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4CFC: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* A4D00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4D01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4D02: jne 0xa4d18 */
    if (CC_NE(fl)) goto L_A4D18;
    /* A4D04: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* A4D09: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* A4D0E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A4D10: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* A4D16: jmp 0xa4d1a */
    goto L_A4D1A;
L_A4D18: ;
    /* A4D18: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_A4D1A: ;
    /* A4D1A: cmp byte ptr [0x411940], bl */
    (void)lf_sub(&fl, U8(0x00411940u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A4D20: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A4D23: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* A4D29: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A4D2F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A4D37: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* A4D41: jne 0xa4d7b */
    if (CC_NE(fl)) goto L_A4D7B;
    /* A4D43: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A4D49: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* A4D50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4D51: je 0xa4d5c */
    if (CC_E(fl)) goto L_A4D5C;
    /* A4D53: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A4D58: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A4D5A: jmp 0xa4d62 */
    goto L_A4D62;
L_A4D5C: ;
    /* A4D5C: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A4D61: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A4D62: ;
    /* A4D62: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A4D67: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* A4D6C: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* A4D71: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* A4D76: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A4D7B: ;
    /* A4D7B: lea eax, [ebp + 0x145c] */
    eax = (ebp + 0x145Cu);
    /* A4D81: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* A4D85: lea edx, [ebp + 0x12c8] */
    edx = (ebp + 0x12C8u);
    /* A4D8B: mov edi, 0x64 */
    edi = 0x64u;
L_A4D90: ;
    /* A4D90: mov esi, dword ptr [0x559638] */
    esi = U32(0x00559638u, 0);
    /* A4D96: mov ecx, esi */
    ecx = esi;
    /* A4D98: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* A4D9B: mov dword ptr [0x559638], esi */
    U32(0x00559638u, 0) = (uint32_t)(esi);
    /* A4DA1: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* A4DA3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* A4DA5: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A4DA8: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A4DAB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A4DAE: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A4DAF: jne 0xa4d90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A4D90; }
    /* A4DB1: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* A4DB6: mov ecx, eax */
    ecx = eax;
    /* A4DB8: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A4DBB: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* A4DC0: mov dword ptr [ebp + 0x1458], ecx */
    U32((ebp + 0x1458u), 0) = (uint32_t)(ecx);
    /* A4DC6: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A4DCB: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A4DCE: mov edx, dword ptr [ecx + 0x1b0] */
    edx = U32((ecx + 0x1B0u), 0);
    /* A4DD4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4DD5: mov eax, 0xe */
    eax = 0xEu;
    /* A4DDA: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* A4DDF: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A4DE4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4DE5: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* A4DEA: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* A4DEF: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* A4DF3: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A4DF6: jne 0xa4ebb */
    if (CC_NE(fl)) goto L_A4EBB;
    /* A4DFC: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A4E01: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A4E04: mov eax, dword ptr [ecx + 0x1bc] */
    eax = U32((ecx + 0x1BCu), 0);
    /* A4E0A: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A4E12: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A4E14: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* A4E1B: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* A4E20: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* A4E25: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* A4E2A: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* A4E2F: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* A4E38: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A4E3D: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* A4E42: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* A4E47: mov esi, 0x556050 */
    esi = 0x556050u;
    /* A4E4C: call 0xc6a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C6A30)(esi);
    /* A4E51: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* A4E53: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4E54: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A4E59: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A4E5E: mov edx, 3 */
    edx = 0x3u;
    /* A4E63: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A4E68: mov ebx, 1 */
    ebx = 0x1u;
    /* A4E6D: mov byte ptr [ebp + 0x178c], bl */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(LO8(ebx));
    /* A4E73: mov dword ptr [ebp + 0x1780], edi */
    U32((ebp + 0x1780u), 0) = (uint32_t)(edi);
    /* A4E79: lea esi, [ebp + 0x177c] */
    esi = (ebp + 0x177Cu);
    /* A4E7F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4E80: mov word ptr [esi], di */
    U16((esi), 0) = (uint16_t)(LO16(edi));
    /* A4E83: mov word ptr [esi + 2], bx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(ebx));
    /* A4E87: push 0xa4fb0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA4FB0u;
    /* A4E8C: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A4E91: mov dword ptr [ebp + 0x1784], edi */
    U32((ebp + 0x1784u), 0) = (uint32_t)(edi);
    /* A4E97: mov dword ptr [ebp + 0x1788], edi */
    U32((ebp + 0x1788u), 0) = (uint32_t)(edi);
    /* A4E9D: call 0x1bc450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BC450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A4EA2: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* A4EA6: mov ecx, esi */
    ecx = esi;
    /* A4EA8: mov esi, 0x550f7c */
    esi = 0x550F7Cu;
    /* A4EAD: call 0xe3180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E3180)(ecx, edx, esi);
    /* A4EB2: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* A4EB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4EB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A4EB6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A4EB7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A4EB8: ret 0xc */
    goto Lret;
L_A4EBB: ;
    /* A4EBB: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* A4EBE: cmp byte ptr [esp + 0x1c], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x1Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* A4EC2: jne 0xa4f3e */
    if (CC_NE(fl)) goto L_A4F3E;
    /* A4EC4: mov byte ptr [ebp + 0x178c], bl */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(LO8(ebx));
    /* A4ECA: cmp byte ptr [0x57c0cc], bl */
    (void)lf_sub(&fl, U8(0x0057C0CCu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A4ED0: je 0xa4ee6 */
    if (CC_E(fl)) goto L_A4EE6;
    /* A4ED2: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A4ED7: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* A4EDC: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A4EE1: call 0x1bd910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BD910)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_A4EE6: ;
    /* A4EE6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A4EEC: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A4EEF: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A4EF5: mov edi, dword ptr [eax + 0xbc4] */
    edi = U32((eax + 0xBC4u), 0);
    /* A4EFB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A4EFD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A4EFF: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A4F02: jg 0xa4f0e */
    if (CC_G(fl)) goto L_A4F0E;
    /* A4F04: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A4F0B: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A4F0E: ;
    /* A4F0E: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A4F14: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A4F17: jg 0xa4f23 */
    if (CC_G(fl)) goto L_A4F23;
    /* A4F19: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A4F20: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A4F23: ;
    /* A4F23: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A4F25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4F26: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4F27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4F28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4F29: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A4F2B: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A4F30: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A4F35: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A4F37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4F38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A4F39: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A4F3A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A4F3B: ret 0xc */
    goto Lret;
L_A4F3E: ;
    /* A4F3E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A4F44: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A4F47: mov edi, dword ptr [0x3ec078] */
    edi = U32(0x003EC078u, 0);
    /* A4F4D: mov esi, dword ptr [eax + 0xa8] */
    esi = U32((eax + 0xA8u), 0);
    /* A4F53: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A4F55: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A4F57: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A4F5A: jg 0xa4f66 */
    if (CC_G(fl)) goto L_A4F66;
    /* A4F5C: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A4F63: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A4F66: ;
    /* A4F66: mov edi, dword ptr [0x3ec07c] */
    edi = U32(0x003EC07Cu, 0);
    /* A4F6C: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A4F6F: jg 0xa4f7b */
    if (CC_G(fl)) goto L_A4F7B;
    /* A4F71: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* A4F78: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A4F7B: ;
    /* A4F7B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A4F7D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4F7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4F7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4F80: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A4F82: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A4F84: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A4F89: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A4F8E: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* A4F92: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4F93: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A4F98: mov byte ptr [ebp + 0x178c], 2 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x2u);
    /* A4F9F: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* A4FA2: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A4FA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4FA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A4FA9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A4FAA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A4FAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A4FAD: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
