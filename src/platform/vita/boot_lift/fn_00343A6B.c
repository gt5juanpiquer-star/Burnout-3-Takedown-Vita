/* 0x00343A6B — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003415EE(void);
extern void fn_003437C3(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00343A6B(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8288);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_343A6B: ;
    /* 343A6B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A6C: mov ebp, esp */
    ebp = esp;
    /* 343A6E: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 343A71: or dword ptr [ebp - 0xc], 0xffffffff */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 343A75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A76: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 343A79: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 343A7C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343A7D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 343A7F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343A81: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 343A84: je 0x343b31 */
    if (CC_E(fl)) goto L_343B31;
    /* 343A8A: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 343A8D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343A8F: cmp dword ptr [ecx + 0x14], eax */
    (void)lf_sub(&fl, U32((ecx + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343A92: jne 0x343b31 */
    if (CC_NE(fl)) goto L_343B31;
    /* 343A98: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 343A9B: cmp dword ptr [ecx + 0x14], eax */
    (void)lf_sub(&fl, U32((ecx + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343A9E: jne 0x343b31 */
    if (CC_NE(fl)) goto L_343B31;
    /* 343AA4: cmp dword ptr [esi + 4], eax */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343AA7: je 0x343aaf */
    if (CC_E(fl)) goto L_343AAF;
    /* 343AA9: cmp byte ptr [edi + 0x2b], 3 */
    (void)lf_sub(&fl, U8((edi + 0x2Bu), 0), 0x3u, 0xFFu, 0x80u);
    /* 343AAD: jne 0x343ac4 */
    if (CC_NE(fl)) goto L_343AC4;
L_343AAF: ;
    /* 343AAF: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 343AB2: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 343AB5: and eax, 0xfffffff8 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 343AB8: lea eax, [eax*8 + 0x308] */
    eax = (eax * 8 + 0x308u);
    /* 343ABF: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 343AC2: jmp 0x343acb */
    goto L_343ACB;
L_343AC4: ;
    /* 343AC4: mov dword ptr [ebp - 8], 0x610 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x610u);
L_343ACB: ;
    /* 343ACB: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 343AD0: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 343AD2: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343AD5: mov ecx, dword ptr [edx + 0x1dc] */
    ecx = U32((edx + 0x1DCu), 0);
    /* 343ADB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343ADC: mov ebx, dword ptr [esi + 0x2c] */
    ebx = U32((esi + 0x2Cu), 0);
    /* 343ADF: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 343AE2: mov eax, ebx */
    eax = ebx;
    /* 343AE4: add ecx, 0xc8 */
    ecx = lf_add(&fl, ecx, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 343AEA: sub eax, dword ptr [ebp + 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 343AED: jns 0x343af2 */
    if (CC_NS(fl)) goto L_343AF2;
    /* 343AEF: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_343AF2: ;
    /* 343AF2: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 343AF4: jns 0x343b02 */
    if (CC_NS(fl)) goto L_343B02;
    /* 343AF6: mov eax, dword ptr [edx + 0x1d8] */
    eax = U32((edx + 0x1D8u), 0);
    /* 343AFC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 343AFD: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 343B00: jmp 0x343b30 */
    goto L_343B30;
L_343B02: ;
    /* 343B02: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 343B05: imul eax, eax, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 343B0B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 343B0D: div dword ptr [esi + 0x28] */
    { uint32_t lf_d = U32((esi + 0x28u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 343B10: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B12: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 343B14: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 343B17: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 343B19: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 343B1C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 343B1E: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 343B21: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343B24: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 343B27: call 0x3437c3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003437C3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343B2C: mov byte ptr [edi + 0x2b], 0 */
    U8((edi + 0x2Bu), 0) = (uint8_t)(0x0u);
L_343B30: ;
    /* 343B30: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_343B31: ;
    /* 343B31: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B34: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343B37: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 343B3A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B3B: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343B40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 343B41: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 343B42: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 343B43: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
