/* 0x003207C1 — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0024434E(void);
extern void fn_0032061F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003207C1(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7670);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3207C1: ;
    /* 3207C1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3207C2: mov ebp, esp */
    ebp = esp;
    /* 3207C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3207C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3207C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3207C7: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3207CA: mov ebx, ecx */
    ebx = ecx;
    /* 3207CC: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 3207D1: lea esi, [eax + eax + 2] */
    esi = (eax + eax + 0x2u);
    /* 3207D5: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 3207D8: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3207DA: cmp eax, 0x1000 */
    (void)lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3207DF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3207E0: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 3207E3: jbe 0x3207f0 */
    if (CC_BE(fl)) goto L_3207F0;
    /* 3207E5: mov ecx, ebx */
    ecx = ebx;
    /* 3207E7: call 0x32061f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032061F)(ecx);
    /* 3207EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3207EE: jl 0x320817 */
    if (CC_L(fl)) goto L_320817;
L_3207F0: ;
    /* 3207F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3207F2: cmp dword ptr [ebx + 0x14], eax */
    (void)lf_sub(&fl, U32((ebx + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3207F5: jbe 0x320814 */
    if (CC_BE(fl)) goto L_320814;
    /* 3207F7: lea ecx, [ebx + 0x20] */
    ecx = (ebx + 0x20u);
L_3207FA: ;
    /* 3207FA: mov edx, dword ptr [ecx - 4] */
    edx = U32((ecx + 0xFFFFFFFCu), 0);
    /* 3207FD: cmp edx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320800: jne 0x32080b */
    if (CC_NE(fl)) goto L_32080B;
    /* 320802: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 320805: cmp dx, word ptr [ebp + 0xc] */
    (void)lf_sub(&fl, LO16(edx), U16((ebp + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 320809: je 0x32081d */
    if (CC_E(fl)) goto L_32081D;
L_32080B: ;
    /* 32080B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32080C: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32080F: cmp eax, dword ptr [ebx + 0x14] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320812: jb 0x3207fa */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3207FA; }
L_320814: ;
    /* 320814: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320816: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_320817: ;
    /* 320817: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 320818: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 320819: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32081A: ret 0xc */
    goto Lret;
L_32081D: ;
    /* 32081D: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* 320820: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320821: mov ecx, esi */
    ecx = esi;
    /* 320823: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 320826: lea edi, [edx + ebx + 0x4cc] */
    edi = (edx + ebx + 0x4CCu);
    /* 32082D: mov edx, ecx */
    edx = ecx;
    /* 32082F: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 320832: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 320834: mov ecx, edx */
    ecx = edx;
    /* 320836: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 320839: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32083B: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 32083E: lea eax, [eax + eax*2 + 9] */
    eax = (eax + eax * 2 + 0x9u);
    /* 320842: lea ecx, [ecx + ebx + 0x4cc] */
    ecx = (ecx + ebx + 0x4CCu);
    /* 320849: mov dword ptr [ebx + eax*4], ecx */
    U32((ebx + eax * 4), 0) = (uint32_t)(ecx);
    /* 32084C: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32084F: add dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 320852: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320854: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 320855: jmp 0x320817 */
    XB_PUNTO();
    goto L_320817;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
