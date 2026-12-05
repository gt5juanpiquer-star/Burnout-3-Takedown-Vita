/* 0x00246658 — elevado automáticamente de 263 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _gmtime [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
extern void fn_002486F7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00246658(uint32_t a_s0)
{
    XB_COV(6437);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_246658: ;
    /* 246658: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24665C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24665D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24665E: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 246660: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246661: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 246663: call 0x2486f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002486F7)();
    /* 246668: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24666A: mov edi, eax */
    edi = eax;
    /* 24666C: jge 0x246675 */
    if (CC_GE(fl)) goto L_246675;
    /* 24666E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246670: jmp 0x24675b */
    goto L_24675B;
L_246675: ;
    /* 246675: cmp dword ptr [edi + 0x44], 0 */
    (void)lf_sub(&fl, U32((edi + 0x44u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246679: jne 0x24668f */
    if (CC_NE(fl)) goto L_24668F;
    /* 24667B: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 24667D: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 246682: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246684: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246685: mov dword ptr [edi + 0x44], eax */
    U32((edi + 0x44u), 0) = (uint32_t)(eax);
    /* 246688: mov ecx, 0x41d66c */
    ecx = 0x41D66Cu;
    /* 24668D: je 0x246692 */
    if (CC_E(fl)) goto L_246692;
L_24668F: ;
    /* 24668F: mov ecx, dword ptr [edi + 0x44] */
    ecx = U32((edi + 0x44u), 0);
L_246692: ;
    /* 246692: mov eax, esi */
    eax = esi;
    /* 246694: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 246695: mov edi, 0x7861f80 */
    edi = 0x7861F80u;
    /* 24669A: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24669C: mov edx, eax */
    edx = eax;
    /* 24669E: imul edx, edx, 0xf879e080 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xF879E080u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2466A4: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2466A6: lea edx, [eax*4 + 0x46] */
    edx = (eax * 4 + 0x46u);
    /* 2466AD: mov eax, 0x1e13380 */
    eax = 0x1E13380u;
    /* 2466B2: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2466B4: jl 0x2466d1 */
    if (CC_L(fl)) goto L_2466D1;
    /* 2466B6: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2466B8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2466B9: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2466BB: jl 0x2466d1 */
    if (CC_L(fl)) goto L_2466D1;
    /* 2466BD: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2466BF: mov eax, 0x1e28500 */
    eax = 0x1E28500u;
    /* 2466C4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2466C5: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2466C7: jl 0x2466ce */
    if (CC_L(fl)) goto L_2466CE;
    /* 2466C9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2466CA: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2466CC: jmp 0x2466d1 */
    goto L_2466D1;
L_2466CE: ;
    /* 2466CE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2466D0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2466D1: ;
    /* 2466D1: mov eax, esi */
    eax = esi;
    /* 2466D3: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 2466D6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2466D7: mov edi, 0x15180 */
    edi = 0x15180u;
    /* 2466DC: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2466DE: mov edi, 0x3c6d40 */
    edi = 0x3C6D40u;
    /* 2466E3: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2466E6: imul eax, eax, 0xfffeae80 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFFFEAE80u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2466EC: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2466EE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2466F0: jne 0x2466f7 */
    if (CC_NE(fl)) goto L_2466F7;
    /* 2466F2: mov edi, 0x3c6d74 */
    edi = 0x3C6D74u;
L_2466F7: ;
    /* 2466F7: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 2466FA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2466FC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2466FD: cmp dword ptr [edi + 4], eax */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246700: jge 0x24670a */
    if (CC_GE(fl)) goto L_24670A;
    /* 246702: mov ebx, eax */
    ebx = eax;
L_246704: ;
    /* 246704: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246705: cmp dword ptr [edi + edx*4], ebx */
    (void)lf_sub(&fl, U32((edi + edx * 4), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 246708: jl 0x246704 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_246704; }
L_24670A: ;
    /* 24670A: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24670B: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 24670E: sub eax, dword ptr [edi + edx*4] */
    eax = lf_sub(&fl, eax, U32((edi + edx * 4), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 246711: mov edi, 0x15180 */
    edi = 0x15180u;
    /* 246716: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 246719: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 24671D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 24671F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 246720: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 246722: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 246724: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 246725: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 246727: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24672A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24672B: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24672D: mov eax, esi */
    eax = esi;
    /* 24672F: mov edi, 0xe10 */
    edi = 0xE10u;
    /* 246734: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 246737: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 246738: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24673A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24673B: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 24673E: imul eax, eax, 0xfffff1f0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFFFFF1F0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 246744: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246746: mov eax, esi */
    eax = esi;
    /* 246748: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 246749: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24674B: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 24674E: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 246751: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246753: and dword ptr [ecx + 0x20], 0 */
    U32((ecx + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 246757: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 246759: mov eax, ecx */
    eax = ecx;
L_24675B: ;
    /* 24675B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24675C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24675D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24675E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
