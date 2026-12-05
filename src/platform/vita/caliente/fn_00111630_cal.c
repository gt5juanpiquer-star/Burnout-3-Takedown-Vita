/* 0x00111630 — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

void fn_00111630_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_111630: ;
    /* 111630: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111631: mov ebp, esp */
    ebp = esp;
    /* 111633: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 111636: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111637: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111638: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 11163B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11163C: mov esi, eax */
    esi = eax;
    /* 11163E: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* 111644: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 111647: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111648: je 0x111674 */
    if (CC_E(fl)) goto L_111674;
    /* 11164A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11164B: je 0x111662 */
    if (CC_E(fl)) goto L_111662;
    /* 11164D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11164E: jne 0x111686 */
    if (CC_NE(fl)) goto L_111686;
    /* 111650: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 111653: imul eax, eax, 0x1560 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1560u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 111659: lea edi, [eax + esi + 0x2cca0] */
    edi = (eax + esi + 0x2CCA0u);
    /* 111660: jmp 0x11168a */
    goto L_11168A;
L_111662: ;
    /* 111662: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 111665: imul ecx, ecx, 0x1580 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1580u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11166B: lea edi, [ecx + esi + 0x26120] */
    edi = (ecx + esi + 0x26120u);
    /* 111672: jmp 0x11168a */
    goto L_11168A;
L_111674: ;
    /* 111674: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 111677: imul edx, edx, 0x4ad0 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x4AD0u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11167D: lea edi, [edx + esi + 0x1cb80] */
    edi = (edx + esi + 0x1CB80u);
    /* 111684: jmp 0x11168a */
    goto L_11168A;
L_111686: ;
    /* 111686: mov edi, dword ptr [esp + 0xc] */
    edi = U32((esp + 0xCu), 0);
L_11168A: ;
    /* 11168A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 11168C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11168D: mov ecx, edi */
    ecx = edi;
    /* 11168F: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((eax + 0x18u), 0))(ecx, U32(esp, 0));
    esp += 4;
    /* 111692: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 111699: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 11169C: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* 1116A2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1116A5: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1116A8: lea esi, [ecx + esi + 0x70] */
    esi = (ecx + esi + 0x70u);
    /* 1116AC: je 0x1116be */
    if (CC_E(fl)) goto L_1116BE;
    /* 1116AE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1116AF: je 0x1116b9 */
    if (CC_E(fl)) goto L_1116B9;
    /* 1116B1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1116B2: jne 0x1116c1 */
    if (CC_NE(fl)) goto L_1116C1;
    /* 1116B4: mov byte ptr [esi], 1 */
    U8((esi), 0) = (uint8_t)(0x1u);
    /* 1116B7: jmp 0x1116c1 */
    goto L_1116C1;
L_1116B9: ;
    /* 1116B9: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 1116BC: jmp 0x1116c1 */
    goto L_1116C1;
L_1116BE: ;
    /* 1116BE: mov byte ptr [esi], 2 */
    U8((esi), 0) = (uint8_t)(0x2u);
L_1116C1: ;
    /* 1116C1: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 1116C4: mov edx, dword ptr [ebx + 0x1798] */
    edx = U32((ebx + 0x1798u), 0);
    /* 1116CA: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1116CC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1116CF: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 1116D3: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 1116D7: movaps xmm3, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm3, (eax + 0x30u));
    /* 1116DB: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 1116E1: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1116E4: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 1116E8: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 1116EC: movaps xmmword ptr [eax + 0x30], xmm3 */
    lf_store_ps((eax + 0x30u), &xm3);
    /* 1116F0: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* 1116F3: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1116F6: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 1116FA: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 1116FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1116FF: movaps xmmword ptr [eax + 0x30], xmm3 */
    lf_store_ps((eax + 0x30u), &xm3);
    /* 111703: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(U32(esp, 0));
    esp += 4;
    /* 111708: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 11170A: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 11170C: call 0x11fc90 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u)fn_0011FC90)(edi, U32(esp, 0), U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 8;
    /* 111711: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 111714: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 11171A: mov dl, byte ptr [ebp + 0xc] */
    SET_LO8(edx, U8((ebp + 0xCu), 0));
    /* 11171D: add eax, 0x1d0 */
    eax = lf_add(&fl, eax, 0x1D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 111722: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 111725: mov eax, esi */
    eax = esi;
    /* 111727: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 11172A: mov byte ptr [esi + 1], 0 */
    U8((esi + 0x1u), 0) = (uint8_t)(0x0u);
    /* 11172E: mov byte ptr [esi + 2], dl */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 111731: call 0x114670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00114670)(eax);
    /* 111736: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111737: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111738: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 111739: mov esp, ebp */
    esp = ebp;
    /* 11173B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11173C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00111630_nat(uint32_t g, uint32_t p, uint32_t i, uint32_t cuerpo);
void fn_00111630(uint32_t g, uint32_t p, uint32_t i, uint32_t cuerpo) { if (xk_elev_cal(0x00111630U)) { fn_00111630_elev((uint32_t)g, (uint32_t)p, (uint32_t)i, (uint32_t)cuerpo); return; } fn_00111630_nat(g, p, i, cuerpo); }
