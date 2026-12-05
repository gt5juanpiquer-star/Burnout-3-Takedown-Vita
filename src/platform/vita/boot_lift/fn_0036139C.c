/* 0x0036139C — elevado automáticamente de 249 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0036112E(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0036139C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8672);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_36139C: ;
    /* 36139C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36139D: mov ebp, esp */
    ebp = esp;
    /* 36139F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3613A2: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3613A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3613A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3613A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3613A8: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 3613AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3613AC: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3613AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3613B0: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3613B3: call 0x36112e */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0036112E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3613B8: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3613BB: and eax, 0xffffffc0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3613BE: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3613C1: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3613C4: and eax, 0xffffffe0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3613C7: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3613CA: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3613CD: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 3613D0: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3613D3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3613D5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3613D7: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3613DA: mov edi, edi */
    edi = edi;
L_3613DC: ;
    /* 3613DC: mov eax, ebx */
    eax = ebx;
    /* 3613DE: movups xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 3613E1: movups xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 3613E5: movups xmm2, xmmword ptr [esi + edx] */
    lf_load_ps(&xm2, (esi + edx));
    /* 3613E9: movups xmm6, xmmword ptr [esi + edx + 0x10] */
    lf_load_ps(&xm6, (esi + edx + 0x10u));
    /* 3613EE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3613F1: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 3613F4: lea esi, [esi + edx*2] */
    esi = (esi + edx * 2);
    /* 3613F7: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3613F9: movlhps xmm0, xmm2 */
    xm0.u[2] = xm2.u[0]; xm0.u[3] = xm2.u[1];
    /* 3613FC: movhlps xmm2, xmm1 */
    xm2.u[0] = xm1.u[2]; xm2.u[1] = xm1.u[3];
    /* 3613FF: movlhps xmm4, xmm6 */
    xm4.u[2] = xm6.u[0]; xm4.u[3] = xm6.u[1];
    /* 361402: movhlps xmm6, xmm5 */
    xm6.u[0] = xm5.u[2]; xm6.u[1] = xm5.u[3];
    /* 361405: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 361408: movups xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 36140C: movups xmm3, xmmword ptr [esi + edx] */
    lf_load_ps(&xm3, (esi + edx));
    /* 361410: movups xmm7, xmmword ptr [esi + edx + 0x10] */
    lf_load_ps(&xm7, (esi + edx + 0x10u));
    /* 361415: movntps xmmword ptr [edi + eax*4], xmm0 */
    lf_store_ps((edi + eax * 4), &xm0);
    /* 361419: movntps xmmword ptr [edi + eax*4 + 0x10], xmm2 */
    lf_store_ps((edi + eax * 4 + 0x10u), &xm2);
    /* 36141E: movntps xmmword ptr [edi + eax*4 + 0x40], xmm4 */
    lf_store_ps((edi + eax * 4 + 0x40u), &xm4);
    /* 361423: movntps xmmword ptr [edi + eax*4 + 0x50], xmm6 */
    lf_store_ps((edi + eax * 4 + 0x50u), &xm6);
    /* 361428: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 36142B: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 36142E: movlhps xmm1, xmm3 */
    xm1.u[2] = xm3.u[0]; xm1.u[3] = xm3.u[1];
    /* 361431: movhlps xmm3, xmm0 */
    xm3.u[0] = xm0.u[2]; xm3.u[1] = xm0.u[3];
    /* 361434: movlhps xmm5, xmm7 */
    xm5.u[2] = xm7.u[0]; xm5.u[3] = xm7.u[1];
    /* 361437: movhlps xmm7, xmm4 */
    xm7.u[0] = xm4.u[2]; xm7.u[1] = xm4.u[3];
    /* 36143A: movntps xmmword ptr [edi + eax*4 + 0x20], xmm1 */
    lf_store_ps((edi + eax * 4 + 0x20u), &xm1);
    /* 36143F: movntps xmmword ptr [edi + eax*4 + 0x30], xmm3 */
    lf_store_ps((edi + eax * 4 + 0x30u), &xm3);
    /* 361444: movntps xmmword ptr [edi + eax*4 + 0x60], xmm5 */
    lf_store_ps((edi + eax * 4 + 0x60u), &xm5);
    /* 361449: movntps xmmword ptr [edi + eax*4 + 0x70], xmm7 */
    lf_store_ps((edi + eax * 4 + 0x70u), &xm7);
    /* 36144E: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361450: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361452: nop  */
    /* 361453: nop  */
    /* 361454: nop  */
    /* 361455: nop  */
    /* 361456: nop  */
    /* 361457: nop  */
    /* 361458: nop  */
    /* 361459: nop  */
    /* 36145A: nop  */
    /* 36145B: nop  */
    /* 36145C: nop  */
    /* 36145D: nop  */
    /* 36145E: nop  */
    /* 36145F: nop  */
    /* 361460: nop  */
    /* 361461: nop  */
    /* 361462: nop  */
    /* 361463: nop  */
    /* 361464: nop  */
    /* 361465: nop  */
    /* 361466: nop  */
    /* 361467: nop  */
    /* 361468: nop  */
    /* 361469: nop  */
    /* 36146A: nop  */
    /* 36146B: nop  */
    /* 36146C: nop  */
    /* 36146D: nop  */
    /* 36146E: sub ebx, dword ptr [ebp - 0xc] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361471: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 361474: and ebx, dword ptr [ebp - 4] */
    ebx = lf_logic(&fl, ebx & U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361477: jne 0x3613dc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3613DC; }
    /* 36147D: sub ecx, dword ptr [ebp - 8] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361480: lea esi, [esi + edx*4] */
    esi = (esi + edx * 4);
    /* 361483: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361485: and ecx, dword ptr [ebp + 0x14] */
    ecx = lf_logic(&fl, ecx & U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361488: jne 0x3613dc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3613DC; }
    /* 36148E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 36148F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 361490: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 361491: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 361492: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
