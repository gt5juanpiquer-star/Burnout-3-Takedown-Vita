/* 0x0007B7C0 — elevado automáticamente de 421 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_0001BF70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0007B7C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1997);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_7B7C0: ;

    /* 7B7C0: mov al, byte ptr [ecx + 0x44d3cb] */
    SET_LO8(eax, U8((ecx + 0x44D3CBu), 0));
    /* 7B7C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7B7C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B7C9: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 7B7CF: jne 0x7b963 */
    if (CC_NE(fl)) goto L_7B963;
    /* 7B7D5: mov eax, dword ptr [ecx*4 + 0x39ffc0] */
    eax = U32((ecx * 4 + 0x39FFC0u), 0);
    /* 7B7DC: mov ecx, dword ptr [ecx*4 + 0x39ff70] */
    ecx = U32((ecx * 4 + 0x39FF70u), 0);
    /* 7B7E3: cmp ecx, 0xe */
    (void)lf_sub(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 7B7E6: ja 0x7b947 */
    if (CC_A(fl)) goto L_7B947;
    /* 7B7EC: jmp dword ptr [ecx*4 + 0x7b968] */
    switch (ecx) {
    case 0: goto L_7B7F3;
    case 1: goto L_7B80B;
    case 2: goto L_7B83B;
    case 3: goto L_7B823;
    case 4: goto L_7B86B;
    case 5: goto L_7B853;
    case 6: goto L_7B883;
    case 7: goto L_7B89B;
    case 8: goto L_7B8B3;
    case 9: goto L_7B8C8;
    case 10: goto L_7B8DD;
    case 11: goto L_7B8F2;
    case 12: goto L_7B907;
    case 13: goto L_7B91C;
    case 14: goto L_7B931;
    default: goto Lret;
    }
L_7B7F3: ;
    /* 7B7F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B7F4: mov eax, dword ptr [esi + 0x358] */
    eax = U32((esi + 0x358u), 0);
    /* 7B7FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B7FB: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B800: mov dword ptr [esi + 0x358], eax */
    U32((esi + 0x358u), 0) = (uint32_t)(eax);
    /* 7B806: jmp 0x7b944 */
    goto L_7B944;
L_7B80B: ;
    /* 7B80B: mov ecx, dword ptr [esi + 0x344] */
    ecx = U32((esi + 0x344u), 0);
    /* 7B811: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B812: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B813: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B818: mov dword ptr [esi + 0x344], eax */
    U32((esi + 0x344u), 0) = (uint32_t)(eax);
    /* 7B81E: jmp 0x7b944 */
    goto L_7B944;
L_7B823: ;
    /* 7B823: mov edx, dword ptr [esi + 0x348] */
    edx = U32((esi + 0x348u), 0);
    /* 7B829: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B82A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B82B: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B830: mov dword ptr [esi + 0x348], eax */
    U32((esi + 0x348u), 0) = (uint32_t)(eax);
    /* 7B836: jmp 0x7b944 */
    goto L_7B944;
L_7B83B: ;
    /* 7B83B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B83C: mov eax, dword ptr [esi + 0x350] */
    eax = U32((esi + 0x350u), 0);
    /* 7B842: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B843: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B848: mov dword ptr [esi + 0x350], eax */
    U32((esi + 0x350u), 0) = (uint32_t)(eax);
    /* 7B84E: jmp 0x7b944 */
    goto L_7B944;
L_7B853: ;
    /* 7B853: mov ecx, dword ptr [esi + 0x354] */
    ecx = U32((esi + 0x354u), 0);
    /* 7B859: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B85A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B85B: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B860: mov dword ptr [esi + 0x354], eax */
    U32((esi + 0x354u), 0) = (uint32_t)(eax);
    /* 7B866: jmp 0x7b944 */
    goto L_7B944;
L_7B86B: ;
    /* 7B86B: mov edx, dword ptr [esi + 0x34c] */
    edx = U32((esi + 0x34Cu), 0);
    /* 7B871: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B872: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B873: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B878: mov dword ptr [esi + 0x34c], eax */
    U32((esi + 0x34Cu), 0) = (uint32_t)(eax);
    /* 7B87E: jmp 0x7b944 */
    goto L_7B944;
L_7B883: ;
    /* 7B883: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B884: mov eax, dword ptr [esi + 0x368] */
    eax = U32((esi + 0x368u), 0);
    /* 7B88A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B88B: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B890: mov dword ptr [esi + 0x368], eax */
    U32((esi + 0x368u), 0) = (uint32_t)(eax);
    /* 7B896: jmp 0x7b944 */
    goto L_7B944;
L_7B89B: ;
    /* 7B89B: mov ecx, dword ptr [esi + 0x36c] */
    ecx = U32((esi + 0x36Cu), 0);
    /* 7B8A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8A3: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B8A8: mov dword ptr [esi + 0x36c], eax */
    U32((esi + 0x36Cu), 0) = (uint32_t)(eax);
    /* 7B8AE: jmp 0x7b944 */
    goto L_7B944;
L_7B8B3: ;
    /* 7B8B3: mov edx, dword ptr [esi + 0x370] */
    edx = U32((esi + 0x370u), 0);
    /* 7B8B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8BA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8BB: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B8C0: mov dword ptr [esi + 0x370], eax */
    U32((esi + 0x370u), 0) = (uint32_t)(eax);
    /* 7B8C6: jmp 0x7b944 */
    goto L_7B944;
L_7B8C8: ;
    /* 7B8C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8C9: mov eax, dword ptr [esi + 0x374] */
    eax = U32((esi + 0x374u), 0);
    /* 7B8CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8D0: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B8D5: mov dword ptr [esi + 0x374], eax */
    U32((esi + 0x374u), 0) = (uint32_t)(eax);
    /* 7B8DB: jmp 0x7b944 */
    goto L_7B944;
L_7B8DD: ;
    /* 7B8DD: mov ecx, dword ptr [esi + 0x35c] */
    ecx = U32((esi + 0x35Cu), 0);
    /* 7B8E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8E5: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B8EA: mov dword ptr [esi + 0x35c], eax */
    U32((esi + 0x35Cu), 0) = (uint32_t)(eax);
    /* 7B8F0: jmp 0x7b944 */
    goto L_7B944;
L_7B8F2: ;
    /* 7B8F2: mov edx, dword ptr [esi + 0x378] */
    edx = U32((esi + 0x378u), 0);
    /* 7B8F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B8FA: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B8FF: mov dword ptr [esi + 0x378], eax */
    U32((esi + 0x378u), 0) = (uint32_t)(eax);
    /* 7B905: jmp 0x7b944 */
    goto L_7B944;
L_7B907: ;
    /* 7B907: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B908: mov eax, dword ptr [esi + 0x37c] */
    eax = U32((esi + 0x37Cu), 0);
    /* 7B90E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B90F: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B914: mov dword ptr [esi + 0x37c], eax */
    U32((esi + 0x37Cu), 0) = (uint32_t)(eax);
    /* 7B91A: jmp 0x7b944 */
    goto L_7B944;
L_7B91C: ;
    /* 7B91C: mov ecx, dword ptr [esi + 0x360] */
    ecx = U32((esi + 0x360u), 0);
    /* 7B922: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B923: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B924: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B929: mov dword ptr [esi + 0x360], eax */
    U32((esi + 0x360u), 0) = (uint32_t)(eax);
    /* 7B92F: jmp 0x7b944 */
    goto L_7B944;
L_7B931: ;
    /* 7B931: mov edx, dword ptr [esi + 0x154] */
    edx = U32((esi + 0x154u), 0);
    /* 7B937: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B938: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B939: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7B93E: mov dword ptr [esi + 0x154], eax */
    U32((esi + 0x154u), 0) = (uint32_t)(eax);
L_7B944: ;
    /* 7B944: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_7B947: ;
    /* 7B947: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B948: mov eax, esi */
    eax = esi;
    /* 7B94A: call 0x1bf70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0001BF70)(eax);
    /* 7B94F: mov ecx, 0x58 */
    ecx = 0x58u;
    /* 7B954: mov esi, 0x44d388 */
    esi = 0x44D388u;
    /* 7B959: mov edi, 0x44d878 */
    edi = 0x44D878u;
    /* 7B95E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 7B960: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 7B962: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_7B963: ;
    /* 7B963: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B964: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
