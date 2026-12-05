/* 0x002F8801 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint64_t fn_002F8801(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7192);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F8801: ;
    /* 2F8801: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8802: mov ebp, esp */
    ebp = esp;
    /* 2F8804: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8805: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8806: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F880A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F880B: mov esi, ecx */
    esi = ecx;
    /* 2F880D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F880E: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F8811: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F8816: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2F8819: add dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8820: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8822: cmp byte ptr [edx + 0x64], 0 */
    (void)lf_sub(&fl, U8((edx + 0x64u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2F8826: jbe 0x2f8859 */
    if (CC_BE(fl)) goto L_2F8859;
L_2F8828: ;
    /* 2F8828: movzx eax, di */
    eax = LO16(edi);
    /* 2F882B: lea eax, [edx + eax*2 + 0xc] */
    eax = (edx + eax * 2 + 0xCu);
    /* 2F882F: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 2F8832: or word ptr [eax], 0xffff */
    U16((eax), 0) = (uint16_t)(lf_logic(&fl, U16((eax), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 2F8837: and dword ptr [esi + ecx*4 + 0x88], 0 */
    U32((esi + ecx * 4 + 0x88u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + ecx * 4 + 0x88u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F883F: cmp ecx, 0x40 */
    (void)lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8842: jae 0x2f8849 */
    if (CC_AE(fl)) goto L_2F8849;
    /* 2F8844: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 2F8847: jmp 0x2f884c */
    goto L_2F884C;
L_2F8849: ;
    /* 2F8849: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
L_2F884C: ;
    /* 2F884C: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F884E: movzx ax, byte ptr [edx + 0x64] */
    SET_LO16(eax, U8((edx + 0x64u), 0));
    /* 2F8853: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F8854: cmp di, ax */
    (void)lf_sub(&fl, LO16(edi), LO16(eax), 0xFFFFu, 0x8000u);
    /* 2F8857: jb 0x2f8828 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F8828; }
L_2F8859: ;
    /* 2F8859: sub dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8860: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F8863: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F8868: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8869: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F886A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F886B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
