/* 0x000B4A10 — elevado automáticamente de 434 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000FB130(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000B4A10(uint32_t a_s0)
{
    XB_COV(2464);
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B4A10: ;
    /* B4A10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4A11: mov ebp, esp */
    ebp = esp;
    /* B4A13: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B4A16: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* B4A20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4A21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4A22: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4A23: jne 0xb4a39 */
    if (CC_NE(fl)) goto L_B4A39;
    /* B4A25: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* B4A2A: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* B4A2F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B4A31: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* B4A37: jmp 0xb4a3b */
    goto L_B4A3B;
L_B4A39: ;
    /* B4A39: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_B4A3B: ;
    /* B4A3B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* B4A3E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B4A41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4A42: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* B4A47: mov dword ptr [0x557e30], eax */
    U32(0x00557E30u, 0) = (uint32_t)(eax);
    /* B4A4C: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* B4A52: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B4A5A: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* B4A64: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* B4A69: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* B4A6E: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* B4A73: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B4A79: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* B4A7C: mov eax, dword ptr [edx + 0x136c] */
    eax = U32((edx + 0x136Cu), 0);
    /* B4A82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4A83: mov eax, 0xe */
    eax = 0xEu;
    /* B4A88: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B4A8D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B4A92: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B4A98: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* B4A9B: mov eax, dword ptr [edx + 0x1370] */
    eax = U32((edx + 0x1370u), 0);
    /* B4AA1: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B4AA9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B4AAB: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* B4AB2: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* B4AB7: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* B4ABC: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* B4AC1: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* B4AC6: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* B4ACF: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B4AD4: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B4AD9: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B4ADC: mov edx, dword ptr [ecx + 0x136c] */
    edx = U32((ecx + 0x136Cu), 0);
    /* B4AE2: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* B4AE8: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* B4AEF: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* B4AF2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B4AF4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4AF5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B4AF6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B4AFB: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* B4AFE: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* B4B05: mov byte ptr [0x554d2b], bl */
    U8(0x00554D2Bu, 0) = (uint8_t)(LO8(ebx));
    /* B4B0B: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B4B10: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* B4B13: movss xmm2, dword ptr [0x3b1b88] */
    xm2.u[0] = U32(0x003B1B88u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B4B1B: mov esi, eax */
    esi = eax;
    /* B4B1D: mov eax, dword ptr [0x3a7f44] */
    eax = U32(0x003A7F44u, 0);
    /* B4B22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4B23: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B4B28: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4B29: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* B4B2E: push 0x4064c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4064C8u;
    /* B4B33: push 0x4064c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4064C0u;
    /* B4B38: mov dword ptr [0x554d50], esi */
    U32(0x00554D50u, 0) = (uint32_t)(esi);
    /* B4B3E: mov edi, esi */
    edi = esi;
    /* B4B40: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B4B45: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B4B4D: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* B4B50: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B4B53: divss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] / F32((edi + 0x8u), 0);
    /* B4B58: divss xmm0, dword ptr [edi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0xCu), 0);
    /* B4B5D: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* B4B62: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* B4B65: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* B4B6A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* B4B6D: mov dword ptr [edi + 0x30], edx */
    U32((edi + 0x30u), 0) = (uint32_t)(edx);
    /* B4B70: mov dword ptr [edi + 0x34], eax */
    U32((edi + 0x34u), 0) = (uint32_t)(eax);
    /* B4B73: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* B4B7A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4B7B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B4B80: mov dword ptr [0x554d54], ebx */
    U32(0x00554D54u, 0) = (uint32_t)(ebx);
    /* B4B86: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B4B8B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4B8C: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* B4B8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4B8F: mov ecx, 0x4064d8 */
    ecx = 0x4064D8u;
    /* B4B94: mov edx, 0x4a3500 */
    edx = 0x4A3500u;
    /* B4B99: mov esi, 0x4064d0 */
    esi = 0x4064D0u;
    /* B4B9E: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* B4BA3: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B4BA8: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* B4BAB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B4BAC: mov byte ptr [0x567be1], bl */
    U8(0x00567BE1u, 0) = (uint8_t)(LO8(ebx));
    /* B4BB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B4BB3: mov dword ptr [edx + 0xcc], ebx */
    U32((edx + 0xCCu), 0) = (uint32_t)(ebx);
    /* B4BB9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B4BBB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B4BBC: mov esp, ebp */
    esp = ebp;
    /* B4BBE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B4BBF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
