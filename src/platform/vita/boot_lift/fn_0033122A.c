/* 0x0033122A — elevado automáticamente de 217 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032C14D(void);
extern void fn_0033963E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033122A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7939);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_33122A: ;
    /* 33122A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33122B: mov ebp, esp */
    ebp = esp;
    /* 33122D: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 331230: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331231: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 331234: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331235: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 331237: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331238: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 33123B: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 33123D: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 331240: cmp word ptr [ebx + 0x22], si */
    (void)lf_sub(&fl, U16((ebx + 0x22u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 331244: jbe 0x3312fc */
    if (CC_BE(fl)) goto L_3312FC;
    /* 33124A: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33124C: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33124F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331250: call 0x33963e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033963E)(P_U32(esp, 0), P_U32(esp, 4));
    /* 331255: cmp word ptr [ebx + 0x22], si */
    (void)lf_sub(&fl, U16((ebx + 0x22u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 331259: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 33125C: jbe 0x3312fc */
    if (CC_BE(fl)) goto L_3312FC;
    /* 331262: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 331265: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 331268: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33126B: lea eax, [ebx + 0x28] */
    eax = (ebx + 0x28u);
    /* 33126E: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
L_331271: ;
    /* 331271: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 331274: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 331277: lea eax, [ebx + eax*4 + 0x10e9] */
    eax = (ebx + eax * 4 + 0x10E9u);
    /* 33127E: movzx esi, word ptr [eax + 2] */
    esi = U16((eax + 0x2u), 0);
    /* 331282: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 331285: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331286: movzx eax, byte ptr [ebp - 5] */
    eax = U8((ebp + 0xFFFFFFFBu), 0);
    /* 33128A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33128B: movzx eax, byte ptr [ebp - 6] */
    eax = U8((ebp + 0xFFFFFFFAu), 0);
    /* 33128F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331290: movzx eax, byte ptr [ebp - 7] */
    eax = U8((ebp + 0xFFFFFFF9u), 0);
    /* 331294: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331295: movzx eax, byte ptr [ebp - 8] */
    eax = U8((ebp + 0xFFFFFFF8u), 0);
    /* 331299: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33129A: movzx eax, byte ptr [ebp - 9] */
    eax = U8((ebp + 0xFFFFFFF7u), 0);
    /* 33129E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33129F: movzx eax, byte ptr [ebp - 0xa] */
    eax = U8((ebp + 0xFFFFFFF6u), 0);
    /* 3312A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312A4: movzx eax, byte ptr [ebp - 0xb] */
    eax = U8((ebp + 0xFFFFFFF5u), 0);
    /* 3312A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312A9: movzx eax, byte ptr [ebp - 0xc] */
    eax = U8((ebp + 0xFFFFFFF4u), 0);
    /* 3312AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312AE: movzx eax, word ptr [ebp - 0xe] */
    eax = U16((ebp + 0xFFFFFFF2u), 0);
    /* 3312B2: add esi, dword ptr [ebx + 0x18] */
    esi = lf_add(&fl, esi, U32((ebx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3312B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312B6: movzx eax, word ptr [ebp - 0x10] */
    eax = U16((ebp + 0xFFFFFFF0u), 0);
    /* 3312BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312BB: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312BE: movzx eax, byte ptr [ebp - 4] */
    eax = U8((ebp + 0xFFFFFFFCu), 0);
    /* 3312C2: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312C5: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312C9: push 0x773840 */
    esp -= 4;
    P_U32(esp, 0) = 0x773840u;
    /* 3312CE: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 3312D1: push 0x44 */
    esp -= 4;
    P_U32(esp, 0) = 0x44u;
    /* 3312D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3312D4: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 3312D9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3312DB: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 3312DE: add dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3312E0: adc dword ptr [edi + 4], 0 */
    U32((edi + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((edi + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3312E4: add dword ptr [ebp + 0x18], 0x10c */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x18u), 0), 0x10Cu, 0xFFFFFFFFu, 0x80000000u));
    /* 3312EB: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3312EE: mov ax, word ptr [ebp + 8] */
    SET_LO16(eax, U16((ebp + 0x8u), 0));
    /* 3312F2: cmp ax, word ptr [ebx + 0x22] */
    (void)lf_sub(&fl, LO16(eax), U16((ebx + 0x22u), 0), 0xFFFFu, 0x8000u);
    /* 3312F6: jb 0x331271 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331271; }
L_3312FC: ;
    /* 3312FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3312FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3312FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3312FF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 331300: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
