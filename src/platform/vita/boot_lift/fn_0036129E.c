/* 0x0036129E — elevado automáticamente de 254 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0036112E(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0036129E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8671);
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
L_36129E: ;
    /* 36129E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36129F: mov ebp, esp */
    ebp = esp;
    /* 3612A1: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3612A4: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3612A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3612A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3612A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3612AA: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 3612AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3612AE: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3612B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3612B2: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3612B5: call 0x36112e */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0036112E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3612BA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3612BD: and eax, 0xffffffc0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3612C0: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3612C3: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3612C6: and eax, 0xffffff80 */
    eax = lf_logic(&fl, eax & 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 3612C9: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3612CC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3612CF: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 3612D2: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3612D5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3612D7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3612D9: add edx, edx */
    edx = lf_add(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3612DB: lea ecx, [ecx] */
    ecx = (ecx);
L_3612DE: ;
    /* 3612DE: movups xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 3612E1: movups xmm1, xmmword ptr [esi + edx] */
    lf_load_ps(&xm1, (esi + edx));
    /* 3612E5: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3612E7: mov eax, ebx */
    eax = ebx;
    /* 3612E9: movups xmm4, xmmword ptr [esi + edx] */
    lf_load_ps(&xm4, (esi + edx));
    /* 3612ED: movups xmm5, xmmword ptr [esi + edx*2] */
    lf_load_ps(&xm5, (esi + edx * 2));
    /* 3612F1: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3612F3: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 3612F6: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 3612F9: unpckhps xmm6, xmm5 */
    lf_unpckhps(&xm6, &xm5);
    /* 3612FC: lea esi, [esi + edx*4] */
    esi = (esi + edx * 4);
    /* 3612FF: unpckhps xmm2, xmm1 */
    lf_unpckhps(&xm2, &xm1);
    /* 361302: unpcklps xmm4, xmm5 */
    lf_unpcklps(&xm4, &xm5);
    /* 361305: movups xmm3, xmmword ptr [esi] */
    lf_load_ps(&xm3, (esi));
    /* 361308: movups xmm5, xmmword ptr [esi + edx] */
    lf_load_ps(&xm5, (esi + edx));
    /* 36130C: movups xmm7, xmmword ptr [esi + edx*2] */
    lf_load_ps(&xm7, (esi + edx * 2));
    /* 361310: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361312: unpcklps xmm0, xmm1 */
    lf_unpcklps(&xm0, &xm1);
    /* 361315: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 361318: movntps xmmword ptr [edi + eax*2], xmm0 */
    lf_store_ps((edi + eax * 2), &xm0);
    /* 36131C: movntps xmmword ptr [edi + eax*2 + 0x10], xmm4 */
    lf_store_ps((edi + eax * 2 + 0x10u), &xm4);
    /* 361321: movntps xmmword ptr [edi + eax*2 + 0x20], xmm2 */
    lf_store_ps((edi + eax * 2 + 0x20u), &xm2);
    /* 361326: movntps xmmword ptr [edi + eax*2 + 0x30], xmm6 */
    lf_store_ps((edi + eax * 2 + 0x30u), &xm6);
    /* 36132B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 36132E: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 361331: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 361334: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 361337: unpckhps xmm1, xmm3 */
    lf_unpckhps(&xm1, &xm3);
    /* 36133A: unpckhps xmm5, xmm7 */
    lf_unpckhps(&xm5, &xm7);
    /* 36133D: movntps xmmword ptr [edi + eax*2 + 0x40], xmm0 */
    lf_store_ps((edi + eax * 2 + 0x40u), &xm0);
    /* 361342: movntps xmmword ptr [edi + eax*2 + 0x50], xmm4 */
    lf_store_ps((edi + eax * 2 + 0x50u), &xm4);
    /* 361347: movntps xmmword ptr [edi + eax*2 + 0x60], xmm1 */
    lf_store_ps((edi + eax * 2 + 0x60u), &xm1);
    /* 36134C: movntps xmmword ptr [edi + eax*2 + 0x70], xmm5 */
    lf_store_ps((edi + eax * 2 + 0x70u), &xm5);
    /* 361351: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361353: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361355: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361357: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361359: sub ebx, dword ptr [ebp - 0xc] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36135C: nop  */
    /* 36135D: nop  */
    /* 36135E: nop  */
    /* 36135F: nop  */
    /* 361360: nop  */
    /* 361361: nop  */
    /* 361362: nop  */
    /* 361363: nop  */
    /* 361364: nop  */
    /* 361365: nop  */
    /* 361366: nop  */
    /* 361367: nop  */
    /* 361368: nop  */
    /* 361369: nop  */
    /* 36136A: nop  */
    /* 36136B: nop  */
    /* 36136C: nop  */
    /* 36136D: nop  */
    /* 36136E: nop  */
    /* 36136F: nop  */
    /* 361370: nop  */
    /* 361371: nop  */
    /* 361372: nop  */
    /* 361373: nop  */
    /* 361374: nop  */
    /* 361375: nop  */
    /* 361376: nop  */
    /* 361377: nop  */
    /* 361378: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 36137B: and ebx, dword ptr [ebp - 4] */
    ebx = lf_logic(&fl, ebx & U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36137E: jne 0x3612de */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3612DE; }
    /* 361384: sub ecx, dword ptr [ebp - 8] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361387: lea esi, [esi + edx*8] */
    esi = (esi + edx * 8);
    /* 36138A: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36138C: and ecx, dword ptr [ebp + 0x14] */
    ecx = lf_logic(&fl, ecx & U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36138F: jne 0x3612de */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3612DE; }
    /* 361395: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 361396: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 361397: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 361398: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 361399: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
