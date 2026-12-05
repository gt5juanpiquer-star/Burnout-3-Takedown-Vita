// @difftest args=ecx:u32,s0:ptr,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_001D8110:s0,s1,s2,s3|fn_001E6130: campos=D_00759640+0x60:ptr globales=D_00759640:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x001E6340 — elevado automáticamente de 304 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t fn_001E6130(void);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_001E6340(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_1E6340: ;
    /* 1E6340: mov eax, dword ptr [0x759640] */
    eax = U32(0x00759640u, 0);
    /* 1E6345: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1E6348: mov cx, word ptr [eax + 0x1c] */
    SET_LO16(ecx, U16((eax + 0x1Cu), 0));
    /* 1E634C: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E634F: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1E6352: jne 0x1e638f */
    if (CC_NE(fl)) goto L_1E638F;
    /* 1E6354: cmp word ptr [eax + 0x1e], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Eu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1E6358: jne 0x1e638f */
    if (CC_NE(fl)) goto L_1E638F;
    /* 1E635A: mov eax, dword ptr [esp + 0x3c] */
    eax = U32((esp + 0x3Cu), 0);
    /* 1E635E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1E635F: mov esi, dword ptr [esp + 0x48] */
    esi = U32((esp + 0x48u), 0);
    /* 1E6363: imul esi, esi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E6366: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1E6367: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6369: mov ecx, 7 */
    ecx = 0x7u;
    /* 1E636E: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 1E6372: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E6374: mov esi, dword ptr [esp + 0x50] */
    esi = U32((esp + 0x50u), 0);
    /* 1E6378: imul esi, esi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E637B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E637D: mov ecx, 7 */
    ecx = 0x7u;
    /* 1E6382: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 1E6386: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E6388: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6389: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E638A: jmp 0x1e6452 */
    goto L_1E6452;
L_1E638F: ;
    /* 1E638F: movsx edx, word ptr [eax + 0x1e] */
    edx = SX16(U16((eax + 0x1Eu), 0));
    /* 1E6393: mov eax, dword ptr [esp + 0x44] */
    eax = U32((esp + 0x44u), 0);
    /* 1E6397: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E639A: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 1E639D: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1E63A1: mov ecx, dword ptr [esp + 0x3c] */
    ecx = U32((esp + 0x3Cu), 0);
    /* 1E63A5: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E63A7: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1E63AA: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 1E63AE: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 1E63B3: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E63B8: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E63BC: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 1E63BF: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E63C3: movss dword ptr [esp + 4], xmm2 */
    U32((esp + 0x4u), 0) = xm2.u[0];
    /* 1E63C9: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E63CE: movss dword ptr [esp + 8], xmm2 */
    U32((esp + 0x8u), 0) = xm2.u[0];
    /* 1E63D4: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E63D9: movss dword ptr [esp + 0xc], xmm2 */
    U32((esp + 0xCu), 0) = xm2.u[0];
    /* 1E63DF: movss xmm2, dword ptr [eax + 0x14] */
    xm2.u[0] = U32((eax + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E63E4: movss dword ptr [esp + 0x14], xmm2 */
    U32((esp + 0x14u), 0) = xm2.u[0];
    /* 1E63EA: movss xmm2, dword ptr [eax + 0x18] */
    xm2.u[0] = U32((eax + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E63EF: mov eax, dword ptr [esp + 0x48] */
    eax = U32((esp + 0x48u), 0);
    /* 1E63F3: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E63F6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E63F8: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1E63FB: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1E6401: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6405: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E6409: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E640E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1E6412: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1E6418: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E641D: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1E6423: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E6428: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1E642E: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E6433: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1E6439: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E643E: mov dword ptr [esp + 0x10], edx */
    U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1E6442: movss dword ptr [esp + 0x1c], xmm2 */
    U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 1E6448: mov dword ptr [esp + 0x2c], ecx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1E644C: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
L_1E6452: ;
    /* 1E6452: call 0x1e6130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001E6130)();
    /* 1E6457: push 0x1c */
    esp -= 4;
    U32(esp, 0) = 0x1Cu;
    /* 1E6459: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1E645D: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1E645E: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 1E6460: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 1E6462: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 1E6467: mov eax, 1 */
    eax = 0x1u;
    /* 1E646C: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E646F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
