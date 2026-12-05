/* 0x002F4AD4 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F4AD4(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7077);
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
L_2F4AD4: ;
    /* 2F4AD4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4AD5: mov ebp, esp */
    ebp = esp;
    /* 2F4AD7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4AD8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4AD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4ADA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4ADB: mov esi, ecx */
    esi = ecx;
    /* 2F4ADD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4ADF: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F4AE2: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2F4AE5: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F4AEA: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 2F4AED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4AEF: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4AF1: jbe 0x2f4b07 */
    if (CC_BE(fl)) goto L_2F4B07;
    /* 2F4AF3: mov edx, ecx */
    edx = ecx;
    /* 2F4AF5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F4AF6: ;
    /* 2F4AF6: movzx ebx, byte ptr [esi + eax + 0x28] */
    ebx = U8((esi + eax + 0x28u), 0);
    /* 2F4AFB: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4AFE: jne 0x2f4b01 */
    if (CC_NE(fl)) goto L_2F4B01;
    /* 2F4B00: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2F4B01: ;
    /* 2F4B01: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F4B02: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4B04: jb 0x2f4af6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F4AF6; }
    /* 2F4B06: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2F4B07: ;
    /* 2F4B07: movzx eax, byte ptr [esi + 0xe] */
    eax = U8((esi + 0xEu), 0);
    /* 2F4B0B: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4B0D: jae 0x2f4b34 */
    if (CC_AE(fl)) goto L_2F4B34;
    /* 2F4B0F: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4B11: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4B13: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4B16: jbe 0x2f4b20 */
    if (CC_BE(fl)) goto L_2F4B20;
    /* 2F4B18: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2F4B1A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F4B1B: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4B1D: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
L_2F4B20: ;
    /* 2F4B20: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4B22: je 0x2f4b34 */
    if (CC_E(fl)) goto L_2F4B34;
L_2F4B24: ;
    /* 2F4B24: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 2F4B27: mov dl, byte ptr [ebp + 8] */
    SET_LO8(edx, U8((ebp + 0x8u), 0));
    /* 2F4B2A: mov byte ptr [esi + ecx + 0x28], dl */
    U8((esi + ecx + 0x28u), 0) = (uint8_t)(LO8(edx));
    /* 2F4B2E: inc dword ptr [esi + 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x24u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F4B31: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F4B32: jne 0x2f4b24 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F4B24; }
L_2F4B34: ;
    /* 2F4B34: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F4B37: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F4B3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F4B3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F4B3E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F4B3F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
