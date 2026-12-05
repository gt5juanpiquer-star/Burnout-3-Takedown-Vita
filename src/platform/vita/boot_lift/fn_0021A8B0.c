/* 0x0021A8B0 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0021A8B0(uint32_t a_s0)
{
    XB_COV(5802);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21A8B0: ;
    /* 21A8B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A8B1: push 0x310 */
    esp -= 4;
    P_U32(esp, 0) = 0x310u;
    /* 21A8B6: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 21A8BB: mov edx, eax */
    edx = eax;
    /* 21A8BD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A8BF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A8C2: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A8C4: jne 0x21a8ca */
    if (CC_NE(fl)) goto L_21A8CA;
    /* 21A8C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A8C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21A8C9: ret  */
    goto Lret;
L_21A8CA: ;
    /* 21A8CA: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21A8CE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A8D0: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 21A8D2: mov dword ptr [edx + 0x28], 4 */
    U32((edx + 0x28u), 0) = (uint32_t)(0x4u);
    /* 21A8D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A8DA: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* 21A8DD: mov dword ptr [edx + 0x18], esi */
    U32((edx + 0x18u), 0) = (uint32_t)(esi);
    /* 21A8E0: mov dword ptr [edx + 0x1c], esi */
    U32((edx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 21A8E3: mov dword ptr [edx + 0x20], esi */
    U32((edx + 0x20u), 0) = (uint32_t)(esi);
    /* 21A8E6: mov dword ptr [edx + 0x2c], esi */
    U32((edx + 0x2Cu), 0) = (uint32_t)(esi);
    /* 21A8E9: mov dword ptr [edx + 0x30], esi */
    U32((edx + 0x30u), 0) = (uint32_t)(esi);
    /* 21A8EC: mov dword ptr [edx + 0x34], esi */
    U32((edx + 0x34u), 0) = (uint32_t)(esi);
    /* 21A8EF: mov dword ptr [edx + 0x38], esi */
    U32((edx + 0x38u), 0) = (uint32_t)(esi);
    /* 21A8F2: mov dword ptr [edx + 0x40], esi */
    U32((edx + 0x40u), 0) = (uint32_t)(esi);
    /* 21A8F5: lea ebx, [edx + 0x50] */
    ebx = (edx + 0x50u);
    /* 21A8F8: mov dword ptr [edx + 0x24], ebx */
    U32((edx + 0x24u), 0) = (uint32_t)(ebx);
    /* 21A8FB: lea eax, [edx + 4] */
    eax = (edx + 0x4u);
    /* 21A8FE: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 21A900: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 21A903: mov word ptr [eax + 8], cx */
    U16((eax + 0x8u), 0) = (uint16_t)(LO16(ecx));
    /* 21A907: mov byte ptr [eax + 0xa], cl */
    U8((eax + 0xAu), 0) = (uint8_t)(LO8(ecx));
    /* 21A90A: mov ecx, dword ptr [edx + 0x28] */
    ecx = U32((edx + 0x28u), 0);
    /* 21A90D: imul ecx, ecx, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21A913: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A914: mov ebp, ecx */
    ebp = ecx;
    /* 21A916: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A919: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A91A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A91C: mov edi, ebx */
    edi = ebx;
    /* 21A91E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 21A920: mov ecx, ebp */
    ecx = ebp;
    /* 21A922: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A925: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 21A927: mov eax, dword ptr [edx + 0x28] */
    eax = U32((edx + 0x28u), 0);
    /* 21A92A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A92C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A92E: je 0x21a96e */
    if (CC_E(fl)) goto L_21A96E;
    /* 21A930: lea eax, [ebx + 0x9e] */
    eax = (ebx + 0x9Eu);
    /* 21A936: mov edi, 0xffff */
    edi = 0xFFFFu;
    /* 21A93B: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21A93E: mov edi, edi */
    edi = edi;
L_21A940: ;
    /* 21A940: mov dword ptr [eax - 0x9e], edx */
    U32((eax + 0xFFFFFF62u), 0) = (uint32_t)(edx);
    /* 21A946: mov word ptr [eax + 0xa], di */
    U16((eax + 0xAu), 0) = (uint16_t)(LO16(edi));
    /* 21A94A: mov word ptr [eax], di */
    U16((eax), 0) = (uint16_t)(LO16(edi));
    /* 21A94D: mov word ptr [eax + 6], di */
    U16((eax + 0x6u), 0) = (uint16_t)(LO16(edi));
    /* 21A951: mov word ptr [eax + 8], di */
    U16((eax + 0x8u), 0) = (uint16_t)(LO16(edi));
    /* 21A955: mov word ptr [eax + 0xc], si */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(esi));
    /* 21A959: mov word ptr [eax + 0xe], si */
    U16((eax + 0xEu), 0) = (uint16_t)(LO16(esi));
    /* 21A95D: mov word ptr [eax + 0x10], si */
    U16((eax + 0x10u), 0) = (uint16_t)(LO16(esi));
    /* 21A961: mov ebx, dword ptr [edx + 0x28] */
    ebx = U32((edx + 0x28u), 0);
    /* 21A964: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A965: add eax, 0xb0 */
    eax = lf_add(&fl, eax, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A96A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A96C: jne 0x21a940 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21A940; }
L_21A96E: ;
    /* 21A96E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21A96F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21A970: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21A971: mov eax, edx */
    eax = edx;
    /* 21A973: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21A974: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
