/* 0x001696D0 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00168020(void);
extern void fn_001D246C(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001696D0(uint32_t eax, uint32_t edx, uint32_t edi)
{
    XB_COV(3436);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1696D0: ;
    /* 1696D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1696D1: mov ebp, esp */
    ebp = esp;
    /* 1696D3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1696D6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1696D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1696DA: mov esi, eax */
    esi = eax;
    /* 1696DC: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1696E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1696E1: call 0x1d246c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D246C)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 1696E6: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1696EA: mov eax, dword ptr [esi + 0xc34] */
    eax = U32((esi + 0xC34u), 0);
    /* 1696F0: mov eax, dword ptr [eax*4 + 0x73a558] */
    eax = U32((eax * 4 + 0x73A558u), 0);
    /* 1696F7: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* 1696FA: mov ecx, edx */
    ecx = edx;
    /* 1696FC: not ecx */
    ecx = ~ecx;
    /* 1696FE: mov eax, ecx */
    eax = ecx;
    /* 169700: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 169703: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 169706: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 169708: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16970A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16970C: mov ecx, 0xc */
    ecx = 0xCu;
    /* 169711: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 169713: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 169715: mov byte ptr [esi + 0x408], dl */
    U8((esi + 0x408u), 0) = (uint8_t)(LO8(edx));
    /* 16971B: mov byte ptr [esi + 0x448], dl */
    U8((esi + 0x448u), 0) = (uint8_t)(LO8(edx));
    /* 169721: mov byte ptr [esi + 0x488], dl */
    U8((esi + 0x488u), 0) = (uint8_t)(LO8(edx));
    /* 169727: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 16972C: mov eax, dword ptr [esi + 0xa80] */
    eax = U32((esi + 0xA80u), 0);
    /* 169732: movss xmm0, dword ptr [0x392964] */
    xm0.u[0] = U32(0x00392964u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16973A: mov dword ptr [esi + 0xa90], 0x11 */
    U32((esi + 0xA90u), 0) = (uint32_t)(0x11u);
    /* 169744: mov dword ptr [esi + 0xa94], 0x12 */
    U32((esi + 0xA94u), 0) = (uint32_t)(0x12u);
    /* 16974E: mov dword ptr [esi + 0xaa0], 3 */
    U32((esi + 0xAA0u), 0) = (uint32_t)(0x3u);
    /* 169758: mov dword ptr [esi + 0xaa4], 1 */
    U32((esi + 0xAA4u), 0) = (uint32_t)(0x1u);
    /* 169762: movss dword ptr [esi + 0xa88], xmm0 */
    U32((esi + 0xA88u), 0) = xm0.u[0];
    /* 16976A: mov edx, dword ptr [eax + 0xc2c] */
    edx = U32((eax + 0xC2Cu), 0);
    /* 169770: mov dword ptr [esi + 0xa84], edx */
    U32((esi + 0xA84u), 0) = (uint32_t)(edx);
    /* 169776: and dword ptr [eax + 0xc20], 0xfffdffff */
    U32((eax + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xC20u), 0) & 0xFFFDFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 169780: mov ecx, dword ptr [eax + 0xc24] */
    ecx = U32((eax + 0xC24u), 0);
    /* 169786: mov dword ptr [eax + 0xc24], ecx */
    U32((eax + 0xC24u), 0) = (uint32_t)(ecx);
    /* 16978C: mov esi, dword ptr [esi + 0xa80] */
    esi = U32((esi + 0xA80u), 0);
    /* 169792: mov al, byte ptr [esi + 0xc44] */
    SET_LO8(eax, U8((esi + 0xC44u), 0));
    /* 169798: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16979A: je 0x1697ae */
    if (CC_E(fl)) goto L_1697AE;
    /* 16979C: mov ecx, dword ptr [esi + 0x2c8] */
    ecx = U32((esi + 0x2C8u), 0);
    /* 1697A2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1697A4: lea eax, [esi + 0x250] */
    eax = (esi + 0x250u);
    /* 1697AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1697AB: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1697AE: ;
    /* 1697AE: mov eax, dword ptr [esi + 0xc20] */
    eax = U32((esi + 0xC20u), 0);
    /* 1697B4: mov ecx, dword ptr [esi + 0xc24] */
    ecx = U32((esi + 0xC24u), 0);
    /* 1697BA: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1697BF: mov dword ptr [esi + 0xc20], eax */
    U32((esi + 0xC20u), 0) = (uint32_t)(eax);
    /* 1697C5: mov dword ptr [esi + 0xc24], ecx */
    U32((esi + 0xC24u), 0) = (uint32_t)(ecx);
    /* 1697CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1697CC: mov esp, ebp */
    esp = ebp;
    /* 1697CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1697CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
