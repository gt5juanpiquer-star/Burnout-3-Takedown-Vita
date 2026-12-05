/* 0x00038410 — elevado automáticamente de 1984 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034EB30(void);
extern void fn_0034FA70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00038410(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1515);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_38410: ;
    /* 38410: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 38411: mov ebp, esp */
    ebp = esp;
    /* 38413: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 38416: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 38419: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3841A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3841B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3841C: movss xmm0, dword ptr [0x4d5770] */
    xm0.u[0] = U32(0x004D5770u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 38424: movaps xmm3, xmmword ptr [0x4d6a50] */
    lf_load_ps(&xm3, 0x004D6A50u);
    /* 3842B: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 38433: movaps xmm4, xmmword ptr [0x4d6a30] */
    lf_load_ps(&xm4, 0x004D6A30u);
    /* 3843A: movaps xmm5, xmmword ptr [0x4d6a40] */
    lf_load_ps(&xm5, 0x004D6A40u);
    /* 38441: movaps xmm6, xmmword ptr [0x4d6a60] */
    lf_load_ps(&xm6, 0x004D6A60u);
    /* 38448: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3844E: movaps xmm0, xmmword ptr [0x549640] */
    lf_load_ps(&xm0, 0x00549640u);
    /* 38455: mov eax, ecx */
    eax = ecx;
    /* 38457: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 3845A: imul eax, eax, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 38460: mov dl, byte ptr [eax + 0x4d0b26] */
    SET_LO8(edx, U8((eax + 0x4D0B26u), 0));
    /* 38466: mov bl, byte ptr [ebp + 8] */
    SET_LO8(ebx, U8((ebp + 0x8u), 0));
    /* 38469: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 3846C: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 38470: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 38473: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 38477: shufps xmm7, xmm2, 0x39 */
    lf_shufps(&xm7, &xm2, 0x39);
    /* 3847B: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 3847F: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 38483: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 38487: mov esi, dword ptr [0x4d573c] */
    esi = U32(0x004D573Cu, 0);
    /* 3848D: mov byte ptr [0x45d552], bl */
    U8(0x0045D552u, 0) = (uint8_t)(LO8(ebx));
    /* 38493: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38495: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 38498: mov dword ptr [0x45d558], ecx */
    U32(0x0045D558u, 0) = (uint32_t)(ecx);
    /* 3849E: mov edi, 1 */
    edi = 0x1u;
    /* 384A3: je 0x384f3 */
    if (CC_E(fl)) goto L_384F3;
    /* 384A5: mov eax, dword ptr [eax + 0x4d0b00] */
    eax = U32((eax + 0x4D0B00u), 0);
    /* 384AB: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 384AD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 384AF: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 384B1: je 0x38892 */
    if (CC_E(fl)) goto L_38892;
    /* 384B7: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 384BD: imul ecx, ecx, 0x5a0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x5A0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 384C3: add ecx, 0x549690 */
    ecx = lf_add(&fl, ecx, 0x549690u, 0xFFFFFFFFu, 0x80000000u);
    /* 384C9: mov eax, 0x12 */
    eax = 0x12u;
    /* 384CE: mov edi, edi */
    edi = edi;
L_384D0: ;
    /* 384D0: movaps xmmword ptr [ecx - 0x20], xmm4 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm4);
    /* 384D4: movaps xmmword ptr [ecx - 0x10], xmm5 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm5);
    /* 384D8: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
    /* 384DB: movaps xmmword ptr [ecx + 0x10], xmm6 */
    lf_store_ps((ecx + 0x10u), &xm6);
    /* 384DF: movss dword ptr [ecx + 0x20], xmm1 */
    U32((ecx + 0x20u), 0) = xm1.u[0];
    /* 384E4: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 384E7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 384E8: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 384EC: jne 0x384d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_384D0; }
    /* 384EE: jmp 0x38892 */
    goto L_38892;
L_384F3: ;
    /* 384F3: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 384F5: je 0x3852f */
    if (CC_E(fl)) goto L_3852F;
    /* 384F7: imul ecx, ecx, 0x5a0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x5A0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 384FD: add ecx, 0x549690 */
    ecx = lf_add(&fl, ecx, 0x549690u, 0xFFFFFFFFu, 0x80000000u);
    /* 38503: mov eax, 0x12 */
    eax = 0x12u;
    /* 38508: jmp 0x38510 */
    goto L_38510;
L_38510: ;
    /* 38510: movaps xmmword ptr [ecx - 0x20], xmm4 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm4);
    /* 38514: movaps xmmword ptr [ecx - 0x10], xmm5 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm5);
    /* 38518: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
    /* 3851B: movaps xmmword ptr [ecx + 0x10], xmm6 */
    lf_store_ps((ecx + 0x10u), &xm6);
    /* 3851F: movss dword ptr [ecx + 0x20], xmm1 */
    U32((ecx + 0x20u), 0) = xm1.u[0];
    /* 38524: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 38527: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38528: jne 0x38510 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_38510; }
    /* 3852A: jmp 0x38892 */
    goto L_38892;
L_3852F: ;
    /* 3852F: mov edx, ecx */
    edx = ecx;
    /* 38531: imul edx, edx, 0x5a0 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x5A0u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 38537: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 3853A: subss xmm0, dword ptr [edx + 0x549700] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0x549700u), 0);
    /* 38542: comiss xmm0, dword ptr [0x3872b8] */
    lf_comiss(&fl, xm0.f[0], F32(0x003872B8u, 0));
    /* 38549: jb 0x3877d */
    if (CC_B(fl)) goto L_3877D;
    /* 3854F: lea eax, [edx + 0x549b90] */
    eax = (edx + 0x549B90u);
    /* 38555: mov esi, 2 */
    esi = 0x2u;
    /* 3855A: lea ebx, [ebx] */
    ebx = (ebx);
L_38560: ;
    /* 38560: movaps xmm0, xmmword ptr [eax - 0x20] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFE0u));
    /* 38564: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 38568: movaps xmm0, xmmword ptr [eax - 0x10] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFF0u));
    /* 3856C: movaps xmmword ptr [eax + 0x40], xmm0 */
    lf_store_ps((eax + 0x40u), &xm0);
    /* 38570: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 38573: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* 38577: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 3857B: movaps xmmword ptr [eax + 0x60], xmm0 */
    lf_store_ps((eax + 0x60u), &xm0);
    /* 3857F: mov ebx, dword ptr [eax + 0x20] */
    ebx = U32((eax + 0x20u), 0);
    /* 38582: mov dword ptr [eax + 0x70], ebx */
    U32((eax + 0x70u), 0) = (uint32_t)(ebx);
    /* 38585: movaps xmm0, xmmword ptr [eax - 0x70] */
    lf_load_ps(&xm0, (eax + 0xFFFFFF90u));
    /* 38589: movaps xmmword ptr [eax - 0x20], xmm0 */
    lf_store_ps((eax + 0xFFFFFFE0u), &xm0);
    /* 3858D: movaps xmm0, xmmword ptr [eax - 0x60] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFA0u));
    /* 38591: movaps xmmword ptr [eax - 0x10], xmm0 */
    lf_store_ps((eax + 0xFFFFFFF0u), &xm0);
    /* 38595: movaps xmm0, xmmword ptr [eax - 0x50] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFB0u));
    /* 38599: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 3859C: movaps xmm0, xmmword ptr [eax - 0x40] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFC0u));
    /* 385A0: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 385A4: mov ebx, dword ptr [eax - 0x30] */
    ebx = U32((eax + 0xFFFFFFD0u), 0);
    /* 385A7: mov dword ptr [eax + 0x20], ebx */
    U32((eax + 0x20u), 0) = (uint32_t)(ebx);
    /* 385AA: movaps xmm0, xmmword ptr [eax - 0xc0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFF40u));
    /* 385B1: movaps xmmword ptr [eax - 0x70], xmm0 */
    lf_store_ps((eax + 0xFFFFFF90u), &xm0);
    /* 385B5: movaps xmm0, xmmword ptr [eax - 0xb0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFF50u));
    /* 385BC: movaps xmmword ptr [eax - 0x60], xmm0 */
    lf_store_ps((eax + 0xFFFFFFA0u), &xm0);
    /* 385C0: movaps xmm0, xmmword ptr [eax - 0xa0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFF60u));
    /* 385C7: movaps xmmword ptr [eax - 0x50], xmm0 */
    lf_store_ps((eax + 0xFFFFFFB0u), &xm0);
    /* 385CB: movaps xmm0, xmmword ptr [eax - 0x90] */
    lf_load_ps(&xm0, (eax + 0xFFFFFF70u));
    /* 385D2: movaps xmmword ptr [eax - 0x40], xmm0 */
    lf_store_ps((eax + 0xFFFFFFC0u), &xm0);
    /* 385D6: mov ebx, dword ptr [eax - 0x80] */
    ebx = U32((eax + 0xFFFFFF80u), 0);
    /* 385D9: mov dword ptr [eax - 0x30], ebx */
    U32((eax + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 385DC: movaps xmm0, xmmword ptr [eax - 0x110] */
    lf_load_ps(&xm0, (eax + 0xFFFFFEF0u));
    /* 385E3: movaps xmmword ptr [eax - 0xc0], xmm0 */
    lf_store_ps((eax + 0xFFFFFF40u), &xm0);
    /* 385EA: movaps xmm0, xmmword ptr [eax - 0x100] */
    lf_load_ps(&xm0, (eax + 0xFFFFFF00u));
    /* 385F1: movaps xmmword ptr [eax - 0xb0], xmm0 */
    lf_store_ps((eax + 0xFFFFFF50u), &xm0);
    /* 385F8: movaps xmm0, xmmword ptr [eax - 0xf0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFF10u));
    /* 385FF: movaps xmmword ptr [eax - 0xa0], xmm0 */
    lf_store_ps((eax + 0xFFFFFF60u), &xm0);
    /* 38606: movaps xmm0, xmmword ptr [eax - 0xe0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFF20u));
    /* 3860D: movaps xmmword ptr [eax - 0x90], xmm0 */
    lf_store_ps((eax + 0xFFFFFF70u), &xm0);
    /* 38614: mov ebx, dword ptr [eax - 0xd0] */
    ebx = U32((eax + 0xFFFFFF30u), 0);
    /* 3861A: mov dword ptr [eax - 0x80], ebx */
    U32((eax + 0xFFFFFF80u), 0) = (uint32_t)(ebx);
    /* 3861D: movaps xmm0, xmmword ptr [eax - 0x160] */
    lf_load_ps(&xm0, (eax + 0xFFFFFEA0u));
    /* 38624: movaps xmmword ptr [eax - 0x110], xmm0 */
    lf_store_ps((eax + 0xFFFFFEF0u), &xm0);
    /* 3862B: movaps xmm0, xmmword ptr [eax - 0x150] */
    lf_load_ps(&xm0, (eax + 0xFFFFFEB0u));
    /* 38632: movaps xmmword ptr [eax - 0x100], xmm0 */
    lf_store_ps((eax + 0xFFFFFF00u), &xm0);
    /* 38639: movaps xmm0, xmmword ptr [eax - 0x140] */
    lf_load_ps(&xm0, (eax + 0xFFFFFEC0u));
    /* 38640: movaps xmmword ptr [eax - 0xf0], xmm0 */
    lf_store_ps((eax + 0xFFFFFF10u), &xm0);
    /* 38647: movaps xmm0, xmmword ptr [eax - 0x130] */
    lf_load_ps(&xm0, (eax + 0xFFFFFED0u));
    /* 3864E: movaps xmmword ptr [eax - 0xe0], xmm0 */
    lf_store_ps((eax + 0xFFFFFF20u), &xm0);
    /* 38655: mov ebx, dword ptr [eax - 0x120] */
    ebx = U32((eax + 0xFFFFFEE0u), 0);
    /* 3865B: mov dword ptr [eax - 0xd0], ebx */
    U32((eax + 0xFFFFFF30u), 0) = (uint32_t)(ebx);
    /* 38661: movaps xmm0, xmmword ptr [eax - 0x1b0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFE50u));
    /* 38668: movaps xmmword ptr [eax - 0x160], xmm0 */
    lf_store_ps((eax + 0xFFFFFEA0u), &xm0);
    /* 3866F: movaps xmm0, xmmword ptr [eax - 0x1a0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFE60u));
    /* 38676: movaps xmmword ptr [eax - 0x150], xmm0 */
    lf_store_ps((eax + 0xFFFFFEB0u), &xm0);
    /* 3867D: movaps xmm0, xmmword ptr [eax - 0x190] */
    lf_load_ps(&xm0, (eax + 0xFFFFFE70u));
    /* 38684: movaps xmmword ptr [eax - 0x140], xmm0 */
    lf_store_ps((eax + 0xFFFFFEC0u), &xm0);
    /* 3868B: movaps xmm0, xmmword ptr [eax - 0x180] */
    lf_load_ps(&xm0, (eax + 0xFFFFFE80u));
    /* 38692: movaps xmmword ptr [eax - 0x130], xmm0 */
    lf_store_ps((eax + 0xFFFFFED0u), &xm0);
    /* 38699: mov ebx, dword ptr [eax - 0x170] */
    ebx = U32((eax + 0xFFFFFE90u), 0);
    /* 3869F: mov dword ptr [eax - 0x120], ebx */
    U32((eax + 0xFFFFFEE0u), 0) = (uint32_t)(ebx);
    /* 386A5: movaps xmm0, xmmword ptr [eax - 0x200] */
    lf_load_ps(&xm0, (eax + 0xFFFFFE00u));
    /* 386AC: movaps xmmword ptr [eax - 0x1b0], xmm0 */
    lf_store_ps((eax + 0xFFFFFE50u), &xm0);
    /* 386B3: movaps xmm0, xmmword ptr [eax - 0x1f0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFE10u));
    /* 386BA: movaps xmmword ptr [eax - 0x1a0], xmm0 */
    lf_store_ps((eax + 0xFFFFFE60u), &xm0);
    /* 386C1: movaps xmm0, xmmword ptr [eax - 0x1e0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFE20u));
    /* 386C8: movaps xmmword ptr [eax - 0x190], xmm0 */
    lf_store_ps((eax + 0xFFFFFE70u), &xm0);
    /* 386CF: movaps xmm0, xmmword ptr [eax - 0x1d0] */
    lf_load_ps(&xm0, (eax + 0xFFFFFE30u));
    /* 386D6: movaps xmmword ptr [eax - 0x180], xmm0 */
    lf_store_ps((eax + 0xFFFFFE80u), &xm0);
    /* 386DD: mov ebx, dword ptr [eax - 0x1c0] */
    ebx = U32((eax + 0xFFFFFE40u), 0);
    /* 386E3: mov dword ptr [eax - 0x170], ebx */
    U32((eax + 0xFFFFFE90u), 0) = (uint32_t)(ebx);
    /* 386E9: movaps xmm0, xmmword ptr [eax - 0x250] */
    lf_load_ps(&xm0, (eax + 0xFFFFFDB0u));
    /* 386F0: movaps xmmword ptr [eax - 0x200], xmm0 */
    lf_store_ps((eax + 0xFFFFFE00u), &xm0);
    /* 386F7: movaps xmm0, xmmword ptr [eax - 0x240] */
    lf_load_ps(&xm0, (eax + 0xFFFFFDC0u));
    /* 386FE: movaps xmmword ptr [eax - 0x1f0], xmm0 */
    lf_store_ps((eax + 0xFFFFFE10u), &xm0);
    /* 38705: movaps xmm0, xmmword ptr [eax - 0x230] */
    lf_load_ps(&xm0, (eax + 0xFFFFFDD0u));
    /* 3870C: movaps xmmword ptr [eax - 0x1e0], xmm0 */
    lf_store_ps((eax + 0xFFFFFE20u), &xm0);
    /* 38713: movaps xmm0, xmmword ptr [eax - 0x220] */
    lf_load_ps(&xm0, (eax + 0xFFFFFDE0u));
    /* 3871A: movaps xmmword ptr [eax - 0x1d0], xmm0 */
    lf_store_ps((eax + 0xFFFFFE30u), &xm0);
    /* 38721: mov ebx, dword ptr [eax - 0x210] */
    ebx = U32((eax + 0xFFFFFDF0u), 0);
    /* 38727: mov dword ptr [eax - 0x1c0], ebx */
    U32((eax + 0xFFFFFE40u), 0) = (uint32_t)(ebx);
    /* 3872D: sub eax, 0x280 */
    eax = lf_sub(&fl, eax, 0x280u, 0xFFFFFFFFu, 0x80000000u);
    /* 38732: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38733: jne 0x38560 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_38560; }
    /* 38739: mov eax, ecx */
    eax = ecx;
    /* 3873B: imul eax, eax, 0x5a0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x5A0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 38741: add eax, 0x549690 */
    eax = lf_add(&fl, eax, 0x549690u, 0xFFFFFFFFu, 0x80000000u);
    /* 38746: mov esi, edi */
    esi = edi;
    /* 38748: jmp 0x38750 */
    goto L_38750;
L_38750: ;
    /* 38750: movaps xmm0, xmmword ptr [eax - 0x20] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFE0u));
    /* 38754: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 38758: movaps xmm0, xmmword ptr [eax - 0x10] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFF0u));
    /* 3875C: movaps xmmword ptr [eax + 0x40], xmm0 */
    lf_store_ps((eax + 0x40u), &xm0);
    /* 38760: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 38763: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* 38767: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 3876B: movaps xmmword ptr [eax + 0x60], xmm0 */
    lf_store_ps((eax + 0x60u), &xm0);
    /* 3876F: mov ebx, dword ptr [eax + 0x20] */
    ebx = U32((eax + 0x20u), 0);
    /* 38772: mov dword ptr [eax + 0x70], ebx */
    U32((eax + 0x70u), 0) = (uint32_t)(ebx);
    /* 38775: sub eax, 0x50 */
    eax = lf_sub(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 38778: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38779: jne 0x38750 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_38750; }
    /* 3877B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_3877D: ;
    /* 3877D: cmp byte ptr [0x4d577c], bl */
    (void)lf_sub(&fl, U8(0x004D577Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 38783: movaps xmmword ptr [edx + 0x549670], xmm4 */
    lf_store_ps((edx + 0x549670u), &xm4);
    /* 3878A: movaps xmmword ptr [edx + 0x549680], xmm5 */
    lf_store_ps((edx + 0x549680u), &xm5);
    /* 38791: movaps xmmword ptr [edx + 0x549690], xmm3 */
    lf_store_ps((edx + 0x549690u), &xm3);
    /* 38798: movaps xmmword ptr [edx + 0x5496a0], xmm6 */
    lf_store_ps((edx + 0x5496A0u), &xm6);
    /* 3879F: movss dword ptr [edx + 0x5496b0], xmm1 */
    U32((edx + 0x5496B0u), 0) = xm1.u[0];
    /* 387A7: je 0x387b5 */
    if (CC_E(fl)) goto L_387B5;
    /* 387A9: cmp byte ptr [0x4a4f50], bl */
    (void)lf_sub(&fl, U8(0x004A4F50u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 387AF: jne 0x38892 */
    if (CC_NE(fl)) goto L_38892;
L_387B5: ;
    /* 387B5: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 387BB: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 387C3: lea eax, [edx + 0x549750] */
    eax = (edx + 0x549750u);
    /* 387C9: mov edx, 2 */
    edx = 0x2u;
    /* 387CE: mov edi, edi */
    edi = edi;
L_387D0: ;
    /* 387D0: movss xmm1, dword ptr [eax - 0x50] */
    xm1.u[0] = U32((eax + 0xFFFFFFB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 387D5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 387D9: movss dword ptr [eax - 0x50], xmm1 */
    U32((eax + 0xFFFFFFB0u), 0) = xm1.u[0];
    /* 387DE: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 387E2: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 387E6: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 387EA: movss xmm1, dword ptr [eax + 0x50] */
    xm1.u[0] = U32((eax + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 387EF: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 387F3: movss dword ptr [eax + 0x50], xmm1 */
    U32((eax + 0x50u), 0) = xm1.u[0];
    /* 387F8: movss xmm1, dword ptr [eax + 0xa0] */
    xm1.u[0] = U32((eax + 0xA0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 38800: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 38804: movss dword ptr [eax + 0xa0], xmm1 */
    U32((eax + 0xA0u), 0) = xm1.u[0];
    /* 3880C: movss xmm1, dword ptr [eax + 0xf0] */
    xm1.u[0] = U32((eax + 0xF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 38814: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 38818: movss dword ptr [eax + 0xf0], xmm1 */
    U32((eax + 0xF0u), 0) = xm1.u[0];
    /* 38820: movss xmm1, dword ptr [eax + 0x140] */
    xm1.u[0] = U32((eax + 0x140u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 38828: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 3882C: movss dword ptr [eax + 0x140], xmm1 */
    U32((eax + 0x140u), 0) = xm1.u[0];
    /* 38834: movss xmm1, dword ptr [eax + 0x190] */
    xm1.u[0] = U32((eax + 0x190u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3883C: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 38840: movss dword ptr [eax + 0x190], xmm1 */
    U32((eax + 0x190u), 0) = xm1.u[0];
    /* 38848: movss xmm1, dword ptr [eax + 0x1e0] */
    xm1.u[0] = U32((eax + 0x1E0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 38850: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 38854: movss dword ptr [eax + 0x1e0], xmm1 */
    U32((eax + 0x1E0u), 0) = xm1.u[0];
    /* 3885C: add eax, 0x280 */
    eax = lf_add(&fl, eax, 0x280u, 0xFFFFFFFFu, 0x80000000u);
    /* 38861: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38862: jne 0x387d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_387D0; }
    /* 38868: imul ecx, ecx, 0x5a0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x5A0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3886E: add ecx, 0x549c00 */
    ecx = lf_add(&fl, ecx, 0x549C00u, 0xFFFFFFFFu, 0x80000000u);
    /* 38874: mov eax, edi */
    eax = edi;
    /* 38876: jmp 0x38880 */
    goto L_38880;
L_38880: ;
    /* 38880: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 38884: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 38888: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 3888C: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 3888F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38890: jne 0x38880 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_38880; }
L_38892: ;
    /* 38892: cmp dword ptr [0x75dde0], ebx */
    (void)lf_sub(&fl, U32(0x0075DDE0u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38898: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3889D: jne 0x388ba */
    if (CC_NE(fl)) goto L_388BA;
    /* 3889F: mov ecx, eax */
    ecx = eax;
    /* 388A1: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 388A4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 388A5: mov dword ptr [0x75dde0], edi */
    U32(0x0075DDE0u, 0) = (uint32_t)(edi);
    /* 388AB: mov dword ptr [ecx + 0x75d660], 0xc */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 388B5: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_388BA: ;
    /* 388BA: cmp dword ptr [0x75de00], ebx */
    (void)lf_sub(&fl, U32(0x0075DE00u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 388C0: mov ecx, 4 */
    ecx = 0x4u;
    /* 388C5: mov dword ptr [0x75dbc0], ecx */
    U32(0x0075DBC0u, 0) = (uint32_t)(ecx);
    /* 388CB: jne 0x388e8 */
    if (CC_NE(fl)) goto L_388E8;
    /* 388CD: mov edx, eax */
    edx = eax;
    /* 388CF: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 388D2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 388D3: mov dword ptr [0x75de00], edi */
    U32(0x0075DE00u, 0) = (uint32_t)(edi);
    /* 388D9: mov dword ptr [edx + 0x75d660], 0xe */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xEu);
    /* 388E3: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_388E8: ;
    /* 388E8: cmp dword ptr [0x75de10], ebx */
    (void)lf_sub(&fl, U32(0x0075DE10u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 388EE: mov edx, 2 */
    edx = 0x2u;
    /* 388F3: mov dword ptr [0x75dbe0], edx */
    U32(0x0075DBE0u, 0) = (uint32_t)(edx);
    /* 388F9: jne 0x38916 */
    if (CC_NE(fl)) goto L_38916;
    /* 388FB: mov esi, eax */
    esi = eax;
    /* 388FD: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 38900: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38901: mov dword ptr [0x75de10], edi */
    U32(0x0075DE10u, 0) = (uint32_t)(edi);
    /* 38907: mov dword ptr [esi + 0x75d660], 0xf */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xFu);
    /* 38911: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38916: ;
    /* 38916: cmp dword ptr [0x75de20], ebx */
    (void)lf_sub(&fl, U32(0x0075DE20u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3891C: mov dword ptr [0x75dbf0], ebx */
    U32(0x0075DBF0u, 0) = (uint32_t)(ebx);
    /* 38922: jne 0x3893f */
    if (CC_NE(fl)) goto L_3893F;
    /* 38924: mov esi, eax */
    esi = eax;
    /* 38926: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 38929: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3892A: mov dword ptr [0x75de20], edi */
    U32(0x0075DE20u, 0) = (uint32_t)(edi);
    /* 38930: mov dword ptr [esi + 0x75d660], 0x10 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 3893A: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3893F: ;
    /* 3893F: cmp dword ptr [0x75de40], ebx */
    (void)lf_sub(&fl, U32(0x0075DE40u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38945: mov dword ptr [0x75dc00], ecx */
    U32(0x0075DC00u, 0) = (uint32_t)(ecx);
    /* 3894B: jne 0x38968 */
    if (CC_NE(fl)) goto L_38968;
    /* 3894D: mov esi, eax */
    esi = eax;
    /* 3894F: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 38952: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38953: mov dword ptr [0x75de40], edi */
    U32(0x0075DE40u, 0) = (uint32_t)(edi);
    /* 38959: mov dword ptr [esi + 0x75d660], 0x12 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x12u);
    /* 38963: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38968: ;
    /* 38968: mov dword ptr [0x75dc20], edx */
    U32(0x0075DC20u, 0) = (uint32_t)(edx);
    /* 3896E: cmp dword ptr [0x75de50], ebx */
    (void)lf_sub(&fl, U32(0x0075DE50u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38974: jne 0x38991 */
    if (CC_NE(fl)) goto L_38991;
    /* 38976: mov edx, eax */
    edx = eax;
    /* 38978: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3897B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3897C: mov dword ptr [0x75de50], edi */
    U32(0x0075DE50u, 0) = (uint32_t)(edi);
    /* 38982: mov dword ptr [edx + 0x75d660], 0x13 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x13u);
    /* 3898C: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38991: ;
    /* 38991: cmp dword ptr [0x75ddd0], ebx */
    (void)lf_sub(&fl, U32(0x0075DDD0u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38997: mov dword ptr [0x75dc30], ebx */
    U32(0x0075DC30u, 0) = (uint32_t)(ebx);
    /* 3899D: jne 0x389ba */
    if (CC_NE(fl)) goto L_389BA;
    /* 3899F: mov edx, eax */
    edx = eax;
    /* 389A1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 389A4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 389A5: mov dword ptr [0x75ddd0], edi */
    U32(0x0075DDD0u, 0) = (uint32_t)(edi);
    /* 389AB: mov dword ptr [edx + 0x75d660], 0xb */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 389B5: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_389BA: ;
    /* 389BA: mov dword ptr [0x75dbb0], ecx */
    U32(0x0075DBB0u, 0) = (uint32_t)(ecx);
    /* 389C0: cmp dword ptr [0x75dd20], ebx */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 389C6: jne 0x389df */
    if (CC_NE(fl)) goto L_389DF;
    /* 389C8: mov ecx, eax */
    ecx = eax;
    /* 389CA: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 389CD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 389CE: mov dword ptr [0x75dd20], edi */
    U32(0x0075DD20u, 0) = (uint32_t)(edi);
    /* 389D4: mov dword ptr [ecx + 0x75d660], ebx */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(ebx);
    /* 389DA: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_389DF: ;
    /* 389DF: cmp dword ptr [0x75dd30], ebx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 389E5: mov ecx, 3 */
    ecx = 0x3u;
    /* 389EA: mov dword ptr [0x75db00], ecx */
    U32(0x0075DB00u, 0) = (uint32_t)(ecx);
    /* 389F0: jne 0x38a09 */
    if (CC_NE(fl)) goto L_38A09;
    /* 389F2: mov edx, eax */
    edx = eax;
    /* 389F4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 389F7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 389F8: mov dword ptr [0x75dd30], edi */
    U32(0x0075DD30u, 0) = (uint32_t)(edi);
    /* 389FE: mov dword ptr [edx + 0x75d660], edi */
    U32((edx + 0x75D660u), 0) = (uint32_t)(edi);
    /* 38A04: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38A09: ;
    /* 38A09: cmp dword ptr [0x75e02c], ebx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38A0F: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 38A14: mov dword ptr [0x75db10], ecx */
    U32(0x0075DB10u, 0) = (uint32_t)(ecx);
    /* 38A1A: jne 0x38a33 */
    if (CC_NE(fl)) goto L_38A33;
    /* 38A1C: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 38A27: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38A28: mov dword ptr [0x75e02c], edi */
    U32(0x0075E02Cu, 0) = (uint32_t)(edi);
    /* 38A2E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38A33: ;
    /* 38A33: cmp dword ptr [0x75e030], ebx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38A39: mov dword ptr [0x75d94c], edi */
    U32(0x0075D94Cu, 0) = (uint32_t)(edi);
    /* 38A3F: jne 0x38a58 */
    if (CC_NE(fl)) goto L_38A58;
    /* 38A41: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 38A4C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38A4D: mov dword ptr [0x75e030], edi */
    U32(0x0075E030u, 0) = (uint32_t)(edi);
    /* 38A53: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38A58: ;
    /* 38A58: cmp dword ptr [0x75e040], ebx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38A5E: mov dword ptr [0x75d950], ebx */
    U32(0x0075D950u, 0) = (uint32_t)(ebx);
    /* 38A64: jne 0x38a7d */
    if (CC_NE(fl)) goto L_38A7D;
    /* 38A66: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 38A71: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38A72: mov dword ptr [0x75e040], edi */
    U32(0x0075E040u, 0) = (uint32_t)(edi);
    /* 38A78: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38A7D: ;
    /* 38A7D: cmp dword ptr [0x75e17c], ebx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38A83: mov dword ptr [0x75d960], ebx */
    U32(0x0075D960u, 0) = (uint32_t)(ebx);
    /* 38A89: jne 0x38aa2 */
    if (CC_NE(fl)) goto L_38AA2;
    /* 38A8B: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 38A96: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38A97: mov dword ptr [0x75e17c], edi */
    U32(0x0075E17Cu, 0) = (uint32_t)(edi);
    /* 38A9D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38AA2: ;
    /* 38AA2: cmp dword ptr [0x75e038], ebx */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38AA8: mov dword ptr [0x75da9c], edi */
    U32(0x0075DA9Cu, 0) = (uint32_t)(edi);
    /* 38AAE: jne 0x38ac7 */
    if (CC_NE(fl)) goto L_38AC7;
    /* 38AB0: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 38ABB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38ABC: mov dword ptr [0x75e038], edi */
    U32(0x0075E038u, 0) = (uint32_t)(edi);
    /* 38AC2: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38AC7: ;
    /* 38AC7: cmp dword ptr [0x75e03c], ebx */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38ACD: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 38AD7: jne 0x38af0 */
    if (CC_NE(fl)) goto L_38AF0;
    /* 38AD9: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 38AE4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38AE5: mov dword ptr [0x75e03c], edi */
    U32(0x0075E03Cu, 0) = (uint32_t)(edi);
    /* 38AEB: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38AF0: ;
    /* 38AF0: cmp dword ptr [0x75e068], ebx */
    (void)lf_sub(&fl, U32(0x0075E068u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 38AF6: mov dword ptr [0x75d95c], edi */
    U32(0x0075D95Cu, 0) = (uint32_t)(edi);
    /* 38AFC: jne 0x38b15 */
    if (CC_NE(fl)) goto L_38B15;
    /* 38AFE: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 38B09: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38B0A: mov dword ptr [0x75e068], edi */
    U32(0x0075E068u, 0) = (uint32_t)(edi);
    /* 38B10: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38B15: ;
    /* 38B15: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 38B18: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 38B1D: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 38B23: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 38B29: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 38B2F: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 38B35: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 38B3B: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 38B41: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 38B47: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 38B4D: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 38B53: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 38B59: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 38B5F: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 38B65: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 38B6D: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 38B77: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 38B7D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 38B83: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 38B89: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 38B8F: lea edi, [eax + 0xde0] */
    edi = (eax + 0xDE0u);
    /* 38B95: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 38B9A: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 38B9E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 38BA0: or dword ptr [0x35fef0], 0x200 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0x200u, 0xFFFFFFFFu, 0x80000000u));
    /* 38BAA: lea edi, [eax + 0xc60] */
    edi = (eax + 0xC60u);
    /* 38BB0: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 38BB5: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 38BB9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 38BBB: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 38BC1: or edx, 0xff0200 */
    edx = lf_logic(&fl, edx | 0xFF0200u, 0xFFFFFFFFu, 0x80000000u);
    /* 38BC7: push 0x142 */
    esp -= 4;
    P_U32(esp, 0) = 0x142u;
    /* 38BCC: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 38BD2: call 0x34fa70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034FA70)(P_U32(esp, 0));
    esp += 4;
    /* 38BD7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 38BD8: call 0x34eb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034EB30)(P_U32(esp, 0));
    esp += 4;
    /* 38BDD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 38BDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 38BDF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 38BE0: mov esp, ebp */
    esp = ebp;
    /* 38BE2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 38BE3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
