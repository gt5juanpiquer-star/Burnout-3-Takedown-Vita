/* 0x0009EAF0 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0009CE10(void);
extern void fn_001B3000(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009EAF0(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(2280);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_9EAF0: ;
    /* 9EAF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EAF1: mov ebp, esp */
    ebp = esp;
    /* 9EAF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EAF6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9EAF9: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9EAFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EAFD: mov esi, ecx */
    esi = ecx;
    /* 9EAFF: jne 0x9eb1c */
    if (CC_NE(fl)) goto L_9EB1C;
    /* 9EB01: imul esi, esi, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EB04: lea eax, [esi + edi] */
    eax = (esi + edi);
    /* 9EB07: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9EB09: mov dword ptr [eax + 0x13bc], ecx */
    U32((eax + 0x13BCu), 0) = (uint32_t)(ecx);
    /* 9EB0F: mov dword ptr [eax + 0x13b8], ecx */
    U32((eax + 0x13B8u), 0) = (uint32_t)(ecx);
    /* 9EB15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9EB16: mov esp, ebp */
    esp = ebp;
    /* 9EB18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9EB19: ret 4 */
    goto Lret;
L_9EB1C: ;
    /* 9EB1C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 9EB1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EB20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EB21: push 0x3ac7ec */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7ECu;
    /* 9EB26: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 9EB2A: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 9EB2C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EB2D: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 9EB32: mov eax, dword ptr [edi + esi*4 + 0x1224] */
    eax = U32((edi + esi * 4 + 0x1224u), 0);
    /* 9EB39: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 9EB3B: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 9EB3F: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 9EB44: mov eax, esi */
    eax = esi;
    /* 9EB46: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EB49: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9EB4B: mov dword ptr [eax + 0x13bc], 0x1c4b10 */
    U32((eax + 0x13BCu), 0) = (uint32_t)(0x1C4B10u);
    /* 9EB55: mov dword ptr [eax + 0x13b8], 0x1c3b10 */
    U32((eax + 0x13B8u), 0) = (uint32_t)(0x1C3B10u);
    /* 9EB5F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EB62: mov eax, esi */
    eax = esi;
    /* 9EB64: mov ecx, edi */
    ecx = edi;
    /* 9EB66: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9EB6B: imul esi, esi, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EB71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EB73: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9EB7A: jne 0x9eb83 */
    if (CC_NE(fl)) goto L_9EB83;
    /* 9EB7C: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
L_9EB83: ;
    /* 9EB83: movaps xmmword ptr [esi + edi + 0x330], xmm0 */
    lf_store_ps((esi + edi + 0x330u), &xm0);
    /* 9EB8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9EB8C: mov esp, ebp */
    esp = ebp;
    /* 9EB8E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9EB8F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
