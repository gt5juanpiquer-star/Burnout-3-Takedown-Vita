/* 0x000816A0 — elevado automáticamente de 413 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000819C0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000816A0(uint32_t a_s0)
{
    XB_COV(2053);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_816A0: ;
    /* 816A0: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 816A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 816A6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 816A7: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 816AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 816AC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 816AE: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 816B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 816B4: jne 0x816c6 */
    if (CC_NE(fl)) goto L_816C6;
    /* 816B6: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 816BB: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 816C0: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_816C6: ;
    /* 816C6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 816C9: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* 816CF: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 816D5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 816DD: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 816E7: mov ax, word ptr [ebp + 4] */
    SET_LO16(eax, U16((ebp + 0x4u), 0));
    /* 816EB: mov word ptr [ebp + 0xc], ax */
    U16((ebp + 0xCu), 0) = (uint16_t)(LO16(eax));
    /* 816EF: mov word ptr [ebp + 0xe], 5 */
    U16((ebp + 0xEu), 0) = (uint16_t)(0x5u);
    /* 816F5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 816FB: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 816FE: mov edx, dword ptr [edx + 0x6c8] */
    edx = U32((edx + 0x6C8u), 0);
    /* 81704: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 81707: mov byte ptr [ebp + 0x14], bl */
    U8((ebp + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 8170A: mov byte ptr [ebp + 0x15], bl */
    U8((ebp + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 8170D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 81713: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 81716: mov edx, dword ptr [edx + 0x27a8] */
    edx = U32((edx + 0x27A8u), 0);
    /* 8171C: lea ecx, [ebp + 0xc] */
    ecx = (ebp + 0xCu);
    /* 8171F: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* 81722: mov byte ptr [ebp + 0x1c], bl */
    U8((ebp + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 81725: mov byte ptr [ebp + 0x1d], bl */
    U8((ebp + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 81728: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8172E: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 81731: mov edx, dword ptr [edx + 0x1b64] */
    edx = U32((edx + 0x1B64u), 0);
    /* 81737: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 8173A: mov dword ptr [ebp + 0x20], edx */
    U32((ebp + 0x20u), 0) = (uint32_t)(edx);
    /* 8173D: mov byte ptr [ebp + 0x24], bl */
    U8((ebp + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 81740: mov byte ptr [ebp + 0x25], bl */
    U8((ebp + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* 81743: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 81749: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8174C: mov edx, dword ptr [edx + 0x2f64] */
    edx = U32((edx + 0x2F64u), 0);
    /* 81752: mov dword ptr [ebp + 0x28], edx */
    U32((ebp + 0x28u), 0) = (uint32_t)(edx);
    /* 81755: mov byte ptr [ebp + 0x2c], bl */
    U8((ebp + 0x2Cu), 0) = (uint8_t)(LO8(ebx));
    /* 81758: mov byte ptr [ebp + 0x2d], bl */
    U8((ebp + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 8175B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 81761: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 81764: mov edx, dword ptr [edx + 0x2f68] */
    edx = U32((edx + 0x2F68u), 0);
    /* 8176A: mov dword ptr [ebp + 0x30], edx */
    U32((ebp + 0x30u), 0) = (uint32_t)(edx);
    /* 8176D: mov edx, dword ptr [0x56c06c] */
    edx = U32(0x0056C06Cu, 0);
    /* 81773: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81774: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81775: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81776: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81777: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 8177C: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 81781: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 81786: mov byte ptr [ebp + 0x34], bl */
    U8((ebp + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 81789: mov byte ptr [ebp + 0x35], bl */
    U8((ebp + 0x35u), 0) = (uint8_t)(LO8(ebx));
    /* 8178C: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 81791: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 81793: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 81798: mov dword ptr [ebp + 8], 0xffffffff */
    U32((ebp + 0x8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 8179F: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 817A4: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 817A9: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 817AC: mov edx, dword ptr [ecx + 0xdb8] */
    edx = U32((ecx + 0xDB8u), 0);
    /* 817B2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 817B3: mov eax, 0xe */
    eax = 0xEu;
    /* 817B8: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 817BD: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 817C2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 817C3: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 817C8: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 817CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 817CE: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 817D3: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 817D8: mov edx, 3 */
    edx = 0x3u;
    /* 817DD: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 817E2: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 817E7: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 817EC: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 817F1: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 817F4: mov eax, dword ptr [ecx + 0x1bc0] */
    eax = U32((ecx + 0x1BC0u), 0);
    /* 817FA: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 81802: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81803: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 8180A: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 8180F: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 81818: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 8181D: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 81822: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 81827: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8182C: mov esi, dword ptr [ebp + 4] */
    esi = U32((ebp + 0x4u), 0);
    /* 8182F: call 0x819c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000819C0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 81834: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81835: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81836: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 81837: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 81839: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8183A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
