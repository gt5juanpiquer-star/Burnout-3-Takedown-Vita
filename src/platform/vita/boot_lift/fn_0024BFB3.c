/* 0x0024BFB3 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024BEF9(void);
extern void fn_0024CEBF(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024BFB3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6580);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 40;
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
L_24BFB3: ;
    /* 24BFB3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BFB4: mov ebp, esp */
    ebp = esp;
    /* 24BFB6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BFB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BFBA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BFBB: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 24BFBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BFBF: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24BFC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BFC3: call 0x24bef9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BEF9)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BFC8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BFC9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BFCA: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 24BFCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BFCE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24BFD0: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 24BFD2: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BFD5: lea esi, [ebp - 0xc] */
    esi = (ebp + 0xFFFFFFF4u);
    /* 24BFD8: mov edi, esp */
    edi = esp;
    /* 24BFDA: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24BFDB: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24BFDC: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 24BFDE: call 0x24cebf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0024CEBF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 24BFE3: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 24BFE6: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 24BFE9: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 24BFEC: movsx eax, byte ptr [ebp - 0x26] */
    eax = SX8(U8((ebp + 0xFFFFFFDAu), 0));
    /* 24BFF0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 24BFF2: movsx eax, word ptr [ebp - 0x28] */
    eax = SX16(U16((ebp + 0xFFFFFFD8u), 0));
    /* 24BFF6: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 24BFF9: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 24BFFC: mov esi, edi */
    esi = edi;
    /* 24BFFE: mov edx, eax */
    edx = eax;
    /* 24C000: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C003: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_24C005: ;
    /* 24C005: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 24C007: mov byte ptr [esi + eax], dl */
    U8((esi + eax), 0) = (uint8_t)(LO8(edx));
    /* 24C00A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C00B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 24C00D: jne 0x24c005 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24C005; }
    /* 24C00F: mov dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(edi);
    /* 24C012: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24C013: mov eax, ecx */
    eax = ecx;
    /* 24C015: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24C016: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24C017: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
