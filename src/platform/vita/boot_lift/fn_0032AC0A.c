/* 0x0032AC0A — elevado automáticamente de 237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D17F5(void);
extern void fn_001D73EA(void);
extern void fn_0032ABBC(void);
extern void fn_00333614(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032AC0A(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7812);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32AC0A: ;
    /* 32AC0A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AC0B: mov ebp, esp */
    ebp = esp;
    /* 32AC0D: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC10: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32AC13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AC14: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AC15: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AC16: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC18: mov ebx, ecx */
    ebx = ecx;
    /* 32AC1A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AC1B: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 32AC21: push dword ptr [ebx + 4] */
    { uint32_t lf_v = U32((ebx + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AC24: call 0x1d17f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D17F5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32AC29: mov ecx, ebx */
    ecx = ebx;
    /* 32AC2B: mov esi, eax */
    esi = eax;
    /* 32AC2D: call 0x32abbc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032ABBC)(ecx);
    /* 32AC32: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC35: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC37: je 0x32ac4d */
    if (CC_E(fl)) goto L_32AC4D;
    /* 32AC39: mov ecx, dword ptr [ebx + 0x8bc] */
    ecx = U32((ebx + 0x8BCu), 0);
    /* 32AC3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AC40: push dword ptr [ebx + 4] */
    { uint32_t lf_v = U32((ebx + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AC43: call 0x333614 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00333614)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32AC48: jmp 0x32acf0 */
    goto L_32ACF0;
L_32AC4D: ;
    /* 32AC4D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AC4F: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 32AC52: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AC55: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC57: movzx edx, word ptr [eax + 0x773490] */
    edx = U16((eax + 0x773490u), 0);
    /* 32AC5E: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC60: jne 0x32acee */
    if (CC_NE(fl)) goto L_32ACEE;
    /* 32AC66: movzx edx, word ptr [eax + 0x773492] */
    edx = U16((eax + 0x773492u), 0);
    /* 32AC6D: cmp dword ptr [ecx + 4], edx */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC70: jne 0x32acee */
    if (CC_NE(fl)) goto L_32ACEE;
    /* 32AC72: movzx edx, word ptr [eax + 0x773494] */
    edx = U16((eax + 0x773494u), 0);
    /* 32AC79: cmp dword ptr [ecx + 8], edx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC7C: jne 0x32acee */
    if (CC_NE(fl)) goto L_32ACEE;
    /* 32AC7E: movzx edx, word ptr [eax + 0x773496] */
    edx = U16((eax + 0x773496u), 0);
    /* 32AC85: cmp dword ptr [ecx + 0xc], edx */
    (void)lf_sub(&fl, U32((ecx + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC88: jne 0x32acee */
    if (CC_NE(fl)) goto L_32ACEE;
    /* 32AC8A: movzx eax, word ptr [eax + 0x773498] */
    eax = U16((eax + 0x773498u), 0);
    /* 32AC91: cmp dword ptr [ecx + 0x10], eax */
    (void)lf_sub(&fl, U32((ecx + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC94: jne 0x32acee */
    if (CC_NE(fl)) goto L_32ACEE;
    /* 32AC96: cmp dword ptr [ebx + 0x10], edi */
    (void)lf_sub(&fl, U32((ebx + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32AC99: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 32AC9C: jbe 0x32ace9 */
    if (CC_BE(fl)) goto L_32ACE9;
    /* 32AC9E: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
L_32ACA1: ;
    /* 32ACA1: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 32ACA4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32ACA7: lea esi, [ecx + eax] */
    esi = (ecx + eax);
    /* 32ACAA: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 32ACAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACAE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACAF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACB0: push 0x1f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F4u;
    /* 32ACB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACB6: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32ACB8: push dword ptr [0x36bb6c] */
    { uint32_t lf_v = U32(0x0036BB6Cu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACBE: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32ACC3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 32ACC5: lea edi, [esi + 0x1f4] */
    edi = (esi + 0x1F4u);
    /* 32ACCB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32ACCC: lea esi, [ebp - 0x1c] */
    esi = (ebp + 0xFFFFFFE4u);
    /* 32ACCF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32ACD1: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 32ACD3: jne 0x32acee */
    if (CC_NE(fl)) goto L_32ACEE;
    /* 32ACD5: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32ACD8: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32ACDB: add dword ptr [ebp - 4], 0x200 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x200u, 0xFFFFFFFFu, 0x80000000u));
    /* 32ACE2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32ACE4: cmp eax, dword ptr [ebx + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32ACE7: jb 0x32aca1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32ACA1; }
L_32ACE9: ;
    /* 32ACE9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32ACEC: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
L_32ACEE: ;
    /* 32ACEE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32ACF0: ;
    /* 32ACF0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32ACF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32ACF2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32ACF3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32ACF4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
