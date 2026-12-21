/* 0x000C6AC0 — elevado automáticamente de 5025 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000116A0(void);
extern void fn_0001B050(void);
extern void fn_000342F0(void);
extern void fn_000F34F0(void);
extern void fn_000F3570(void);
extern void fn_000F35B0(void);
extern void fn_00141860(void);
extern void fn_001B3080(void);
extern void fn_001C1D60(void);
extern void fn_001C52A0(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
extern void fn_002435C5_impl(void);
typedef float (*lfs_float_f)(float);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);

uint32_t fn_000C6AC0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2595);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(656), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 656 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C6AC0: ;
    /* C6AC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6AC1: mov ebp, esp */
    ebp = esp;
    /* C6AC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C6AC6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* C6AC9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6ACA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6ACB: mov ebx, ecx */
    ebx = ecx;
    /* C6ACD: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C6AD0: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* C6AD6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6AD7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C6AD9: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C6ADB: jne 0xc6b2d */
    if (CC_NE(fl)) goto L_C6B2D;
    /* C6ADD: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C6AE1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6AE2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C6AE7: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C6AEC: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* C6AEF: call 0xf34f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F34F0)(eax);
    /* C6AF4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C6AF6: jne 0xc6b2d */
    if (CC_NE(fl)) goto L_C6B2D;
    /* C6AF8: cmp dword ptr [0x4a2140], edi */
    (void)lf_sub(&fl, U32(0x004A2140u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* C6AFE: je 0xc6b10 */
    if (CC_E(fl)) goto L_C6B10;
    /* C6B00: mov dword ptr [0x3fa994], 2 */
    U32(0x003FA994u, 0) = (uint32_t)(0x2u);
    /* C6B0A: mov dword ptr [0x4a2140], edi */
    U32(0x004A2140u, 0) = (uint32_t)(edi);
L_C6B10: ;
    /* C6B10: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* C6B14: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C6B17: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C6B1C: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C6B21: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
    /* C6B24: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C6B25: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C6B26: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C6B27: mov esp, ebp */
    esp = ebp;
    /* C6B29: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C6B2A: ret 4 */
    goto Lret;
L_C6B2D: ;
    /* C6B2D: mov eax, dword ptr [ebx + 0x54] */
    eax = U32((ebx + 0x54u), 0);
    /* C6B30: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C6B33: ja 0xc7e50 */
    if (CC_A(fl)) goto L_C7E50;
    /* C6B39: jmp dword ptr [eax*4 + 0xc7e64] */
    switch (eax) {
    case 0: goto L_C6BEE;
    case 1: goto L_C6D9F;
    case 2: goto L_C6E4C;
    case 3: goto L_C70EF;
    case 4: goto L_C75B6;
    case 5: goto L_C7B0F;
    case 6: goto L_C7B0F;
    case 7: goto L_C7DC7;
    case 8: goto L_C6B40;
    default: goto Lret;
    }
L_C6B40: ;
    /* C6B40: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C6B43: movss xmm1, dword ptr [0x3b1b08] */
    xm1.u[0] = U32(0x003B1B08u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6B4B: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C6B50: movss dword ptr [ebx + 0x14], xmm0 */
    U32((ebx + 0x14u), 0) = xm0.u[0];
    /* C6B55: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6B5D: movss dword ptr [ebx + 0x18], xmm0 */
    U32((ebx + 0x18u), 0) = xm0.u[0];
    /* C6B62: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6B67: mulss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D10u, 0);
    /* C6B6F: movss dword ptr [ebx + 0x10], xmm1 */
    U32((ebx + 0x10u), 0) = xm1.u[0];
    /* C6B74: addss xmm0, dword ptr [ebx + 0x64] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x64u), 0);
    /* C6B79: movss xmm1, dword ptr [0x3b1fdc] */
    xm1.u[0] = U32(0x003B1FDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6B81: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C6B84: movss dword ptr [ebx + 0x64], xmm0 */
    U32((ebx + 0x64u), 0) = xm0.u[0];
    /* C6B89: jbe 0xc6b94 */
    if (CC_BE(fl)) goto L_C6B94;
    /* C6B8B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C6B8F: movss dword ptr [ebx + 0x64], xmm0 */
    U32((ebx + 0x64u), 0) = xm0.u[0];
L_C6B94: ;
    /* C6B94: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C6B97: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* C6B9A: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C6B9D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C6B9F: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* C6BA2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C6BA5: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* C6BA8: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C6BAB: mov edx, dword ptr [ebx + 0x64] */
    edx = U32((ebx + 0x64u), 0);
    /* C6BAE: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C6BB1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6BB2: push 0x41200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41200000u;
    /* C6BB7: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C6BBC: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C6BBF: mov al, 0xff */
    SET_LO8(eax, 0xFFu);
    /* C6BC1: mov byte ptr [ecx + 0x34], al */
    U8((ecx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* C6BC4: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C6BC7: mov byte ptr [edx + 0x35], al */
    U8((edx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* C6BCA: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C6BCD: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C6BD0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6BD1: mov byte ptr [ecx + 0x17], 0xff */
    U8((ecx + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C6BD5: mov byte ptr [ecx + 0x16], al */
    U8((ecx + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* C6BD8: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C6BDB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C6BE0: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C6BE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C6BE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C6BE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C6BE8: mov esp, ebp */
    esp = ebp;
    /* C6BEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C6BEB: ret 4 */
    goto Lret;
L_C6BEE: ;
    /* C6BEE: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6BF3: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* C6BF8: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C6BFD: movaps xmm0, xmmword ptr [0x4074a0] */
    lf_load_ps(&xm0, 0x004074A0u);
    /* C6C04: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* C6C08: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* C6C0B: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C6C0E: movss xmm0, dword ptr [eax + 0x396b74] */
    xm0.u[0] = U32((eax + 0x396B74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6C16: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C6C1C: movss xmm0, dword ptr [eax + 0x396b80] */
    xm0.u[0] = U32((eax + 0x396B80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6C24: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C6C2A: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6C2F: comiss xmm0, dword ptr [0x3b1c30] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1C30u, 0));
    /* C6C36: jbe 0xc6cad */
    if (CC_BE(fl)) goto L_C6CAD;
    /* C6C38: mov eax, 0x411930 */
    eax = 0x411930u;
    /* C6C3D: call 0x141860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141860)(eax);
    /* C6C42: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C6C45: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C6C48: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C6C4D: mov dword ptr [ebx + 0x54], 1 */
    U32((ebx + 0x54u), 0) = (uint32_t)(0x1u);
    /* C6C54: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* C6C57: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C6C5A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C6C5C: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* C6C5F: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C6C62: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* C6C65: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C6C69: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C6C6C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C6C70: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C6C73: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6C74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6C75: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C6C7A: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C6C7D: mov al, 0xff */
    SET_LO8(eax, 0xFFu);
    /* C6C7F: mov byte ptr [ecx + 0x34], al */
    U8((ecx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* C6C82: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C6C85: mov byte ptr [edx + 0x35], al */
    U8((edx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* C6C88: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C6C8B: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C6C8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6C8F: mov byte ptr [eax + 0x17], 0xff */
    U8((eax + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C6C93: mov byte ptr [eax + 0x16], 0 */
    U8((eax + 0x16u), 0) = (uint8_t)(0x0u);
    /* C6C97: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C6C9A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C6C9F: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C6CA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C6CA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C6CA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C6CA7: mov esp, ebp */
    esp = ebp;
    /* C6CA9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C6CAA: ret 4 */
    goto Lret;
L_C6CAD: ;
    /* C6CAD: movss xmm1, dword ptr [ebx + 0x60] */
    xm1.u[0] = U32((ebx + 0x60u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6CB2: mulss xmm1, dword ptr [0x3872b4] */
    xm1.f[0] = xm1.f[0] * F32(0x003872B4u, 0);
    /* C6CBA: movss xmm0, dword ptr [0x3b1dc4] */
    xm0.u[0] = U32(0x003B1DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6CC2: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C6CC6: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C6CCA: mulss xmm1, dword ptr [0x3a1608] */
    xm1.f[0] = xm1.f[0] * F32(0x003A1608u, 0);
    /* C6CD2: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* C6CD8: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* C6CDC: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* C6CDE: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C6CE2: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* C6CE6: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C6CE9: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* C6CEF: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* C6CF2: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C6CF5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C6CF7: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* C6CFA: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C6CFD: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* C6D00: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C6D04: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C6D07: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C6D0B: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C6D0E: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* C6D14: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6D15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6D16: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C6D1A: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C6D1F: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* C6D23: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C6D26: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* C6D2C: mov byte ptr [ecx + 0x34], 0xff */
    U8((ecx + 0x34u), 0) = (uint8_t)(0xFFu);
    /* C6D30: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* C6D35: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C6D38: mov byte ptr [edx + 0x35], al */
    U8((edx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* C6D3B: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C6D3E: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C6D41: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6D42: mov byte ptr [eax + 0x17], 0xff */
    U8((eax + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C6D46: mov byte ptr [eax + 0x16], 0 */
    U8((eax + 0x16u), 0) = (uint8_t)(0x0u);
    /* C6D4A: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C6D4D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C6D52: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C6D57: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6D5F: mov eax, dword ptr [0x557c40] */
    eax = U32(0x00557C40u, 0);
    /* C6D64: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* C6D68: mov eax, dword ptr [0x557c4c] */
    eax = U32(0x00557C4Cu, 0);
    /* C6D6D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C6D73: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C6D79: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C6D7F: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6D85: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* C6D89: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C6D8F: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* C6D95: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* C6D9A: jmp 0xc7d66 */
    goto L_C7D66;
L_C6D9F: ;
    /* C6D9F: mov edx, dword ptr [0x557c44] */
    edx = U32(0x00557C44u, 0);
    /* C6DA5: mov ecx, dword ptr [0x557c40] */
    ecx = U32(0x00557C40u, 0);
    /* C6DAB: mov eax, dword ptr [0x557c48] */
    eax = U32(0x00557C48u, 0);
    /* C6DB0: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6DB8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C6DBE: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C6DC4: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* C6DCA: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* C6DD0: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* C6DD5: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* C6DD9: mov ecx, dword ptr [0x557c4c] */
    ecx = U32(0x00557C4Cu, 0);
    /* C6DDF: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* C6DE3: mov edx, dword ptr [ebx + 0x30] */
    edx = U32((ebx + 0x30u), 0);
    /* C6DE6: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C6DEA: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* C6DEE: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* C6DF1: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C6DF5: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* C6DF9: mov ecx, dword ptr [ebx + 0x38] */
    ecx = U32((ebx + 0x38u), 0);
    /* C6DFC: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* C6E01: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C6E05: mov edx, dword ptr [ebx + 0x3c] */
    edx = U32((ebx + 0x3Cu), 0);
    /* C6E08: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C6E0C: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* C6E0F: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* C6E13: mov ecx, dword ptr [ebx + 0x44] */
    ecx = U32((ebx + 0x44u), 0);
    /* C6E16: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C6E1A: mov edx, dword ptr [ebx + 0x48] */
    edx = U32((ebx + 0x48u), 0);
    /* C6E1D: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C6E21: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* C6E24: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C6E28: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* C6E2B: movss xmm0, dword ptr [0x38997c] */
    xm0.u[0] = U32(0x0038997Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6E33: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* C6E37: movss dword ptr [ebx + 0x6c], xmm0 */
    U32((ebx + 0x6Cu), 0) = xm0.u[0];
    /* C6E3C: mov dword ptr [ebx + 0x54], 2 */
    U32((ebx + 0x54u), 0) = (uint32_t)(0x2u);
    /* C6E43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C6E44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C6E45: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C6E46: mov esp, ebp */
    esp = ebp;
    /* C6E48: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C6E49: ret 4 */
    goto Lret;
L_C6E4C: ;
    /* C6E4C: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6E51: movss xmm1, dword ptr [0x3b1aac] */
    xm1.u[0] = U32(0x003B1AACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6E59: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C6E5C: jbe 0xc6f72 */
    if (CC_BE(fl)) goto L_C6F72;
    /* C6E62: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C6E66: mulss xmm0, dword ptr [0x3b20cc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B20CCu, 0);
    /* C6E6E: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C6E74: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* C6E78: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6E79: call 0x1b050 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_f)fn_0001B050)(P_F32(esp, 0));
    /* C6E7E: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* C6E82: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6E88: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* C6E8C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C6E90: mulss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FDCu, 0);
    /* C6E98: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* C6EA0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C6EA3: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C6EA9: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* C6EAD: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* C6EAF: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C6EB3: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6EBB: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6EC1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C6EC5: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C6EC9: mulss xmm1, dword ptr [0x3b210c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B210Cu, 0);
    /* C6ED1: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
L_C6ED5: ;
    /* C6ED5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_C6EDD: ;
    /* C6EDD: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* C6EE3: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6EEB: comiss xmm1, dword ptr [ebx + 0x6c] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x6Cu), 0));
    /* C6EEF: jbe 0xc6fd9 */
    if (CC_BE(fl)) goto L_C6FD9;
    /* C6EF5: mov edx, dword ptr [0x557c44] */
    edx = U32(0x00557C44u, 0);
    /* C6EFB: mov ecx, dword ptr [0x557c40] */
    ecx = U32(0x00557C40u, 0);
    /* C6F01: movss xmm1, dword ptr [ebx + 0x6c] */
    xm1.u[0] = U32((ebx + 0x6Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6F06: mov eax, dword ptr [0x557c48] */
    eax = U32(0x00557C48u, 0);
    /* C6F0B: mulss xmm1, dword ptr [0x3b1a50] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A50u, 0);
    /* C6F13: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* C6F17: mov edx, dword ptr [ebx + 0x34] */
    edx = U32((ebx + 0x34u), 0);
    /* C6F1A: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* C6F1E: mov ecx, dword ptr [0x557c4c] */
    ecx = U32(0x00557C4Cu, 0);
    /* C6F24: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C6F2A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C6F30: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C6F36: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* C6F3C: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* C6F41: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C6F45: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* C6F49: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* C6F4C: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C6F50: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* C6F54: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* C6F57: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C6F5B: mov edx, dword ptr [ebx + 0x40] */
    edx = U32((ebx + 0x40u), 0);
    /* C6F5E: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* C6F64: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* C6F69: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C6F6D: jmp 0xc703d */
    goto L_C703D;
L_C6F72: ;
    /* C6F72: mulss xmm0, dword ptr [0x3b20cc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B20CCu, 0);
    /* C6F7A: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C6F7D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C6F80: jbe 0xc6ed5 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_C6ED5; }
    /* C6F86: movss xmm1, dword ptr [0x3b1dc4] */
    xm1.u[0] = U32(0x003B1DC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6F8E: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* C6F92: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* C6F96: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* C6F9E: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C6FA4: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* C6FA8: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* C6FAA: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C6FAE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6FB6: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6FBC: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C6FC0: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* C6FC8: mulss xmm1, dword ptr [0x3b1bac] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1BACu, 0);
    /* C6FD0: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C6FD4: jmp 0xc6edd */
    XB_PUNTO();
    goto L_C6EDD;
L_C6FD9: ;
    /* C6FD9: mov ecx, dword ptr [0x557c44] */
    ecx = U32(0x00557C44u, 0);
    /* C6FDF: mov eax, dword ptr [0x557c40] */
    eax = U32(0x00557C40u, 0);
    /* C6FE4: mov edx, dword ptr [0x557c48] */
    edx = U32(0x00557C48u, 0);
    /* C6FEA: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* C6FEE: mov ecx, dword ptr [ebx + 0x34] */
    ecx = U32((ebx + 0x34u), 0);
    /* C6FF1: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C6FF5: mov eax, dword ptr [0x557c4c] */
    eax = U32(0x00557C4Cu, 0);
    /* C6FFA: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C7000: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* C7006: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* C700C: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* C7012: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* C7017: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C701B: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* C701F: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* C7022: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C7026: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* C702A: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* C702D: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C7031: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* C7034: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* C7039: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_C703D: ;
    /* C703D: movss xmm1, dword ptr [ebx + 0x6c] */
    xm1.u[0] = U32((ebx + 0x6Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7042: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7047: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C704B: movss dword ptr [ebx + 0x6c], xmm1 */
    U32((ebx + 0x6Cu), 0) = xm1.u[0];
    /* C7050: movss xmm1, dword ptr [ebx + 0x60] */
    xm1.u[0] = U32((ebx + 0x60u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7055: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C7059: movss dword ptr [ebx + 0x60], xmm1 */
    U32((ebx + 0x60u), 0) = xm1.u[0];
    /* C705E: movaps xmm0, xmmword ptr [0x4074a0] */
    lf_load_ps(&xm0, 0x004074A0u);
    /* C7065: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* C7069: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* C706C: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* C706F: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C7072: mov edx, dword ptr [eax + 0x396b74] */
    edx = U32((eax + 0x396B74u), 0);
    /* C7078: mov eax, dword ptr [eax + 0x396b80] */
    eax = U32((eax + 0x396B80u), 0);
    /* C707E: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* C7082: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7085: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7088: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C708A: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* C708E: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* C7091: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C7094: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* C7097: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C709B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C709E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C70A2: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C70A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C70A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C70A7: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C70AC: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* C70B0: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C70B3: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* C70B9: mov al, 0xff */
    SET_LO8(eax, 0xFFu);
    /* C70BB: mov byte ptr [ecx + 0x34], al */
    U8((ecx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* C70BE: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C70C1: mov byte ptr [edx + 0x35], al */
    U8((edx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* C70C4: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C70C7: mov al, byte ptr [ebx + 0x58] */
    SET_LO8(eax, U8((ebx + 0x58u), 0));
    /* C70CA: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C70CD: mov byte ptr [esi + 0x17], al */
    U8((esi + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* C70D0: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* C70D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C70D6: mov byte ptr [esi + 0x16], al */
    U8((esi + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* C70D9: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C70DC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C70E1: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C70E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C70E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C70E8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C70E9: mov esp, ebp */
    esp = ebp;
    /* C70EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C70EC: ret 4 */
    goto Lret;
L_C70EF: ;
    /* C70EF: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C70F4: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* C70F9: comiss xmm0, dword ptr [0x3b1af0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AF0u, 0));
    /* C7100: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C7105: jbe 0xc7457 */
    if (CC_BE(fl)) goto L_C7457;
    /* C710B: mov ecx, dword ptr [ebx + 0x5c] */
    ecx = U32((ebx + 0x5Cu), 0);
    /* C710E: mov dword ptr [ebx + 0x58], ecx */
    U32((ebx + 0x58u), 0) = (uint32_t)(ecx);
    /* C7111: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* C7114: push 0x4074a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074A0u;
    /* C7119: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C711D: mov ecx, esi */
    ecx = esi;
    /* C711F: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* C7124: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* C7127: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* C7129: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C712C: mov edx, dword ptr [eax + 0x396b74] */
    edx = U32((eax + 0x396B74u), 0);
    /* C7132: mov eax, dword ptr [eax + 0x396b80] */
    eax = U32((eax + 0x396B80u), 0);
    /* C7138: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* C713C: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C713F: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7142: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C7144: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* C7148: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* C714B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C714E: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* C7151: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C7155: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C7158: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C715C: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C715F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7160: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7161: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7166: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C7169: mov al, 0xff */
    SET_LO8(eax, 0xFFu);
    /* C716B: mov byte ptr [ecx + 0x34], al */
    U8((ecx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* C716E: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C7171: mov byte ptr [edx + 0x35], al */
    U8((edx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* C7174: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7177: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C717A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C717B: mov byte ptr [eax + 0x17], 0xff */
    U8((eax + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C717F: mov byte ptr [eax + 0x16], 0 */
    U8((eax + 0x16u), 0) = (uint8_t)(0x0u);
    /* C7183: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7186: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C718B: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7190: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* C7193: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C7195: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* C7198: movss dword ptr [ebx + 0x60], xmm2 */
    U32((ebx + 0x60u), 0) = xm2.u[0];
    /* C719D: je 0xc727c */
    if (CC_E(fl)) goto L_C727C;
    /* C71A3: mov ecx, dword ptr [ebx + 0x58] */
    ecx = U32((ebx + 0x58u), 0);
    /* C71A6: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C71A8: je 0xc71f4 */
    if (CC_E(fl)) goto L_C71F4;
    /* C71AA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C71AB: je 0xc71d2 */
    if (CC_E(fl)) goto L_C71D2;
    /* C71AD: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C71AE: jne 0xc721c */
    if (CC_NE(fl)) goto L_C721C;
    /* C71B0: mov ecx, dword ptr [0x407548] */
    ecx = U32(0x00407548u, 0);
    /* C71B6: mov edx, dword ptr [0x40754c] */
    edx = U32(0x0040754Cu, 0);
    /* C71BC: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* C71C0: mov ecx, dword ptr [0x407550] */
    ecx = U32(0x00407550u, 0);
    /* C71C6: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* C71CA: mov edx, dword ptr [0x407554] */
    edx = U32(0x00407554u, 0);
    /* C71D0: jmp 0xc7214 */
    goto L_C7214;
L_C71D2: ;
    /* C71D2: mov ecx, dword ptr [0x4a36b0] */
    ecx = U32(0x004A36B0u, 0);
    /* C71D8: mov edx, dword ptr [0x4a36b4] */
    edx = U32(0x004A36B4u, 0);
    /* C71DE: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* C71E2: mov ecx, dword ptr [0x407540] */
    ecx = U32(0x00407540u, 0);
    /* C71E8: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* C71EC: mov edx, dword ptr [0x407544] */
    edx = U32(0x00407544u, 0);
    /* C71F2: jmp 0xc7214 */
    goto L_C7214;
L_C71F4: ;
    /* C71F4: mov ecx, dword ptr [0x407530] */
    ecx = U32(0x00407530u, 0);
    /* C71FA: mov edx, dword ptr [0x407534] */
    edx = U32(0x00407534u, 0);
    /* C7200: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* C7204: mov ecx, dword ptr [0x407538] */
    ecx = U32(0x00407538u, 0);
    /* C720A: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* C720E: mov edx, dword ptr [0x40753c] */
    edx = U32(0x0040753Cu, 0);
L_C7214: ;
    /* C7214: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* C7218: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
L_C721C: ;
    /* C721C: mov edx, dword ptr [0x464988] */
    edx = U32(0x00464988u, 0);
    /* C7222: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C722A: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C7232: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7233: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* C7237: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7238: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7239: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* C723D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C723E: push 0x4074f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074F8u;
    /* C7243: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7244: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* C7248: mov ecx, 0x407500 */
    ecx = 0x407500u;
    /* C724D: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* C7251: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* C7257: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* C725D: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* C7263: movss dword ptr [esp + 0x74], xmm2 */
    P_U32((esp + 0x74u), 0) = xm2.u[0];
    /* C7269: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* C726F: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* C7275: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* C727A: jmp 0xc728c */
    goto L_C728C;
L_C727C: ;
    /* C727C: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C7284: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_C728C: ;
    /* C728C: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* C728F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C7291: je 0xc72fa */
    if (CC_E(fl)) goto L_C72FA;
    /* C7293: mov ecx, dword ptr [0x4648c4] */
    ecx = U32(0x004648C4u, 0);
    /* C7299: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C729B: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C729F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C72A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C72A1: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* C72A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C72A6: push 0x407520 */
    esp -= 4;
    P_U32(esp, 0) = 0x407520u;
    /* C72AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C72AC: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* C72B0: mov ecx, 0x407528 */
    ecx = 0x407528u;
    /* C72B5: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* C72B9: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* C72BF: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* C72C5: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* C72CB: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* C72D1: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* C72D7: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* C72DD: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* C72E3: movss dword ptr [esp + 0x74], xmm2 */
    P_U32((esp + 0x74u), 0) = xm2.u[0];
    /* C72E9: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* C72EF: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* C72F5: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_C72FA: ;
    /* C72FA: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* C72FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C72FF: je 0xc7385 */
    if (CC_E(fl)) goto L_C7385;
    /* C7305: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* C7308: mov ecx, dword ptr [ebx + eax*4 + 0x70] */
    ecx = U32((ebx + eax * 4 + 0x70u), 0);
    /* C730C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C730D: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C7311: push 0x3aca8c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA8Cu;
    /* C7316: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7317: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C731C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C731F: lea esi, [ebx + 0x90] */
    esi = (ebx + 0x90u);
    /* C7325: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C7327: mov eax, esi */
    eax = esi;
    /* C7329: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C732D: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C7332: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C7337: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* C733A: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7342: movss xmm2, dword ptr [0x3b2068] */
    xm2.u[0] = U32(0x003B2068u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C734A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C734D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C734E: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C7353: push 0x407558 */
    esp -= 4;
    P_U32(esp, 0) = 0x407558u;
    /* C7358: push 0x407518 */
    esp -= 4;
    P_U32(esp, 0) = 0x407518u;
    /* C735D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C735E: mov eax, 2 */
    eax = 0x2u;
    /* C7363: lea edi, [esp + 0x3c] */
    edi = (esp + 0x3Cu);
    /* C7367: mov edx, esi */
    edx = esi;
    /* C7369: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* C736F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C7375: call 0x1c52a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C52A0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C737A: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7382: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_C7385: ;
    /* C7385: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* C7388: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C738A: je 0xc7419 */
    if (CC_E(fl)) goto L_C7419;
    /* C7390: mov edx, dword ptr [ebx + 0x58] */
    edx = U32((ebx + 0x58u), 0);
    /* C7393: mov eax, dword ptr [ebx + edx*4 + 0x7c] */
    eax = U32((ebx + edx * 4 + 0x7Cu), 0);
    /* C7397: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7398: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* C739C: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* C73A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C73A2: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C73A7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C73AA: lea esi, [ebx + 0x9c] */
    esi = (ebx + 0x9Cu);
    /* C73B0: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C73B2: mov eax, esi */
    eax = esi;
    /* C73B4: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C73B8: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C73BD: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* C73C3: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* C73C6: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C73CE: movss xmm2, dword ptr [0x3a7d1c] */
    xm2.u[0] = U32(0x003A7D1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C73D6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C73D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C73DA: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* C73DF: push 0x407560 */
    esp -= 4;
    P_U32(esp, 0) = 0x407560u;
    /* C73E4: push 0x407518 */
    esp -= 4;
    P_U32(esp, 0) = 0x407518u;
    /* C73E9: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* C73EF: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C73F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C73F8: mov eax, 2 */
    eax = 0x2u;
    /* C73FD: lea edi, [esp + 0x3c] */
    edi = (esp + 0x3Cu);
    /* C7401: mov edx, esi */
    edx = esi;
    /* C7403: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C7409: call 0x1c52a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C52A0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C740E: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7416: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_C7419: ;
    /* C7419: mov ecx, dword ptr [ebx + 0x34] */
    ecx = U32((ebx + 0x34u), 0);
    /* C741C: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* C7422: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* C7428: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* C742E: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* C7434: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* C7439: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C743D: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* C7440: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C7444: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* C7447: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C744B: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* C744E: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C7452: jmp 0xc791c */
    goto L_C791C;
L_C7457: ;
    /* C7457: mulss xmm0, dword ptr [0x3b1f1c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1F1Cu, 0);
    /* C745F: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* C7467: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C746D: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* C7471: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* C7473: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C7477: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C747F: mov eax, dword ptr [ebx + 0x5c] */
    eax = U32((ebx + 0x5Cu), 0);
    /* C7482: mov ecx, dword ptr [ebx + 0x58] */
    ecx = U32((ebx + 0x58u), 0);
    /* C7485: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C748B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* C748F: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C7497: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C749A: movss xmm2, dword ptr [eax + 0x396b74] */
    xm2.u[0] = U32((eax + 0x396B74u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C74A2: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C74A5: movss xmm3, dword ptr [ecx + 0x396b74] */
    xm3.u[0] = U32((ecx + 0x396B74u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C74AD: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* C74B1: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C74B5: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* C74B9: mulss xmm0, dword ptr [ecx + 0x396b80] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x396B80u), 0);
    /* C74C1: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* C74C5: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* C74CB: movss xmm2, dword ptr [eax + 0x396b80] */
    xm2.u[0] = U32((eax + 0x396B80u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C74D3: comiss xmm2, dword ptr [ecx + 0x396b80] */
    lf_comiss(&fl, xm2.f[0], F32((ecx + 0x396B80u), 0));
    /* C74DA: jbe 0xc74ec */
    if (CC_BE(fl)) goto L_C74EC;
    /* C74DC: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* C74E0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* C74E4: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C74EA: jmp 0xc750a */
    goto L_C750A;
L_C74EC: ;
    /* C74EC: movss xmm2, dword ptr [eax + 0x396b80] */
    xm2.u[0] = U32((eax + 0x396B80u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C74F4: addss xmm2, dword ptr [0x3b1fdc] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1FDCu, 0);
    /* C74FC: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C7500: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* C7504: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
L_C750A: ;
    /* C750A: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* C750D: push 0x4074a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074A0u;
    /* C7512: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C7516: mov ecx, esi */
    ecx = esi;
    /* C7518: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* C751D: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7520: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* C7522: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7525: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C7527: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* C752A: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* C752D: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* C7530: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C7534: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* C7537: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* C753B: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C753E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C753F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7540: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7545: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C7548: mov al, 0xff */
    SET_LO8(eax, 0xFFu);
    /* C754A: mov byte ptr [edx + 0x34], al */
    U8((edx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* C754D: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C7550: mov byte ptr [ecx + 0x35], al */
    U8((ecx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* C7553: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7556: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7559: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C755A: mov byte ptr [eax + 0x17], 0xff */
    U8((eax + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C755E: mov byte ptr [eax + 0x16], 0 */
    U8((eax + 0x16u), 0) = (uint8_t)(0x0u);
    /* C7562: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7565: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C756A: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C756F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C7572: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C757A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C7580: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7585: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* C758D: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* C7593: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C7599: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C759F: maxss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* C75A5: minss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* C75AB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C75B1: jmp 0xc7a95 */
    goto L_C7A95;
L_C75B6: ;
    /* C75B6: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C75BB: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* C75C0: comiss xmm0, dword ptr [0x3b1af0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AF0u, 0));
    /* C75C7: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C75CC: jbe 0xc793b */
    if (CC_BE(fl)) goto L_C793B;
    /* C75D2: mov ecx, dword ptr [ebx + 0x5c] */
    ecx = U32((ebx + 0x5Cu), 0);
    /* C75D5: mov dword ptr [ebx + 0x58], ecx */
    U32((ebx + 0x58u), 0) = (uint32_t)(ecx);
    /* C75D8: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* C75DB: push 0x4074a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074A0u;
    /* C75E0: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C75E4: mov ecx, esi */
    ecx = esi;
    /* C75E6: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* C75EB: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* C75EE: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* C75F0: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C75F3: mov edx, dword ptr [eax + 0x396b74] */
    edx = U32((eax + 0x396B74u), 0);
    /* C75F9: mov eax, dword ptr [eax + 0x396b80] */
    eax = U32((eax + 0x396B80u), 0);
    /* C75FF: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* C7603: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7606: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7609: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C760B: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* C760F: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* C7612: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C7615: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* C7618: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C761C: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C761F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C7623: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7626: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7627: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7628: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C762D: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C7630: mov al, 0xff */
    SET_LO8(eax, 0xFFu);
    /* C7632: mov byte ptr [ecx + 0x34], al */
    U8((ecx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* C7635: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C7638: mov byte ptr [edx + 0x35], al */
    U8((edx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* C763B: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C763E: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7641: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7642: mov byte ptr [eax + 0x17], 0xff */
    U8((eax + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C7646: mov byte ptr [eax + 0x16], 0 */
    U8((eax + 0x16u), 0) = (uint8_t)(0x0u);
    /* C764A: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C764D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C7652: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7657: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* C765A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C765C: je 0xc773e */
    if (CC_E(fl)) goto L_C773E;
    /* C7662: mov ecx, dword ptr [ebx + 0x58] */
    ecx = U32((ebx + 0x58u), 0);
    /* C7665: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C7667: je 0xc76b3 */
    if (CC_E(fl)) goto L_C76B3;
    /* C7669: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C766A: je 0xc7691 */
    if (CC_E(fl)) goto L_C7691;
    /* C766C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C766D: jne 0xc76db */
    if (CC_NE(fl)) goto L_C76DB;
    /* C766F: mov ecx, dword ptr [0x407548] */
    ecx = U32(0x00407548u, 0);
    /* C7675: mov edx, dword ptr [0x40754c] */
    edx = U32(0x0040754Cu, 0);
    /* C767B: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* C767F: mov ecx, dword ptr [0x407550] */
    ecx = U32(0x00407550u, 0);
    /* C7685: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* C7689: mov edx, dword ptr [0x407554] */
    edx = U32(0x00407554u, 0);
    /* C768F: jmp 0xc76d3 */
    goto L_C76D3;
L_C7691: ;
    /* C7691: mov ecx, dword ptr [0x4a36b0] */
    ecx = U32(0x004A36B0u, 0);
    /* C7697: mov edx, dword ptr [0x4a36b4] */
    edx = U32(0x004A36B4u, 0);
    /* C769D: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* C76A1: mov ecx, dword ptr [0x407540] */
    ecx = U32(0x00407540u, 0);
    /* C76A7: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* C76AB: mov edx, dword ptr [0x407544] */
    edx = U32(0x00407544u, 0);
    /* C76B1: jmp 0xc76d3 */
    goto L_C76D3;
L_C76B3: ;
    /* C76B3: mov ecx, dword ptr [0x407530] */
    ecx = U32(0x00407530u, 0);
    /* C76B9: mov edx, dword ptr [0x407534] */
    edx = U32(0x00407534u, 0);
    /* C76BF: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* C76C3: mov ecx, dword ptr [0x407538] */
    ecx = U32(0x00407538u, 0);
    /* C76C9: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* C76CD: mov edx, dword ptr [0x40753c] */
    edx = U32(0x0040753Cu, 0);
L_C76D3: ;
    /* C76D3: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* C76D7: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
L_C76DB: ;
    /* C76DB: mov edx, dword ptr [0x464988] */
    edx = U32(0x00464988u, 0);
    /* C76E1: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C76E9: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C76F1: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* C76F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C76F5: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* C76F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C76FA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C76FB: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* C76FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7700: push 0x4074f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074F8u;
    /* C7705: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7706: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* C770A: mov ecx, 0x407500 */
    ecx = 0x407500u;
    /* C770F: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* C7713: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* C7719: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* C771F: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* C7725: movss dword ptr [esp + 0x74], xmm2 */
    P_U32((esp + 0x74u), 0) = xm2.u[0];
    /* C772B: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* C7731: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* C7737: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* C773C: jmp 0xc7751 */
    goto L_C7751;
L_C773E: ;
    /* C773E: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C7746: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C774E: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_C7751: ;
    /* C7751: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* C7754: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C7756: je 0xc77bf */
    if (CC_E(fl)) goto L_C77BF;
    /* C7758: mov ecx, dword ptr [0x4648c4] */
    ecx = U32(0x004648C4u, 0);
    /* C775E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C7760: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C7764: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7765: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7766: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* C776A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C776B: push 0x407520 */
    esp -= 4;
    P_U32(esp, 0) = 0x407520u;
    /* C7770: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7771: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* C7775: mov ecx, 0x407528 */
    ecx = 0x407528u;
    /* C777A: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* C777E: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* C7784: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* C778A: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* C7790: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* C7796: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* C779C: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* C77A2: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* C77A8: movss dword ptr [esp + 0x74], xmm2 */
    P_U32((esp + 0x74u), 0) = xm2.u[0];
    /* C77AE: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* C77B4: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* C77BA: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_C77BF: ;
    /* C77BF: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* C77C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C77C4: je 0xc784a */
    if (CC_E(fl)) goto L_C784A;
    /* C77CA: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* C77CD: mov ecx, dword ptr [ebx + eax*4 + 0x70] */
    ecx = U32((ebx + eax * 4 + 0x70u), 0);
    /* C77D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C77D2: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C77D6: push 0x3aca8c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA8Cu;
    /* C77DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C77DC: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C77E1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C77E4: lea esi, [ebx + 0x90] */
    esi = (ebx + 0x90u);
    /* C77EA: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C77EC: mov eax, esi */
    eax = esi;
    /* C77EE: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C77F2: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C77F7: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C77FC: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* C77FF: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7807: movss xmm2, dword ptr [0x3b2068] */
    xm2.u[0] = U32(0x003B2068u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C780F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C7812: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7813: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C7818: push 0x407558 */
    esp -= 4;
    P_U32(esp, 0) = 0x407558u;
    /* C781D: push 0x407518 */
    esp -= 4;
    P_U32(esp, 0) = 0x407518u;
    /* C7822: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7823: mov eax, 2 */
    eax = 0x2u;
    /* C7828: lea edi, [esp + 0x3c] */
    edi = (esp + 0x3Cu);
    /* C782C: mov edx, esi */
    edx = esi;
    /* C782E: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* C7834: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C783A: call 0x1c52a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C52A0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C783F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7847: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_C784A: ;
    /* C784A: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* C784D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C784F: je 0xc78de */
    if (CC_E(fl)) goto L_C78DE;
    /* C7855: mov edx, dword ptr [ebx + 0x58] */
    edx = U32((ebx + 0x58u), 0);
    /* C7858: mov eax, dword ptr [ebx + edx*4 + 0x7c] */
    eax = U32((ebx + edx * 4 + 0x7Cu), 0);
    /* C785C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C785D: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* C7861: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* C7866: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7867: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C786C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C786F: lea esi, [ebx + 0x9c] */
    esi = (ebx + 0x9Cu);
    /* C7875: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C7877: mov eax, esi */
    eax = esi;
    /* C7879: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C787D: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C7882: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* C7888: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* C788B: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7893: movss xmm2, dword ptr [0x3a7d1c] */
    xm2.u[0] = U32(0x003A7D1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C789B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C789E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C789F: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* C78A4: push 0x407560 */
    esp -= 4;
    P_U32(esp, 0) = 0x407560u;
    /* C78A9: push 0x407518 */
    esp -= 4;
    P_U32(esp, 0) = 0x407518u;
    /* C78AE: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* C78B4: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C78BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C78BD: mov eax, 2 */
    eax = 0x2u;
    /* C78C2: lea edi, [esp + 0x3c] */
    edi = (esp + 0x3Cu);
    /* C78C6: mov edx, esi */
    edx = esi;
    /* C78C8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C78CE: call 0x1c52a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C52A0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C78D3: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C78DB: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_C78DE: ;
    /* C78DE: mov ecx, dword ptr [ebx + 0x34] */
    ecx = U32((ebx + 0x34u), 0);
    /* C78E1: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* C78E7: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* C78ED: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* C78F3: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* C78F9: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* C78FE: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C7902: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* C7905: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C7909: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* C790C: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C7910: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* C7913: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C7917: movss dword ptr [ebx + 0x60], xmm2 */
    U32((ebx + 0x60u), 0) = xm2.u[0];
L_C791C: ;
    /* C791C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* C7921: movss dword ptr [ebx + 0x6c], xmm2 */
    U32((ebx + 0x6Cu), 0) = xm2.u[0];
    /* C7926: mov dword ptr [ebx + 0x54], 2 */
    U32((ebx + 0x54u), 0) = (uint32_t)(0x2u);
    /* C792D: call 0x141860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141860)(eax);
    /* C7932: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C7933: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C7934: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C7935: mov esp, ebp */
    esp = ebp;
    /* C7937: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C7938: ret 4 */
    goto Lret;
L_C793B: ;
    /* C793B: mulss xmm0, dword ptr [0x3b1f1c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1F1Cu, 0);
    /* C7943: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* C794B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C7951: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* C7955: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* C7957: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C795B: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7963: mov eax, dword ptr [ebx + 0x5c] */
    eax = U32((ebx + 0x5Cu), 0);
    /* C7966: mov ecx, dword ptr [ebx + 0x58] */
    ecx = U32((ebx + 0x58u), 0);
    /* C7969: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C796F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* C7973: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C797B: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C797E: movss xmm2, dword ptr [eax + 0x396b74] */
    xm2.u[0] = U32((eax + 0x396B74u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C7986: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C7989: movss xmm3, dword ptr [ecx + 0x396b74] */
    xm3.u[0] = U32((ecx + 0x396B74u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C7991: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* C7995: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C7999: mulss xmm1, dword ptr [eax + 0x396b80] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x396B80u), 0);
    /* C79A1: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* C79A5: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* C79A9: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* C79AF: movss xmm2, dword ptr [ecx + 0x396b80] */
    xm2.u[0] = U32((ecx + 0x396B80u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C79B7: comiss xmm2, dword ptr [eax + 0x396b80] */
    lf_comiss(&fl, xm2.f[0], F32((eax + 0x396B80u), 0));
    /* C79BE: jbe 0xc79d0 */
    if (CC_BE(fl)) goto L_C79D0;
    /* C79C0: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C79C4: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* C79C8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C79CE: jmp 0xc79ee */
    goto L_C79EE;
L_C79D0: ;
    /* C79D0: movss xmm2, dword ptr [ecx + 0x396b80] */
    xm2.u[0] = U32((ecx + 0x396B80u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C79D8: addss xmm2, dword ptr [0x3b1fdc] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1FDCu, 0);
    /* C79E0: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* C79E4: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* C79E8: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
L_C79EE: ;
    /* C79EE: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* C79F1: push 0x4074a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074A0u;
    /* C79F6: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C79FA: mov ecx, esi */
    ecx = esi;
    /* C79FC: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* C7A01: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7A04: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* C7A06: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7A09: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C7A0B: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* C7A0E: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* C7A11: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* C7A14: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C7A18: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* C7A1B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* C7A1F: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7A22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7A23: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7A24: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7A29: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C7A2C: mov al, 0xff */
    SET_LO8(eax, 0xFFu);
    /* C7A2E: mov byte ptr [edx + 0x34], al */
    U8((edx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* C7A31: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C7A34: mov byte ptr [ecx + 0x35], al */
    U8((ecx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* C7A37: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7A3A: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7A3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7A3E: mov byte ptr [eax + 0x17], 0xff */
    U8((eax + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C7A42: mov byte ptr [eax + 0x16], 0 */
    U8((eax + 0x16u), 0) = (uint8_t)(0x0u);
    /* C7A46: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7A49: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C7A4E: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7A53: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C7A56: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7A5E: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C7A64: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7A69: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* C7A71: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* C7A77: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C7A7D: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7A83: maxss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* C7A89: minss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* C7A8F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
L_C7A95: ;
    /* C7A95: mov eax, dword ptr [0x557c44] */
    eax = U32(0x00557C44u, 0);
    /* C7A9A: mov edx, dword ptr [0x557c40] */
    edx = U32(0x00557C40u, 0);
    /* C7AA0: mov ecx, dword ptr [0x557c48] */
    ecx = U32(0x00557C48u, 0);
    /* C7AA6: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* C7AAC: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* C7AB2: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* C7AB8: subss xmm1, dword ptr [esp + 0xc] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0xCu), 0);
    /* C7ABE: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* C7AC2: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* C7AC5: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* C7AC9: mov edx, dword ptr [0x557c4c] */
    edx = U32(0x00557C4Cu, 0);
    /* C7ACF: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* C7AD5: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* C7ADA: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C7ADE: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* C7AE2: mov ecx, dword ptr [ebx + 0x38] */
    ecx = U32((ebx + 0x38u), 0);
    /* C7AE5: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C7AE9: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* C7AED: mov edx, dword ptr [ebx + 0x3c] */
    edx = U32((ebx + 0x3Cu), 0);
    /* C7AF0: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C7AF4: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* C7AF7: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* C7AFD: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* C7B02: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C7B06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C7B07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C7B08: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C7B09: mov esp, ebp */
    esp = ebp;
    /* C7B0B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C7B0C: ret 4 */
    goto Lret;
L_C7B0F: ;
    /* C7B0F: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7B14: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* C7B17: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* C7B1C: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7B1F: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C7B22: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C7B27: mov ecx, dword ptr [eax + 0x396b80] */
    ecx = U32((eax + 0x396B80u), 0);
    /* C7B2D: mov edx, dword ptr [eax + 0x396b74] */
    edx = U32((eax + 0x396B74u), 0);
    /* C7B33: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7B34: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7B35: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7B3A: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7B3D: movss xmm5, dword ptr [0x384e20] */
    xm5.u[0] = U32(0x00384E20u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* C7B45: mov byte ptr [eax + 0x35], 0xff */
    U8((eax + 0x35u), 0) = (uint8_t)(0xFFu);
    /* C7B49: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7B4C: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7B4F: mov byte ptr [eax + 0x17], 0xff */
    U8((eax + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C7B53: mov byte ptr [eax + 0x16], 0 */
    U8((eax + 0x16u), 0) = (uint8_t)(0x0u);
    /* C7B57: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7B5C: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* C7B5F: jbe 0xc7b6e */
    if (CC_BE(fl)) goto L_C7B6E;
    /* C7B61: cmp dword ptr [ebx + 0x54], 5 */
    (void)lf_sub(&fl, U32((ebx + 0x54u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* C7B65: jne 0xc7b6e */
    if (CC_NE(fl)) goto L_C7B6E;
    /* C7B67: mov dword ptr [ebx + 0x54], 6 */
    U32((ebx + 0x54u), 0) = (uint32_t)(0x6u);
L_C7B6E: ;
    /* C7B6E: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7B73: movss xmm3, dword ptr [0x3b1af0] */
    xm3.u[0] = U32(0x003B1AF0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C7B7B: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* C7B7E: jbe 0xc7bd6 */
    if (CC_BE(fl)) goto L_C7BD6;
    /* C7B80: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C7B83: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* C7B86: push 0x4074b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074B0u;
    /* C7B8B: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C7B8F: mov ecx, esi */
    ecx = esi;
    /* C7B91: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C7B96: mov dword ptr [ebx + 0x54], 7 */
    U32((ebx + 0x54u), 0) = (uint32_t)(0x7u);
    /* C7B9D: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* C7BA2: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7BA5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* C7BA7: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7BAA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C7BAC: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* C7BAF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C7BB2: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* C7BB5: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C7BB8: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C7BBB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C7BC0: mov byte ptr [edx + 0x34], 0 */
    U8((edx + 0x34u), 0) = (uint8_t)(0x0u);
    /* C7BC4: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7BC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7BC8: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7BCD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C7BCE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C7BCF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C7BD0: mov esp, ebp */
    esp = ebp;
    /* C7BD2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C7BD3: ret 4 */
    goto Lret;
L_C7BD6: ;
    /* C7BD6: movss xmm1, dword ptr [ebx + 0x60] */
    xm1.u[0] = U32((ebx + 0x60u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7BDB: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C7BE3: movss xmm4, dword ptr [0x3b1a50] */
    xm4.u[0] = U32(0x003B1A50u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C7BEB: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* C7BEE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C7BF1: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* C7BF4: jbe 0xc7bfb */
    if (CC_BE(fl)) goto L_C7BFB;
    /* C7BF6: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C7BF9: jmp 0xc7c10 */
    goto L_C7C10;
L_C7BFB: ;
    /* C7BFB: movss xmm6, dword ptr [ebx + 0x60] */
    xm6.u[0] = U32((ebx + 0x60u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* C7C00: comiss xmm6, xmm1 */
    lf_comiss(&fl, xm6.f[0], xm1.f[0]);
    /* C7C03: jbe 0xc7c10 */
    if (CC_BE(fl)) goto L_C7C10;
    /* C7C05: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* C7C09: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* C7C0C: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
L_C7C10: ;
    /* C7C10: movss xmm6, dword ptr [ebx + 0x60] */
    xm6.u[0] = U32((ebx + 0x60u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* C7C15: comiss xmm6, xmm3 */
    lf_comiss(&fl, xm6.f[0], xm3.f[0]);
    /* C7C18: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* C7C1E: jbe 0xc7c28 */
    if (CC_BE(fl)) goto L_C7C28;
    /* C7C20: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* C7C26: jmp 0xc7c4b */
    goto L_C7C4B;
L_C7C28: ;
    /* C7C28: movss xmm6, dword ptr [ebx + 0x60] */
    xm6.u[0] = U32((ebx + 0x60u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* C7C2D: comiss xmm6, xmm5 */
    lf_comiss(&fl, xm6.f[0], xm5.f[0]);
    /* C7C30: jbe 0xc7c4b */
    if (CC_BE(fl)) goto L_C7C4B;
    /* C7C32: subss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    /* C7C36: mulss xmm6, dword ptr [0x3b2360] */
    xm6.f[0] = xm6.f[0] * F32(0x003B2360u, 0);
    /* C7C3E: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* C7C41: subss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] - xm6.f[0];
    /* C7C45: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
L_C7C4B: ;
    /* C7C4B: movss xmm5, dword ptr [ebx + 0x60] */
    xm5.u[0] = U32((ebx + 0x60u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* C7C50: comiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* C7C53: jbe 0xc7c5a */
    if (CC_BE(fl)) goto L_C7C5A;
    /* C7C55: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* C7C58: jmp 0xc7c6b */
    goto L_C7C6B;
L_C7C5A: ;
    /* C7C5A: movss xmm2, dword ptr [ebx + 0x60] */
    xm2.u[0] = U32((ebx + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C7C5F: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* C7C62: jbe 0xc7c6b */
    if (CC_BE(fl)) goto L_C7C6B;
    /* C7C64: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* C7C67: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
L_C7C6B: ;
    /* C7C6B: movss xmm2, dword ptr [0x3b1dc4] */
    xm2.u[0] = U32(0x003B1DC4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C7C73: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C7C77: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* C7C7B: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* C7C83: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C7C89: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* C7C8D: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* C7C8F: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C7C93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7C94: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C7C97: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* C7C9B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* C7CA0: push 0x4074b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074B0u;
    /* C7CA5: push 0x4074a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074A0u;
    /* C7CAA: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* C7CAE: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* C7CB1: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* C7CB6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C7CB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7CBA: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C7CBE: mov ecx, esi */
    ecx = esi;
    /* C7CC0: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* C7CC5: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* C7CC9: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7CCC: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* C7CD2: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* C7CD4: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7CD7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C7CD9: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* C7CDC: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C7CDF: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* C7CE2: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C7CE5: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* C7CEA: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C7CED: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C7CF3: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* C7CFB: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C7D03: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7D04: mov byte ptr [edx + 0x34], al */
    U8((edx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* C7D07: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7D0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7D0B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* C7D10: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7D15: mov eax, dword ptr [0x557c40] */
    eax = U32(0x00557C40u, 0);
    /* C7D1A: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C7D22: movss xmm2, dword ptr [ebx + 0x60] */
    xm2.u[0] = U32((ebx + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C7D27: mulss xmm2, dword ptr [0x3b21b8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B21B8u, 0);
    /* C7D2F: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* C7D33: mov eax, dword ptr [0x557c4c] */
    eax = U32(0x00557C4Cu, 0);
    /* C7D38: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C7D3B: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* C7D3F: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* C7D43: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* C7D49: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* C7D4F: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* C7D55: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* C7D5B: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* C7D61: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
L_C7D66: ;
    /* C7D66: mov ecx, dword ptr [0x557c44] */
    ecx = U32(0x00557C44u, 0);
    /* C7D6C: mov edx, dword ptr [0x557c48] */
    edx = U32(0x00557C48u, 0);
    /* C7D72: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* C7D76: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* C7D79: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C7D7D: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* C7D81: mov edx, dword ptr [ebx + 0x34] */
    edx = U32((ebx + 0x34u), 0);
    /* C7D84: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* C7D89: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C7D8D: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* C7D90: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C7D94: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* C7D97: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C7D9B: mov edx, dword ptr [ebx + 0x40] */
    edx = U32((ebx + 0x40u), 0);
    /* C7D9E: movaps xmmword ptr [edx + 0x10], xmm1 */
    lf_store_ps((edx + 0x10u), &xm1);
    /* C7DA2: mov eax, dword ptr [ebx + 0x44] */
    eax = U32((ebx + 0x44u), 0);
    /* C7DA5: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C7DA9: mov ecx, dword ptr [ebx + 0x48] */
    ecx = U32((ebx + 0x48u), 0);
    /* C7DAC: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C7DB0: mov edx, dword ptr [ebx + 0x4c] */
    edx = U32((ebx + 0x4Cu), 0);
    /* C7DB3: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C7DB7: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* C7DBA: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* C7DBE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C7DBF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C7DC0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C7DC1: mov esp, ebp */
    esp = ebp;
    /* C7DC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C7DC4: ret 4 */
    goto Lret;
L_C7DC7: ;
    /* C7DC7: movaps xmm0, xmmword ptr [0x4074b0] */
    lf_load_ps(&xm0, 0x004074B0u);
    /* C7DCE: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* C7DD2: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* C7DD5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C7DD8: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C7DDB: mov ecx, dword ptr [eax + 0x396b74] */
    ecx = U32((eax + 0x396B74u), 0);
    /* C7DE1: mov edx, dword ptr [eax + 0x396b80] */
    edx = U32((eax + 0x396B80u), 0);
    /* C7DE7: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7DEA: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C7DEF: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C7DF3: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* C7DF6: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7DF9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C7DFB: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* C7DFF: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* C7E02: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C7E05: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* C7E08: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C7E0C: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C7E0F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C7E13: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7E16: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7E17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7E18: call 0xf3570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F3570)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7E1D: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* C7E20: mov byte ptr [ecx + 0x34], 0 */
    U8((ecx + 0x34u), 0) = (uint8_t)(0x0u);
    /* C7E24: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* C7E27: mov byte ptr [edx + 0x35], 0xff */
    U8((edx + 0x35u), 0) = (uint8_t)(0xFFu);
    /* C7E2B: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C7E2E: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C7E31: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C7E36: mov byte ptr [eax + 0x17], 0xff */
    U8((eax + 0x17u), 0) = (uint8_t)(0xFFu);
    /* C7E3A: mov byte ptr [eax + 0x16], 0 */
    U8((eax + 0x16u), 0) = (uint8_t)(0x0u);
    /* C7E3E: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* C7E41: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C7E42: call 0xf35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F35B0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C7E47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C7E48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C7E49: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C7E4A: mov esp, ebp */
    esp = ebp;
    /* C7E4C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C7E4D: ret 4 */
    goto Lret;
L_C7E50: ;
    /* C7E50: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C7E53: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C7E54: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C7E55: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C7E5A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C7E5B: mov esp, ebp */
    esp = ebp;
    /* C7E5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C7E5E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
