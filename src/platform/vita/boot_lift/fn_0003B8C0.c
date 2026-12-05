/* 0x0003B8C0 — elevado automáticamente de 614 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0003B8C0(void)
{
    XB_COV(1527);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_3B8C0: ;
    /* 3B8C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B8C1: mov ebp, esp */
    ebp = esp;
    /* 3B8C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B8C6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B8C9: mov eax, dword ptr [0x75de20] */
    eax = U32(0x0075DE20u, 0);
    /* 3B8CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B8CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B8D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B8D1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B8D3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B8D5: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3B8DA: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 3B8E0: mov ecx, 1 */
    ecx = 0x1u;
    /* 3B8E5: jne 0x3b902 */
    if (CC_NE(fl)) goto L_3B902;
    /* 3B8E7: mov edx, eax */
    edx = eax;
    /* 3B8E9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B8EC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B8ED: mov dword ptr [0x75de20], ecx */
    U32(0x0075DE20u, 0) = (uint32_t)(ecx);
    /* 3B8F3: mov dword ptr [edx + 0x75d660], 0x10 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 3B8FD: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3B902: ;
    /* 3B902: cmp dword ptr [0x75de40], edi */
    (void)lf_sub(&fl, U32(0x0075DE40u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B908: mov edx, 4 */
    edx = 0x4u;
    /* 3B90D: mov dword ptr [0x75dc00], edx */
    U32(0x0075DC00u, 0) = (uint32_t)(edx);
    /* 3B913: jne 0x3b930 */
    if (CC_NE(fl)) goto L_3B930;
    /* 3B915: mov esi, eax */
    esi = eax;
    /* 3B917: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B91A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B91B: mov dword ptr [0x75de40], ecx */
    U32(0x0075DE40u, 0) = (uint32_t)(ecx);
    /* 3B921: mov dword ptr [esi + 0x75d660], 0x12 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x12u);
    /* 3B92B: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3B930: ;
    /* 3B930: cmp dword ptr [0x75de50], edi */
    (void)lf_sub(&fl, U32(0x0075DE50u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B936: mov dword ptr [0x75dc20], edi */
    U32(0x0075DC20u, 0) = (uint32_t)(edi);
    /* 3B93C: jne 0x3b959 */
    if (CC_NE(fl)) goto L_3B959;
    /* 3B93E: mov esi, eax */
    esi = eax;
    /* 3B940: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B943: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B944: mov dword ptr [0x75de50], ecx */
    U32(0x0075DE50u, 0) = (uint32_t)(ecx);
    /* 3B94A: mov dword ptr [esi + 0x75d660], 0x13 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x13u);
    /* 3B954: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3B959: ;
    /* 3B959: cmp dword ptr [0x75ddd0], edi */
    (void)lf_sub(&fl, U32(0x0075DDD0u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B95F: mov esi, 2 */
    esi = 0x2u;
    /* 3B964: mov dword ptr [0x75dc30], esi */
    U32(0x0075DC30u, 0) = (uint32_t)(esi);
    /* 3B96A: jne 0x3b987 */
    if (CC_NE(fl)) goto L_3B987;
    /* 3B96C: mov ebx, eax */
    ebx = eax;
    /* 3B96E: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B971: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B972: mov dword ptr [0x75ddd0], ecx */
    U32(0x0075DDD0u, 0) = (uint32_t)(ecx);
    /* 3B978: mov dword ptr [ebx + 0x75d660], 0xb */
    U32((ebx + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 3B982: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3B987: ;
    /* 3B987: cmp dword ptr [0x75dde0], edi */
    (void)lf_sub(&fl, U32(0x0075DDE0u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B98D: mov dword ptr [0x75dbb0], edx */
    U32(0x0075DBB0u, 0) = (uint32_t)(edx);
    /* 3B993: jne 0x3b9b0 */
    if (CC_NE(fl)) goto L_3B9B0;
    /* 3B995: mov ebx, eax */
    ebx = eax;
    /* 3B997: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B99A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B99B: mov dword ptr [0x75dde0], ecx */
    U32(0x0075DDE0u, 0) = (uint32_t)(ecx);
    /* 3B9A1: mov dword ptr [ebx + 0x75d660], 0xc */
    U32((ebx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 3B9AB: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3B9B0: ;
    /* 3B9B0: mov dword ptr [0x75dbc0], edx */
    U32(0x0075DBC0u, 0) = (uint32_t)(edx);
    /* 3B9B6: cmp dword ptr [0x75de00], edi */
    (void)lf_sub(&fl, U32(0x0075DE00u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B9BC: jne 0x3b9d9 */
    if (CC_NE(fl)) goto L_3B9D9;
    /* 3B9BE: mov edx, eax */
    edx = eax;
    /* 3B9C0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B9C3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B9C4: mov dword ptr [0x75de00], ecx */
    U32(0x0075DE00u, 0) = (uint32_t)(ecx);
    /* 3B9CA: mov dword ptr [edx + 0x75d660], 0xe */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xEu);
    /* 3B9D4: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3B9D9: ;
    /* 3B9D9: cmp dword ptr [0x75de10], edi */
    (void)lf_sub(&fl, U32(0x0075DE10u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B9DF: mov dword ptr [0x75dbe0], edi */
    U32(0x0075DBE0u, 0) = (uint32_t)(edi);
    /* 3B9E5: jne 0x3ba02 */
    if (CC_NE(fl)) goto L_3BA02;
    /* 3B9E7: mov edx, eax */
    edx = eax;
    /* 3B9E9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B9EC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B9ED: mov dword ptr [0x75de10], ecx */
    U32(0x0075DE10u, 0) = (uint32_t)(ecx);
    /* 3B9F3: mov dword ptr [edx + 0x75d660], 0xf */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xFu);
    /* 3B9FD: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3BA02: ;
    /* 3BA02: cmp dword ptr [0x75e02c], edi */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3BA08: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3BA0D: mov dword ptr [0x75dbf0], esi */
    U32(0x0075DBF0u, 0) = (uint32_t)(esi);
    /* 3BA13: jne 0x3ba2c */
    if (CC_NE(fl)) goto L_3BA2C;
    /* 3BA15: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3BA20: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BA21: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 3BA27: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BA2C: ;
    /* 3BA2C: cmp dword ptr [0x75e0dc], edi */
    (void)lf_sub(&fl, U32(0x0075E0DCu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3BA32: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 3BA38: jne 0x3ba51 */
    if (CC_NE(fl)) goto L_3BA51;
    /* 3BA3A: mov dword ptr [eax*4 + 0x75e1e0], 0x67 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x67u);
    /* 3BA45: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BA46: mov dword ptr [0x75e0dc], ecx */
    U32(0x0075E0DCu, 0) = (uint32_t)(ecx);
    /* 3BA4C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BA51: ;
    /* 3BA51: cmp dword ptr [0x75e040], edi */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3BA57: mov dword ptr [0x75d9fc], edi */
    U32(0x0075D9FCu, 0) = (uint32_t)(edi);
    /* 3BA5D: jne 0x3ba76 */
    if (CC_NE(fl)) goto L_3BA76;
    /* 3BA5F: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 3BA6A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BA6B: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 3BA71: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BA76: ;
    /* 3BA76: push 0x142 */
    esp -= 4;
    P_U32(esp, 0) = 0x142u;
    /* 3BA7B: mov dword ptr [0x75d960], edi */
    U32(0x0075D960u, 0) = (uint32_t)(edi);
    /* 3BA81: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3BA86: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BA87: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3BA8C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3BA8F: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 3BA94: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BA97: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 3BA9D: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 3BAA3: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 3BAA9: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 3BAAF: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 3BAB5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 3BABB: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 3BAC1: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 3BAC7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 3BACD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 3BAD3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3BAD9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 3BADF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3BAE7: lea edi, [eax + 0xde0] */
    edi = (eax + 0xDE0u);
    /* 3BAED: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3BAF2: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 3BAF6: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 3BAFC: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 3BB02: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3BB08: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 3BB0E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3BB10: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 3BB15: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3BB16: or eax, 0x200 */
    eax = lf_logic(&fl, eax | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BB1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3BB1C: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 3BB21: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3BB22: mov esp, ebp */
    esp = ebp;
    /* 3BB24: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3BB25: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
