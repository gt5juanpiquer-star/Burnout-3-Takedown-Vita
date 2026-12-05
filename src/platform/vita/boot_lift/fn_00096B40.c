/* 0x00096B40 — elevado automáticamente de 285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
extern void fn_00157A60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00096B40(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2227);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_96B40: ;
    /* 96B40: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96B41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96B42: mov esi, eax */
    esi = eax;
    /* 96B44: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 96B49: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 96B4B: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 96B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96B51: jne 0x96b63 */
    if (CC_NE(fl)) goto L_96B63;
    /* 96B53: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 96B58: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 96B5D: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_96B63: ;
    /* 96B63: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 96B67: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 96B6B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 96B6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96B6F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96B70: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 96B76: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 96B7C: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 96B84: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 96B8E: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 96B93: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 96B96: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 96B98: jl 0x96ba1 */
    if (CC_L(fl)) goto L_96BA1;
    /* 96B9A: add eax, 0x549 */
    eax = lf_add(&fl, eax, 0x549u, 0xFFFFFFFFu, 0x80000000u);
    /* 96B9F: jmp 0x96ba6 */
    goto L_96BA6;
L_96BA1: ;
    /* 96BA1: mov eax, 0x47b */
    eax = 0x47Bu;
L_96BA6: ;
    /* 96BA6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 96BAC: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 96BAF: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 96BB2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96BB3: mov eax, 0xe */
    eax = 0xEu;
    /* 96BB8: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 96BBD: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 96BC2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96BC3: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 96BC8: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 96BCD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96BCE: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* 96BD3: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 96BD8: mov edx, 3 */
    edx = 0x3u;
    /* 96BDD: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 96BE2: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 96BE7: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 96BEC: mov word ptr [esi + 4], bx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* 96BF0: mov word ptr [esi + 6], 2 */
    U16((esi + 0x6u), 0) = (uint16_t)(0x2u);
    /* 96BF6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 96BFC: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 96BFF: mov edx, dword ptr [edx + 0xa70] */
    edx = U32((edx + 0xA70u), 0);
    /* 96C05: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 96C08: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 96C0B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 96C0D: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 96C10: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 96C13: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 96C19: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 96C1C: mov edx, dword ptr [edx + 0xa74] */
    edx = U32((edx + 0xA74u), 0);
    /* 96C22: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 96C25: mov edx, dword ptr [0x56e9ec] */
    edx = U32(0x0056E9ECu, 0);
    /* 96C2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96C2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96C2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96C2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96C2F: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 96C34: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 96C39: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 96C3E: mov byte ptr [esi + 0x14], bl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 96C41: mov byte ptr [esi + 0x15], bl */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 96C44: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 96C49: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 96C4B: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 96C50: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 96C55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 96C56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 96C57: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 96C59: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 96C5A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
