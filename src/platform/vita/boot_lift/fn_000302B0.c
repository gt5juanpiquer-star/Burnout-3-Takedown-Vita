/* 0x000302B0 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — │ ├─ FUN_000300A0 (0x000300A0) glass tier dressing (RE_NOTES §13) || `"SmashedGlass"` and `"VehicleUnderside"` — the slots `FUN_000300A0` retargets */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000302B0(uint32_t eax, uint32_t edx)
{
    XB_COV(1483);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_302B0: ;
    /* 302B0: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 302B3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 302B5: jl 0x3032c */
    if (CC_L(fl)) goto L_3032C;
    /* 302B7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 302B8: je 0x30306 */
    if (CC_E(fl)) goto L_30306;
    /* 302BA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 302BB: je 0x302df */
    if (CC_E(fl)) goto L_302DF;
    /* 302BD: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 302C0: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 302C3: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 302C6: mov byte ptr [ecx + edx + 0x1a], 2 */
    U8((ecx + edx + 0x1Au), 0) = (uint8_t)(0x2u);
    /* 302CB: movsx ecx, byte ptr [eax + 1] */
    ecx = SX8(U8((eax + 0x1u), 0));
    /* 302CF: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 302D2: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 302D5: lea eax, [ecx + edx] */
    eax = (ecx + edx);
    /* 302D8: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 302DB: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 302DE: ret  */
    goto Lret;
L_302DF: ;
    /* 302DF: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 302E7: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 302EA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 302ED: imul edx, edx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 302F0: mov byte ptr [edx + ecx + 0x1a], 4 */
    U8((edx + ecx + 0x1Au), 0) = (uint8_t)(0x4u);
    /* 302F5: movsx edx, byte ptr [eax + 1] */
    edx = SX8(U8((eax + 0x1u), 0));
    /* 302F9: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 302FC: imul edx, edx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 302FF: movss dword ptr [edx + eax + 4], xmm0 */
    U32((edx + eax + 0x4u), 0) = xm0.u[0];
    /* 30305: ret  */
    goto Lret;
L_30306: ;
    /* 30306: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 30309: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 3030C: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30314: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30317: mov byte ptr [ecx + edx + 0x1a], 3 */
    U8((ecx + edx + 0x1Au), 0) = (uint8_t)(0x3u);
    /* 3031C: movsx ecx, byte ptr [eax + 1] */
    ecx = SX8(U8((eax + 0x1u), 0));
    /* 30320: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 30323: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30326: movss dword ptr [ecx + edx + 4], xmm0 */
    U32((ecx + edx + 0x4u), 0) = xm0.u[0];
L_3032C: ;
    /* 3032C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
