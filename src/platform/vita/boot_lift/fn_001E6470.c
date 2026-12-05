// @difftest args=ecx:u32,s0:ptr,s1:u32,s2:u32,s3:u32,s4:u32 ret=u32 calls=fn_001D8110:s0,s1,s2,s3|fn_001E6130: campos=D_00759640+0x60:ptr globales=D_00759640:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x001E6470 — elevado automáticamente de 416 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t fn_001E6130(void);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_001E6470(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 24;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
L_1E6470: ;
    /* 1E6470: mov eax, dword ptr [0x759640] */
    eax = U32(0x00759640u, 0);
    /* 1E6475: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1E6478: mov cx, word ptr [eax + 0x1c] */
    SET_LO16(ecx, U16((eax + 0x1Cu), 0));
    /* 1E647C: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E647F: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1E6482: jne 0x1e64d3 */
    if (CC_NE(fl)) goto L_1E64D3;
    /* 1E6484: cmp word ptr [eax + 0x1e], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Eu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1E6488: jne 0x1e64d3 */
    if (CC_NE(fl)) goto L_1E64D3;
    /* 1E648A: mov eax, dword ptr [esp + 0x58] */
    eax = U32((esp + 0x58u), 0);
    /* 1E648E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1E648F: mov esi, dword ptr [esp + 0x64] */
    esi = U32((esp + 0x64u), 0);
    /* 1E6493: imul esi, esi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E6496: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6498: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1E6499: mov ecx, 7 */
    ecx = 0x7u;
    /* 1E649E: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 1E64A2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E64A4: mov esi, dword ptr [esp + 0x6c] */
    esi = U32((esp + 0x6Cu), 0);
    /* 1E64A8: imul esi, esi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E64AB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E64AD: mov ecx, 7 */
    ecx = 0x7u;
    /* 1E64B2: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 1E64B6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E64B8: mov esi, dword ptr [esp + 0x70] */
    esi = U32((esp + 0x70u), 0);
    /* 1E64BC: imul esi, esi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E64BF: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E64C1: mov ecx, 7 */
    ecx = 0x7u;
    /* 1E64C6: lea edi, [esp + 0x40] */
    edi = (esp + 0x40u);
    /* 1E64CA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E64CC: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E64CD: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E64CE: jmp 0x1e65ef */
    goto L_1E65EF;
L_1E64D3: ;
    /* 1E64D3: movsx edx, word ptr [eax + 0x1e] */
    edx = SX16(U16((eax + 0x1Eu), 0));
    /* 1E64D7: mov eax, dword ptr [esp + 0x60] */
    eax = U32((esp + 0x60u), 0);
    /* 1E64DB: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E64DE: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 1E64E1: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1E64E5: mov ecx, dword ptr [esp + 0x58] */
    ecx = U32((esp + 0x58u), 0);
    /* 1E64E9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E64EB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1E64EE: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 1E64F2: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 1E64F7: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E64FC: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E6500: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 1E6503: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E6507: movss dword ptr [esp + 4], xmm2 */
    U32((esp + 0x4u), 0) = xm2.u[0];
    /* 1E650D: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6512: movss dword ptr [esp + 8], xmm2 */
    U32((esp + 0x8u), 0) = xm2.u[0];
    /* 1E6518: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E651D: movss dword ptr [esp + 0xc], xmm2 */
    U32((esp + 0xCu), 0) = xm2.u[0];
    /* 1E6523: movss xmm2, dword ptr [eax + 0x14] */
    xm2.u[0] = U32((eax + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6528: movss dword ptr [esp + 0x14], xmm2 */
    U32((esp + 0x14u), 0) = xm2.u[0];
    /* 1E652E: movss xmm2, dword ptr [eax + 0x18] */
    xm2.u[0] = U32((eax + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6533: mov eax, dword ptr [esp + 0x64] */
    eax = U32((esp + 0x64u), 0);
    /* 1E6537: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E653A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E653C: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1E6542: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6546: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E654A: movss dword ptr [esp + 0x1c], xmm2 */
    U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 1E6550: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6555: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E6559: movss dword ptr [esp + 0x20], xmm2 */
    U32((esp + 0x20u), 0) = xm2.u[0];
    /* 1E655F: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6564: movss dword ptr [esp + 0x24], xmm2 */
    U32((esp + 0x24u), 0) = xm2.u[0];
    /* 1E656A: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E656F: movss dword ptr [esp + 0x28], xmm2 */
    U32((esp + 0x28u), 0) = xm2.u[0];
    /* 1E6575: movss xmm2, dword ptr [eax + 0x14] */
    xm2.u[0] = U32((eax + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E657A: movss dword ptr [esp + 0x30], xmm2 */
    U32((esp + 0x30u), 0) = xm2.u[0];
    /* 1E6580: movss xmm2, dword ptr [eax + 0x18] */
    xm2.u[0] = U32((eax + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6585: mov dword ptr [esp + 0x10], edx */
    U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1E6589: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 1E658C: mov eax, dword ptr [esp + 0x68] */
    eax = U32((esp + 0x68u), 0);
    /* 1E6590: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E6593: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6595: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1E6598: movss dword ptr [esp + 0x34], xmm2 */
    U32((esp + 0x34u), 0) = xm2.u[0];
    /* 1E659E: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E65A2: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E65A6: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E65AB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1E65AF: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1E65B5: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E65BA: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1E65C0: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E65C5: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1E65CB: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E65D0: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1E65D6: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E65DB: mov dword ptr [esp + 0x2c], edx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1E65DF: movss dword ptr [esp + 0x38], xmm2 */
    U32((esp + 0x38u), 0) = xm2.u[0];
    /* 1E65E5: mov dword ptr [esp + 0x48], ecx */
    U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 1E65E9: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
L_1E65EF: ;
    /* 1E65EF: call 0x1e6130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001E6130)();
    /* 1E65F4: push 0x1c */
    esp -= 4;
    U32(esp, 0) = 0x1Cu;
    /* 1E65F6: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1E65FA: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1E65FB: push 3 */
    esp -= 4;
    U32(esp, 0) = 0x3u;
    /* 1E65FD: push 5 */
    esp -= 4;
    U32(esp, 0) = 0x5u;
    /* 1E65FF: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 1E6604: mov eax, 1 */
    eax = 0x1u;
    /* 1E6609: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E660C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
