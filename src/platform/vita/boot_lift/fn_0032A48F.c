/* 0x0032A48F — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D73EA(void);
extern void fn_00329CC9(void);
extern void fn_00329D72(void);
extern void fn_00329D9D(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032A48F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7796);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32A48F: ;
    /* 32A48F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A490: mov ebp, esp */
    ebp = esp;
    /* 32A492: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A495: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A496: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A497: mov esi, ecx */
    esi = ecx;
    /* 32A499: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A49A: lea eax, [esi + 0x824] */
    eax = (esi + 0x824u);
    /* 32A4A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A4A1: lea ecx, [ebp - 0x2c] */
    ecx = (ebp + 0xFFFFFFD4u);
    /* 32A4A4: call 0x329cc9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CC9)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A4A9: mov eax, dword ptr [esi + 0x834] */
    eax = U32((esi + 0x834u), 0);
    /* 32A4AF: sub eax, dword ptr [esi + 0x82c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x82Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A4B5: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 32A4B8: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A4BB: lea edi, [esi + 0x24] */
    edi = (esi + 0x24u);
    /* 32A4BE: jb 0x32a4e4 */
    if (CC_B(fl)) goto L_32A4E4;
    /* 32A4C0: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 32A4C3: shr eax, 9 */
    eax = lf_shr(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A4C6: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A4CA: lea ecx, [ebp - 0x2c] */
    ecx = (ebp + 0xFFFFFFD4u);
    /* 32A4CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A4CE: jne 0x32a4dd */
    if (CC_NE(fl)) goto L_32A4DD;
    /* 32A4D0: call 0x329d9d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D9D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A4D5: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
L_32A4D8: ;
    /* 32A4D8: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 32A4DB: jmp 0x32a4ec */
    goto L_32A4EC;
L_32A4DD: ;
    /* 32A4DD: call 0x329d72 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D72)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A4E2: jmp 0x32a4d8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32A4D8; }
L_32A4E4: ;
    /* 32A4E4: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 32A4E7: sub dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32A4EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32A4EC: ;
    /* 32A4EC: cmp eax, dword ptr [ebp - 0x1c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A4EF: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 32A4F2: jae 0x32a53e */
    if (CC_AE(fl)) goto L_32A53E;
    /* 32A4F4: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A4F7: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32A4F9: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_32A4FC: ;
    /* 32A4FC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 32A4FF: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32A502: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A503: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32A505: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32A507: push 0x1f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F4u;
    /* 32A50C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A50D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32A50F: push dword ptr [0x36bb6c] */
    { uint32_t lf_v = U32(0x0036BB6Cu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A515: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32A51A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 32A51C: lea edi, [esi + 0x1f4] */
    edi = (esi + 0x1F4u);
    /* 32A522: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32A523: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 32A526: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A528: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 32A52A: jne 0x32a547 */
    if (CC_NE(fl)) goto L_32A547;
    /* 32A52C: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32A52F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32A532: add dword ptr [ebp + 8], 0x200 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x200u, 0xFFFFFFFFu, 0x80000000u));
    /* 32A539: cmp eax, dword ptr [ebp - 0x1c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A53C: jb 0x32a4fc */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32A4FC; }
L_32A53E: ;
    /* 32A53E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32A540: ;
    /* 32A540: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32A541: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A542: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32A543: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32A544: ret 8 */
    goto Lret;
L_32A547: ;
    /* 32A547: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32A54A: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 32A54F: jmp 0x32a540 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32A540; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
