/* 0x0024FF79 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F373(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024FF79(uint32_t ecx)
{
    XB_COV(6763);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_24FF79: ;
    /* 24FF79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FF7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FF7B: mov esi, ecx */
    esi = ecx;
    /* 24FF7D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF7F: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 24FF82: mov eax, dword ptr [0x420a34] */
    eax = U32(0x00420A34u, 0);
    /* 24FF87: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 24FF8A: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 24FF8D: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 24FF8F: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF92: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FF93: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FF98: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF9A: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 24FF9D: jne 0x24ffa6 */
    if (CC_NE(fl)) goto L_24FFA6;
    /* 24FF9F: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
    /* 24FFA4: jmp 0x24ffb9 */
    goto L_24FFB9;
L_24FFA6: ;
    /* 24FFA6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FFA8: cmp dword ptr [esi + 4], edi */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FFAB: jbe 0x24ffb9 */
    if (CC_BE(fl)) goto L_24FFB9;
L_24FFAD: ;
    /* 24FFAD: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 24FFB0: mov dword ptr [ecx + eax*4], edi */
    U32((ecx + eax * 4), 0) = (uint32_t)(edi);
    /* 24FFB3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FFB4: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24FFB7: jb 0x24ffad */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24FFAD; }
L_24FFB9: ;
    /* 24FFB9: mov eax, edi */
    eax = edi;
    /* 24FFBB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FFBC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FFBD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
