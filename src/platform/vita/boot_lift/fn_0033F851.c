/* 0x0033F851 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033CD86(void);
extern void fn_0033E312(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033F851(uint32_t ecx)
{
    XB_COV(8193);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_33F851: ;
    /* 33F851: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F852: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F853: mov esi, ecx */
    esi = ecx;
    /* 33F855: movzx eax, byte ptr [esi + 0xe] */
    eax = U8((esi + 0xEu), 0);
    /* 33F859: mov ecx, dword ptr [esi + 0xacc] */
    ecx = U32((esi + 0xACCu), 0);
    /* 33F85F: mov edx, eax */
    edx = eax;
    /* 33F861: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F863: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F864: mov edi, ecx */
    edi = ecx;
    /* 33F866: mov ebx, 0x130 */
    ebx = 0x130u;
    /* 33F86B: jbe 0x33f87a */
    if (CC_BE(fl)) goto L_33F87A;
L_33F86D: ;
    /* 33F86D: cmp byte ptr [edi + 2], 0 */
    (void)lf_sub(&fl, U8((edi + 0x2u), 0), 0x0u, 0xFFu, 0x80u);
    /* 33F871: je 0x33f878 */
    if (CC_E(fl)) goto L_33F878;
    /* 33F873: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F875: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F876: jne 0x33f86d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33F86D; }
L_33F878: ;
    /* 33F878: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
L_33F87A: ;
    /* 33F87A: jne 0x33f8b2 */
    if (CC_NE(fl)) goto L_33F8B2;
    /* 33F87C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F87E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F880: jbe 0x33f8a0 */
    if (CC_BE(fl)) goto L_33F8A0;
L_33F882: ;
    /* 33F882: cmp byte ptr [ecx + 2], 1 */
    (void)lf_sub(&fl, U8((ecx + 0x2u), 0), 0x1u, 0xFFu, 0x80u);
    /* 33F886: jne 0x33f89b */
    if (CC_NE(fl)) goto L_33F89B;
    /* 33F888: test byte ptr [ecx], 3 */
    (void)lf_logic(&fl, U8((ecx), 0) & 0x3u, 0xFFu, 0x80u);
    /* 33F88B: je 0x33f89b */
    if (CC_E(fl)) goto L_33F89B;
    /* 33F88D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F88F: je 0x33f899 */
    if (CC_E(fl)) goto L_33F899;
    /* 33F891: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 33F894: cmp edx, dword ptr [edi + 0x18] */
    (void)lf_sub(&fl, edx, U32((edi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33F897: jae 0x33f89b */
    if (CC_AE(fl)) goto L_33F89B;
L_33F899: ;
    /* 33F899: mov edi, ecx */
    edi = ecx;
L_33F89B: ;
    /* 33F89B: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F89D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F89E: jne 0x33f882 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33F882; }
L_33F8A0: ;
    /* 33F8A0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F8A2: jne 0x33f8a8 */
    if (CC_NE(fl)) goto L_33F8A8;
    /* 33F8A4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F8A6: jmp 0x33f90b */
    goto L_33F90B;
L_33F8A8: ;
    /* 33F8A8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F8AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F8AB: mov ecx, esi */
    ecx = esi;
    /* 33F8AD: call 0x33e312 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0033E312)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33F8B2: ;
    /* 33F8B2: and dword ptr [edi + 0x34], 0 */
    U32((edi + 0x34u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x34u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33F8B6: or dword ptr [edi + 0x3c], 0xffffffff */
    U32((edi + 0x3Cu), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x3Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 33F8BA: mov dword ptr [edi + 0x40], 0x33f20a */
    U32((edi + 0x40u), 0) = (uint32_t)(0x33F20Au);
    /* 33F8C1: inc word ptr [esi + 0xad6] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0xAD6u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0xAD6u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 33F8C8: cmp word ptr [esi + 0xad6], 0 */
    (void)lf_sub(&fl, U16((esi + 0xAD6u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33F8D0: jne 0x33f8db */
    if (CC_NE(fl)) goto L_33F8DB;
    /* 33F8D2: mov word ptr [esi + 0xad6], 1 */
    U16((esi + 0xAD6u), 0) = (uint16_t)(0x1u);
L_33F8DB: ;
    /* 33F8DB: mov eax, edi */
    eax = edi;
    /* 33F8DD: sub eax, dword ptr [esi + 0xacc] */
    eax = lf_sub(&fl, eax, U32((esi + 0xACCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33F8E3: mov cx, word ptr [esi + 0xad6] */
    SET_LO16(ecx, U16((esi + 0xAD6u), 0));
    /* 33F8EA: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 33F8EB: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 33F8ED: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 33F8F0: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F8F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F8F4: mov byte ptr [edi + 2], 2 */
    U8((edi + 0x2u), 0) = (uint8_t)(0x2u);
    /* 33F8F8: movzx eax, al */
    eax = LO8(eax);
    /* 33F8FB: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F8FD: bswap ecx */
    ecx = __builtin_bswap32(ecx);
    /* 33F8FF: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 33F902: mov ecx, esi */
    ecx = esi;
    /* 33F904: call 0x33cd86 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD86)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F909: mov eax, edi */
    eax = edi;
L_33F90B: ;
    /* 33F90B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F90C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F90D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33F90E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
