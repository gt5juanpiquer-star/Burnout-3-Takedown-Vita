/* 0x00305989 — elevado automáticamente de 672 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00305989(void)
{
    XB_COV(7521);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_305989: ;
    /* 305989: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30598A: push 0x430 */
    esp -= 4;
    P_U32(esp, 0) = 0x430u;
    /* 30598F: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 305994: mov edx, eax */
    edx = eax;
    /* 305996: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 305998: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30599A: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30599C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 30599D: je 0x305c27 */
    if (CC_E(fl)) goto L_305C27;
    /* 3059A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3059A4: fldz  */
    fp[0] = x87_r24(0.0);
    /* 3059A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3059A7: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 3059A9: mov edi, edx */
    edi = edx;
    /* 3059AB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3059AC: fstp dword ptr [edx + 0x34] */
    U32((edx + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3059AF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3059B0: fldz  */
    fp[0] = x87_r24(0.0);
    /* 3059B2: fstp dword ptr [edx + 0x38] */
    U32((edx + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3059B5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3059B7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3059B8: fldz  */
    fp[0] = x87_r24(0.0);
    /* 3059BA: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 3059BD: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 3059C0: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 3059C3: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* 3059C6: mov dword ptr [edx + 0x14], esi */
    U32((edx + 0x14u), 0) = (uint32_t)(esi);
    /* 3059C9: mov dword ptr [edx + 0x18], esi */
    U32((edx + 0x18u), 0) = (uint32_t)(esi);
    /* 3059CC: mov dword ptr [edx + 0x1c], esi */
    U32((edx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 3059CF: mov word ptr [edx + 0x20], si */
    U16((edx + 0x20u), 0) = (uint16_t)(LO16(esi));
    /* 3059D3: mov dword ptr [edx + 0x24], esi */
    U32((edx + 0x24u), 0) = (uint32_t)(esi);
    /* 3059D6: mov dword ptr [edx + 0x28], esi */
    U32((edx + 0x28u), 0) = (uint32_t)(esi);
    /* 3059D9: mov dword ptr [edx + 0x2c], esi */
    U32((edx + 0x2Cu), 0) = (uint32_t)(esi);
    /* 3059DC: mov dword ptr [edx + 0x30], esi */
    U32((edx + 0x30u), 0) = (uint32_t)(esi);
    /* 3059DF: mov dword ptr [edx + 0x3c], 9 */
    U32((edx + 0x3Cu), 0) = (uint32_t)(0x9u);
    /* 3059E6: mov dword ptr [edx + 0x40], 0x1ff */
    U32((edx + 0x40u), 0) = (uint32_t)(0x1FFu);
    /* 3059ED: mov dword ptr [edx + 0x44], esi */
    U32((edx + 0x44u), 0) = (uint32_t)(esi);
    /* 3059F0: mov dword ptr [edx + 0x48], esi */
    U32((edx + 0x48u), 0) = (uint32_t)(esi);
    /* 3059F3: mov dword ptr [edx + 0x4c], esi */
    U32((edx + 0x4Cu), 0) = (uint32_t)(esi);
    /* 3059F6: mov dword ptr [edx + 0x50], esi */
    U32((edx + 0x50u), 0) = (uint32_t)(esi);
    /* 3059F9: mov dword ptr [edx + 0x54], esi */
    U32((edx + 0x54u), 0) = (uint32_t)(esi);
    /* 3059FC: mov word ptr [edx + 0x58], si */
    U16((edx + 0x58u), 0) = (uint16_t)(LO16(esi));
    /* 305A00: mov dword ptr [edx + 0x60], esi */
    U32((edx + 0x60u), 0) = (uint32_t)(esi);
    /* 305A03: mov dword ptr [edx + 0x64], esi */
    U32((edx + 0x64u), 0) = (uint32_t)(esi);
    /* 305A06: mov dword ptr [edx + 0x68], esi */
    U32((edx + 0x68u), 0) = (uint32_t)(esi);
    /* 305A09: mov dword ptr [edx + 0x70], esi */
    U32((edx + 0x70u), 0) = (uint32_t)(esi);
    /* 305A0C: mov dword ptr [edx + 0x78], ebx */
    U32((edx + 0x78u), 0) = (uint32_t)(ebx);
    /* 305A0F: mov dword ptr [edx + 0x7c], esi */
    U32((edx + 0x7Cu), 0) = (uint32_t)(esi);
    /* 305A12: mov dword ptr [edx + 0x80], ebx */
    U32((edx + 0x80u), 0) = (uint32_t)(ebx);
    /* 305A18: mov dword ptr [edx + 0x84], esi */
    U32((edx + 0x84u), 0) = (uint32_t)(esi);
    /* 305A1E: mov dword ptr [edx + 0x88], esi */
    U32((edx + 0x88u), 0) = (uint32_t)(esi);
    /* 305A24: mov dword ptr [edx + 0x8c], esi */
    U32((edx + 0x8Cu), 0) = (uint32_t)(esi);
    /* 305A2A: mov dword ptr [edx + 0x90], esi */
    U32((edx + 0x90u), 0) = (uint32_t)(esi);
    /* 305A30: mov dword ptr [edx + 0x94], esi */
    U32((edx + 0x94u), 0) = (uint32_t)(esi);
    /* 305A36: mov dword ptr [edx + 0x98], esi */
    U32((edx + 0x98u), 0) = (uint32_t)(esi);
    /* 305A3C: mov dword ptr [edx + 0x9c], esi */
    U32((edx + 0x9Cu), 0) = (uint32_t)(esi);
    /* 305A42: mov dword ptr [edx + 0xa0], esi */
    U32((edx + 0xA0u), 0) = (uint32_t)(esi);
    /* 305A48: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 305A4A: lea edi, [edx + 0xa4] */
    edi = (edx + 0xA4u);
    /* 305A50: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 305A52: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 305A53: lea edi, [edx + 0x174] */
    edi = (edx + 0x174u);
    /* 305A59: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 305A5B: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 305A5D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 305A5E: lea edi, [edx + 0x244] */
    edi = (edx + 0x244u);
    /* 305A64: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 305A66: fstp dword ptr [edx + 0x34c] */
    U32((edx + 0x34Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305A6C: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305A6E: fstp dword ptr [edx + 0x358] */
    U32((edx + 0x358u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305A74: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305A76: fstp dword ptr [edx + 0x35c] */
    U32((edx + 0x35Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305A7C: mov dword ptr [edx + 0x314], esi */
    U32((edx + 0x314u), 0) = (uint32_t)(esi);
    /* 305A82: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305A84: mov dword ptr [edx + 0x318], esi */
    U32((edx + 0x318u), 0) = (uint32_t)(esi);
    /* 305A8A: mov dword ptr [edx + 0x31c], esi */
    U32((edx + 0x31Cu), 0) = (uint32_t)(esi);
    /* 305A90: fstp dword ptr [edx + 0x360] */
    U32((edx + 0x360u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305A96: mov dword ptr [edx + 0x320], esi */
    U32((edx + 0x320u), 0) = (uint32_t)(esi);
    /* 305A9C: mov dword ptr [edx + 0x324], esi */
    U32((edx + 0x324u), 0) = (uint32_t)(esi);
    /* 305AA2: mov dword ptr [edx + 0x328], esi */
    U32((edx + 0x328u), 0) = (uint32_t)(esi);
    /* 305AA8: mov dword ptr [edx + 0x32c], esi */
    U32((edx + 0x32Cu), 0) = (uint32_t)(esi);
    /* 305AAE: mov dword ptr [edx + 0x330], esi */
    U32((edx + 0x330u), 0) = (uint32_t)(esi);
    /* 305AB4: mov dword ptr [edx + 0x334], esi */
    U32((edx + 0x334u), 0) = (uint32_t)(esi);
    /* 305ABA: mov dword ptr [edx + 0x338], esi */
    U32((edx + 0x338u), 0) = (uint32_t)(esi);
    /* 305AC0: mov dword ptr [edx + 0x33c], esi */
    U32((edx + 0x33Cu), 0) = (uint32_t)(esi);
    /* 305AC6: mov dword ptr [edx + 0x340], 0x3d23d70a */
    U32((edx + 0x340u), 0) = (uint32_t)(0x3D23D70Au);
    /* 305AD0: mov dword ptr [edx + 0x344], 0x40 */
    U32((edx + 0x344u), 0) = (uint32_t)(0x40u);
    /* 305ADA: mov dword ptr [edx + 0x348], 0x3f000000 */
    U32((edx + 0x348u), 0) = (uint32_t)(0x3F000000u);
    /* 305AE4: mov dword ptr [edx + 0x350], esi */
    U32((edx + 0x350u), 0) = (uint32_t)(esi);
    /* 305AEA: mov dword ptr [edx + 0x354], esi */
    U32((edx + 0x354u), 0) = (uint32_t)(esi);
    /* 305AF0: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305AF2: mov dword ptr [edx + 0x3c8], ebx */
    U32((edx + 0x3C8u), 0) = (uint32_t)(ebx);
    /* 305AF8: fstp dword ptr [edx + 0x364] */
    U32((edx + 0x364u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305AFE: mov dword ptr [edx + 0x410], esi */
    U32((edx + 0x410u), 0) = (uint32_t)(esi);
    /* 305B04: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305B06: mov dword ptr [edx + 0x414], esi */
    U32((edx + 0x414u), 0) = (uint32_t)(esi);
    /* 305B0C: fstp dword ptr [edx + 0x368] */
    U32((edx + 0x368u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305B12: mov dword ptr [edx + 0x418], esi */
    U32((edx + 0x418u), 0) = (uint32_t)(esi);
    /* 305B18: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305B1A: mov dword ptr [edx + 0x41c], esi */
    U32((edx + 0x41Cu), 0) = (uint32_t)(esi);
    /* 305B20: mov dword ptr [edx + 0x420], esi */
    U32((edx + 0x420u), 0) = (uint32_t)(esi);
    /* 305B26: fstp dword ptr [edx + 0x36c] */
    U32((edx + 0x36Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305B2C: mov dword ptr [edx + 0x424], esi */
    U32((edx + 0x424u), 0) = (uint32_t)(esi);
    /* 305B32: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305B34: mov dword ptr [edx + 0x428], esi */
    U32((edx + 0x428u), 0) = (uint32_t)(esi);
    /* 305B3A: mov dword ptr [edx + 0x42c], esi */
    U32((edx + 0x42Cu), 0) = (uint32_t)(esi);
    /* 305B40: fstp dword ptr [edx + 0x370] */
    U32((edx + 0x370u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305B46: mov dword ptr [edx + 0x380], esi */
    U32((edx + 0x380u), 0) = (uint32_t)(esi);
    /* 305B4C: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305B4E: mov dword ptr [edx + 0x384], esi */
    U32((edx + 0x384u), 0) = (uint32_t)(esi);
    /* 305B54: mov dword ptr [edx + 0x388], esi */
    U32((edx + 0x388u), 0) = (uint32_t)(esi);
    /* 305B5A: fstp dword ptr [edx + 0x374] */
    U32((edx + 0x374u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305B60: mov dword ptr [edx + 0x38c], esi */
    U32((edx + 0x38Cu), 0) = (uint32_t)(esi);
    /* 305B66: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305B68: mov dword ptr [edx + 0x390], esi */
    U32((edx + 0x390u), 0) = (uint32_t)(esi);
    /* 305B6E: mov dword ptr [edx + 0x394], esi */
    U32((edx + 0x394u), 0) = (uint32_t)(esi);
    /* 305B74: fstp dword ptr [edx + 0x378] */
    U32((edx + 0x378u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305B7A: mov dword ptr [edx + 0x398], esi */
    U32((edx + 0x398u), 0) = (uint32_t)(esi);
    /* 305B80: mov dword ptr [edx + 0x39c], esi */
    U32((edx + 0x39Cu), 0) = (uint32_t)(esi);
    /* 305B86: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305B88: mov dword ptr [edx + 0x3a0], esi */
    U32((edx + 0x3A0u), 0) = (uint32_t)(esi);
    /* 305B8E: fstp dword ptr [edx + 0x37c] */
    U32((edx + 0x37Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305B94: mov dword ptr [edx + 0x3a4], esi */
    U32((edx + 0x3A4u), 0) = (uint32_t)(esi);
    /* 305B9A: mov dword ptr [edx + 0x3a8], esi */
    U32((edx + 0x3A8u), 0) = (uint32_t)(esi);
    /* 305BA0: fldz  */
    fp[0] = x87_r24(0.0);
    /* 305BA2: mov dword ptr [edx + 0x3ac], esi */
    U32((edx + 0x3ACu), 0) = (uint32_t)(esi);
    /* 305BA8: fstp dword ptr [edx + 0x3bc] */
    U32((edx + 0x3BCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305BAE: mov dword ptr [edx + 0x3b0], esi */
    U32((edx + 0x3B0u), 0) = (uint32_t)(esi);
    /* 305BB4: mov dword ptr [edx + 0x3b4], esi */
    U32((edx + 0x3B4u), 0) = (uint32_t)(esi);
    /* 305BBA: mov dword ptr [edx + 0x3b8], esi */
    U32((edx + 0x3B8u), 0) = (uint32_t)(esi);
    /* 305BC0: mov dword ptr [edx + 0x3c0], esi */
    U32((edx + 0x3C0u), 0) = (uint32_t)(esi);
    /* 305BC6: mov dword ptr [edx + 0x3c4], esi */
    U32((edx + 0x3C4u), 0) = (uint32_t)(esi);
    /* 305BCC: mov dword ptr [edx + 0x3cc], esi */
    U32((edx + 0x3CCu), 0) = (uint32_t)(esi);
    /* 305BD2: mov dword ptr [edx + 0x3d0], esi */
    U32((edx + 0x3D0u), 0) = (uint32_t)(esi);
    /* 305BD8: mov dword ptr [edx + 0x3d4], esi */
    U32((edx + 0x3D4u), 0) = (uint32_t)(esi);
    /* 305BDE: mov dword ptr [edx + 0x3d8], esi */
    U32((edx + 0x3D8u), 0) = (uint32_t)(esi);
    /* 305BE4: mov dword ptr [edx + 0x3dc], esi */
    U32((edx + 0x3DCu), 0) = (uint32_t)(esi);
    /* 305BEA: mov dword ptr [edx + 0x3e0], esi */
    U32((edx + 0x3E0u), 0) = (uint32_t)(esi);
    /* 305BF0: mov dword ptr [edx + 0x3e4], esi */
    U32((edx + 0x3E4u), 0) = (uint32_t)(esi);
    /* 305BF6: mov dword ptr [edx + 0x3e8], esi */
    U32((edx + 0x3E8u), 0) = (uint32_t)(esi);
    /* 305BFC: mov dword ptr [edx + 0x404], esi */
    U32((edx + 0x404u), 0) = (uint32_t)(esi);
    /* 305C02: mov dword ptr [edx + 0x3ec], 0x30b105 */
    U32((edx + 0x3ECu), 0) = (uint32_t)(0x30B105u);
    /* 305C0C: mov dword ptr [edx + 0x3f0], esi */
    U32((edx + 0x3F0u), 0) = (uint32_t)(esi);
    /* 305C12: lea eax, [edx + 0x408] */
    eax = (edx + 0x408u);
    /* 305C18: mov dword ptr [edx + 0x3f4], esi */
    U32((edx + 0x3F4u), 0) = (uint32_t)(esi);
    /* 305C1E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 305C1F: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 305C21: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 305C24: mov eax, edx */
    eax = edx;
    /* 305C26: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_305C27: ;
    /* 305C27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 305C28: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
