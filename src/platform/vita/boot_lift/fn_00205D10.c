// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:u32,s4:u32,s5:u32 ret=u32 calls=fn_001FE630:s0,s1 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00205D10 — elevado automáticamente de 368 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00205D10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
L_205D10: ;
    /* 205D10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 205D11: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 205D12: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 205D13: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 205D14: mov esi, dword ptr [esp + 0x28] */
    esi = U32((esp + 0x28u), 0);
    /* 205D18: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205D1A: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 205D1B: jne 0x205d21 */
    if (CC_NE(fl)) goto L_205D21;
    /* 205D1D: lea esi, [esp + 0x2c] */
    esi = (esp + 0x2Cu);
L_205D21: ;
    /* 205D21: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
    /* 205D25: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 205D28: push 0x36df88 */
    esp -= 4;
    U32(esp, 0) = 0x36DF88u;
    /* 205D2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 205D2E: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(U32(esp, 0), U32(esp, 4));
    /* 205D33: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 205D36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205D38: jne 0x205e21 */
    if (CC_NE(fl)) goto L_205E21;
    /* 205D3E: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 205D41: mov edi, dword ptr [esp + 0x20] */
    edi = U32((esp + 0x20u), 0);
    /* 205D45: lea edx, [edi + edi] */
    edx = (edi + edi);
    /* 205D48: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 205D4A: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 205D4E: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205D50: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205D52: mov esi, dword ptr [esp + 0x28] */
    esi = U32((esp + 0x28u), 0);
    /* 205D56: mov ecx, eax */
    ecx = eax;
    /* 205D58: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205D5A: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205D5C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205D5F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205D61: mov dword ptr [esp + 0x10], edi */
    U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 205D65: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 205D69: je 0x205e6f */
    if (CC_E(fl)) goto L_205E6F;
    /* 205D6F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205D71: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 205D74: jl 0x205df5 */
    if (CC_L(fl)) goto L_205DF5;
    /* 205D76: lea esi, [edx + 8] */
    esi = (edx + 0x8u);
    /* 205D79: lea edx, [edi + 4] */
    edx = (edi + 0x4u);
    /* 205D7C: lea edi, [ecx - 4] */
    edi = (ecx + 0xFFFFFFFCu);
    /* 205D7F: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205D82: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205D83: lea ebx, [edi*4] */
    ebx = (edi * 4);
    /* 205D8A: lea ebx, [ebx] */
    ebx = (ebx);
L_205D90: ;
    /* 205D90: movsx ebp, word ptr [edx - 4] */
    ebp = SX16(U16((edx + 0xFFFFFFFCu), 0));
    /* 205D94: mov dword ptr [esp + 0x2c], ebp */
    U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 205D98: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 205D9B: fild dword ptr [esp + 0x2c] */
    fp[0] = x87_ild((int32_t)U32((esp + 0x2Cu), 0));
    /* 205D9F: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 205DA2: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205DA3: fmul dword ptr [0x3b1bec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 205DA9: fstp dword ptr [esi - 0x18] */
    U32((esi + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 205DAC: movsx ebp, word ptr [edx - 0xa] */
    ebp = SX16(U16((edx + 0xFFFFFFF6u), 0));
    /* 205DB0: mov dword ptr [esp + 0x2c], ebp */
    U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 205DB4: fild dword ptr [esp + 0x2c] */
    fp[0] = x87_ild((int32_t)U32((esp + 0x2Cu), 0));
    /* 205DB8: fmul dword ptr [0x3b1bec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 205DBE: fstp dword ptr [esi - 0x14] */
    U32((esi + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 205DC1: movsx ebp, word ptr [edx - 8] */
    ebp = SX16(U16((edx + 0xFFFFFFF8u), 0));
    /* 205DC5: mov dword ptr [esp + 0x2c], ebp */
    U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 205DC9: fild dword ptr [esp + 0x2c] */
    fp[0] = x87_ild((int32_t)U32((esp + 0x2Cu), 0));
    /* 205DCD: fmul dword ptr [0x3b1bec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 205DD3: fstp dword ptr [esi - 0x10] */
    U32((esi + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 205DD6: movsx ebp, word ptr [edx - 6] */
    ebp = SX16(U16((edx + 0xFFFFFFFAu), 0));
    /* 205DDA: mov dword ptr [esp + 0x2c], ebp */
    U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 205DDE: fild dword ptr [esp + 0x2c] */
    fp[0] = x87_ild((int32_t)U32((esp + 0x2Cu), 0));
    /* 205DE2: fmul dword ptr [0x3b1bec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 205DE8: fstp dword ptr [esi - 0xc] */
    U32((esi + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 205DEB: jne 0x205d90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_205D90; }
    /* 205DED: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 205DF1: mov edi, dword ptr [esp + 0x10] */
    edi = U32((esp + 0x10u), 0);
L_205DF5: ;
    /* 205DF5: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205DF7: jae 0x205e6f */
    if (CC_AE(fl)) goto L_205E6F;
    /* 205DF9: lea esp, [esp] */
    esp = (esp);
L_205E00: ;
    /* 205E00: movsx esi, word ptr [edi + ebx*2] */
    esi = SX16(U16((edi + ebx * 2), 0));
    /* 205E04: mov dword ptr [esp + 0x2c], esi */
    U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 205E08: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205E09: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205E0B: fild dword ptr [esp + 0x2c] */
    fp[0] = x87_ild((int32_t)U32((esp + 0x2Cu), 0));
    /* 205E0F: fmul dword ptr [0x3b1bec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 205E15: fstp dword ptr [edx + ebx*4 - 4] */
    U32((edx + ebx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 205E19: jb 0x205e00 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205E00; }
    /* 205E1B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205E1C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205E1D: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205E1E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205E1F: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 205E20: ret  */
    goto Lret;
L_205E21: ;
    /* 205E21: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 205E25: mov edi, dword ptr [edi + 8] */
    edi = U32((edi + 0x8u), 0);
    /* 205E28: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 205E2C: mov eax, ecx */
    eax = ecx;
    /* 205E2E: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205E30: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 205E32: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205E34: mov esi, edi */
    esi = edi;
    /* 205E36: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205E38: lea ebp, [edx + ecx] */
    ebp = (edx + ecx);
    /* 205E3B: mov ecx, dword ptr [esp + 0x28] */
    ecx = U32((esp + 0x28u), 0);
    /* 205E3F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205E41: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205E43: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205E45: mov dword ptr [esp + 0x2c], eax */
    U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 205E49: je 0x205e6d */
    if (CC_E(fl)) goto L_205E6D;
    /* 205E4B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205E4D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205E4F: jbe 0x205e6d */
    if (CC_BE(fl)) goto L_205E6D;
L_205E51: ;
    /* 205E51: fld dword ptr [ebp + ebx*4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + ebx * 4), 0)));
    /* 205E55: fmul dword ptr [0x36ebd0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBD0u, 0))));
    /* 205E5B: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205E60: mov ecx, dword ptr [esp + 0x2c] */
    ecx = U32((esp + 0x2Cu), 0);
    /* 205E64: mov word ptr [ecx + ebx*2], ax */
    U16((ecx + ebx * 2), 0) = (uint16_t)(LO16(eax));
    /* 205E68: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205E69: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205E6B: jb 0x205e51 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205E51; }
L_205E6D: ;
    /* 205E6D: mov eax, edi */
    eax = edi;
L_205E6F: ;
    /* 205E6F: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205E70: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205E71: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205E72: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205E73: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 205E74: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
