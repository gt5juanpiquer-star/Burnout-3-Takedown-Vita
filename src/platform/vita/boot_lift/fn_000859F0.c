/* 0x000859F0 — elevado automáticamente de 310 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00085B70(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000859F0(uint32_t ebx)
{
    XB_COV(2091);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_859F0: ;
    /* 859F0: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 859FA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 859FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 859FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 859FD: jne 0x85a10 */
    if (CC_NE(fl)) goto L_85A10;
    /* 859FF: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 85A04: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 85A09: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_85A10: ;
    /* 85A10: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 85A13: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 85A19: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 85A20: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 85A28: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 85A32: mov edi, 0x392074 */
    edi = 0x392074u;
    /* 85A37: lea ebp, [ebx + 0x94] */
    ebp = (ebx + 0x94u);
    /* 85A3D: lea esi, [ebx + 0x80] */
    esi = (ebx + 0x80u);
L_85A43: ;
    /* 85A43: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 85A45: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 85A47: mov eax, esi */
    eax = esi;
    /* 85A49: jge 0x85a59 */
    if (CC_GE(fl)) goto L_85A59;
    /* 85A4B: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* 85A51: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 85A54: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 85A56: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_85A59: ;
    /* 85A59: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85A5B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85A5D: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 85A62: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 85A65: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 85A68: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 85A6B: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 85A6E: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 85A71: cmp edi, 0x392080 */
    (void)lf_sub(&fl, edi, 0x392080u, 0xFFFFFFFFu, 0x80000000u);
    /* 85A77: jl 0x85a43 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_85A43; }
    /* 85A79: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 85A7B: mov eax, 0x4aeae8 */
    eax = 0x4AEAE8u;
    /* 85A80: mov esi, 4 */
    esi = 0x4u;
    /* 85A85: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 85A88: jmp 0x85a90 */
    goto L_85A90;
L_85A90: ;
    /* 85A90: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 85A92: cmp dword ptr [edi + 0x11c], edx */
    (void)lf_sub(&fl, U32((edi + 0x11Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 85A98: je 0x85a9c */
    if (CC_E(fl)) goto L_85A9C;
    /* 85A9A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_85A9C: ;
    /* 85A9C: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 85AA1: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 85AA2: jne 0x85a90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_85A90; }
    /* 85AA4: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 85AA7: setg cl */
    SET_LO8(ecx, (CC_G(fl) ? 1u : 0u));
    /* 85AAA: mov byte ptr [ebx + 0xb8], cl */
    U8((ebx + 0xB8u), 0) = (uint8_t)(LO8(ecx));
    /* 85AB0: mov word ptr [ebx + 0x78], 2 */
    U16((ebx + 0x78u), 0) = (uint16_t)(0x2u);
    /* 85AB6: mov word ptr [ebx + 0x7a], 8 */
    U16((ebx + 0x7Au), 0) = (uint16_t)(0x8u);
    /* 85ABC: mov word ptr [ebx + 0x7c], 1 */
    U16((ebx + 0x7Cu), 0) = (uint16_t)(0x1u);
    /* 85AC2: mov word ptr [ebx + 0x7e], 5 */
    U16((ebx + 0x7Eu), 0) = (uint16_t)(0x5u);
    /* 85AC8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 85ACE: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 85AD1: mov ecx, dword ptr [eax + 0x53c] */
    ecx = U32((eax + 0x53Cu), 0);
    /* 85AD7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85AD8: mov eax, 0xe */
    eax = 0xEu;
    /* 85ADD: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 85AE2: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 85AE7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85AE9: mov eax, ebx */
    eax = ebx;
    /* 85AEB: call 0x85b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00085B70)(eax, P_U32(esp, 0));
    esp += 4;
    /* 85AF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85AF2: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 85AF7: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 85AFC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 85AFE: push 0x111 */
    esp -= 4;
    P_U32(esp, 0) = 0x111u;
    /* 85B03: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 85B08: mov edx, 3 */
    edx = 0x3u;
    /* 85B0D: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 85B12: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 85B17: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 85B1C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 85B1D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 85B1E: mov dword ptr [ebx + 0xb4], 0 */
    U32((ebx + 0xB4u), 0) = (uint32_t)(0x0u);
    /* 85B28: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 85B2A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 85B2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
