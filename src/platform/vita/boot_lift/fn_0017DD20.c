/* 0x0017DD20 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0017DD20(uint32_t eax, uint32_t ebx)
{
    XB_COV(3598);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_17DD20: ;
    /* 17DD20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17DD21: movzx ebp, byte ptr [eax + 0x4af] */
    ebp = U8((eax + 0x4AFu), 0);
    /* 17DD28: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD2A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD2C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17DD2D: jle 0x17dd50 */
    if (CC_LE(fl)) goto L_17DD50;
    /* 17DD2F: lea edx, [eax + 0x18] */
    edx = (eax + 0x18u);
L_17DD32: ;
    /* 17DD32: cmp dword ptr [edx], ebx */
    (void)lf_sub(&fl, U32((edx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD34: je 0x17dd47 */
    if (CC_E(fl)) goto L_17DD47;
    /* 17DD36: movzx esi, byte ptr [eax + 0x4af] */
    esi = U8((eax + 0x4AFu), 0);
    /* 17DD3D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17DD3E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD41: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD43: jl 0x17dd32 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17DD32; }
    /* 17DD45: jmp 0x17dd50 */
    goto L_17DD50;
L_17DD47: ;
    /* 17DD47: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD4A: jne 0x17ddd9 */
    if (CC_NE(fl)) goto L_17DDD9;
L_17DD50: ;
    /* 17DD50: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 17DD56: movsx esi, byte ptr [ecx + 0x19bc] */
    esi = SX8(U8((ecx + 0x19BCu), 0));
    /* 17DD5D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17DD5E: mov edi, dword ptr [ecx + 0x1970] */
    edi = U32((ecx + 0x1970u), 0);
    /* 17DD64: mov ecx, dword ptr [ecx + 0x1974] */
    ecx = U32((ecx + 0x1974u), 0);
    /* 17DD6A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD6C: lea esp, [esp] */
    esp = (esp);
L_17DD70: ;
    /* 17DD70: cmp edi, dword ptr [edx*8 + 0x4d27c8] */
    (void)lf_sub(&fl, edi, U32((edx * 8 + 0x4D27C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 17DD77: jne 0x17dd82 */
    if (CC_NE(fl)) goto L_17DD82;
    /* 17DD79: cmp ecx, dword ptr [edx*8 + 0x4d27cc] */
    (void)lf_sub(&fl, ecx, U32((edx * 8 + 0x4D27CCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 17DD80: je 0x17dd8d */
    if (CC_E(fl)) goto L_17DD8D;
L_17DD82: ;
    /* 17DD82: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17DD83: cmp edx, 0x80 */
    (void)lf_sub(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD89: jl 0x17dd70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17DD70; }
    /* 17DD8B: jmp 0x17ddc7 */
    goto L_17DDC7;
L_17DD8D: ;
    /* 17DD8D: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17DD95: imul esi, esi, 0x42 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x42u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17DD98: mov byte ptr [eax + ebp + 0x4b0], 1 */
    U8((eax + ebp + 0x4B0u), 0) = (uint8_t)(0x1u);
    /* 17DDA0: movzx ecx, byte ptr [eax + 0x4af] */
    ecx = U8((eax + 0x4AFu), 0);
    /* 17DDA7: mov edx, dword ptr [edx*4 + 0x4d2dc8] */
    edx = U32((edx * 4 + 0x4D2DC8u), 0);
    /* 17DDAE: mov dword ptr [eax + ecx*4 + 0x120], edx */
    U32((eax + ecx * 4 + 0x120u), 0) = (uint32_t)(edx);
    /* 17DDB5: movzx ecx, byte ptr [eax + 0x4af] */
    ecx = U8((eax + 0x4AFu), 0);
    /* 17DDBC: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17DDBE: movss dword ptr [eax + esi*4 + 0x228], xmm0 */
    U32((eax + esi * 4 + 0x228u), 0) = xm0.u[0];
L_17DDC7: ;
    /* 17DDC7: movzx edx, byte ptr [eax + 0x4af] */
    edx = U8((eax + 0x4AFu), 0);
    /* 17DDCE: mov dword ptr [eax + edx*4 + 0x18], ebx */
    U32((eax + edx * 4 + 0x18u), 0) = (uint32_t)(ebx);
    /* 17DDD2: inc byte ptr [eax + 0x4af] */
    { uint32_t lf_c = fl.cf;
      U8((eax + 0x4AFu), 0) = (uint8_t)(lf_inc(&fl, U8((eax + 0x4AFu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 17DDD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_17DDD9: ;
    /* 17DDD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17DDDA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17DDDB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
