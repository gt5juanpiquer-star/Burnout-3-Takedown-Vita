/* 0x002CE540 — elevado automáticamente de 1007 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD539(void);
extern void fn_002CD54E(void);
extern void fn_002CD563(void);
extern void fn_002CE413(void);
extern void fn_002D0B38(void);
extern void fn_002D0B67(void);
extern void fn_002D0C1C(void);
extern void fn_002D111D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002CE540(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7007);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2CE540: ;
    /* 2CE540: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE541: lea ebp, [esp - 0x70] */
    ebp = (esp + 0xFFFFFF90u);
    /* 2CE545: sub esp, 0xf8 */
    esp = lf_sub(&fl, esp, 0xF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE54B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE54C: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
    /* 2CE54F: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 2CE555: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 2CE558: mov eax, dword ptr [esi + 0xfc] */
    eax = U32((esi + 0xFCu), 0);
    /* 2CE55E: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 2CE561: mov eax, dword ptr [esi + 0x100] */
    eax = U32((esi + 0x100u), 0);
    /* 2CE567: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 2CE56A: mov eax, dword ptr [esi + 0x104] */
    eax = U32((esi + 0x104u), 0);
    /* 2CE570: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE571: mov edi, dword ptr [esi + 0xdc] */
    edi = U32((esi + 0xDCu), 0);
    /* 2CE577: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
    /* 2CE57A: mov eax, edi */
    eax = edi;
    /* 2CE57C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE57F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE581: mov dword ptr [ebp + 0x3c], eax */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 2CE584: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2CE587: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE58A: mov dword ptr [ebp + 0x44], ecx */
    U32((ebp + 0x44u), 0) = (uint32_t)(ecx);
    /* 2CE58D: mov dword ptr [ebp + 0x4c], ecx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 2CE590: mov dword ptr [ebp + 0x40], edi */
    U32((ebp + 0x40u), 0) = (uint32_t)(edi);
    /* 2CE593: ja 0x2ce59e */
    if (CC_A(fl)) goto L_2CE59E;
    /* 2CE595: mov dword ptr [ebp + 0x5c], 8 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(0x8u);
    /* 2CE59C: jmp 0x2ce5a6 */
    goto L_2CE5A6;
L_2CE59E: ;
    /* 2CE59E: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5A0: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5A3: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
L_2CE5A6: ;
    /* 2CE5A6: mov dword ptr [ebp + 0x1c], ecx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2CE5A9: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 2CE5AC: mov ecx, dword ptr [esi + 0x108] */
    ecx = U32((esi + 0x108u), 0);
    /* 2CE5B2: mov edx, edi */
    edx = edi;
    /* 2CE5B4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE5B5: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5B8: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2CE5BD: mov ecx, dword ptr [esi + 0x10c] */
    ecx = U32((esi + 0x10Cu), 0);
    /* 2CE5C3: mov ebx, edi */
    ebx = edi;
    /* 2CE5C5: shl ebx, 5 */
    ebx = lf_shl(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5C8: mov edx, ebx */
    edx = ebx;
    /* 2CE5CA: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2CE5CF: mov ecx, dword ptr [esi + 0x110] */
    ecx = U32((esi + 0x110u), 0);
    /* 2CE5D5: mov edx, ebx */
    edx = ebx;
    /* 2CE5D7: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2CE5DC: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 2CE5DF: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5E1: add eax, 0x400 */
    eax = lf_add(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5E6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5E8: div dword ptr [ebp + 0x5c] */
    { uint32_t lf_d = U32((ebp + 0x5Cu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2CE5EB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5ED: mov ebx, eax */
    ebx = eax;
    /* 2CE5EF: jbe 0x2ce628 */
    if (CC_BE(fl)) goto L_2CE628;
    /* 2CE5F1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5F3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE5F5: mov dword ptr [ebp + 0x78], edi */
    U32((ebp + 0x78u), 0) = (uint32_t)(edi);
L_2CE5F8: ;
    /* 2CE5F8: mov edx, dword ptr [esi + 0x108] */
    edx = U32((esi + 0x108u), 0);
    /* 2CE5FE: mov dword ptr [eax + edx], ebx */
    U32((eax + edx), 0) = (uint32_t)(ebx);
    /* 2CE601: mov edx, dword ptr [esi + 0x108] */
    edx = U32((esi + 0x108u), 0);
    /* 2CE607: mov dword ptr [eax + edx + 0x20], ebx */
    U32((eax + edx + 0x20u), 0) = (uint32_t)(ebx);
    /* 2CE60B: mov edx, dword ptr [esi + 0x10c] */
    edx = U32((esi + 0x10Cu), 0);
    /* 2CE611: mov dword ptr [ecx + edx], ebx */
    U32((ecx + edx), 0) = (uint32_t)(ebx);
    /* 2CE614: mov edx, dword ptr [esi + 0x110] */
    edx = U32((esi + 0x110u), 0);
    /* 2CE61A: mov dword ptr [ecx + edx], ebx */
    U32((ecx + edx), 0) = (uint32_t)(ebx);
    /* 2CE61D: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE620: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE623: dec dword ptr [ebp + 0x78] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x78u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CE626: jne 0x2ce5f8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CE5F8; }
L_2CE628: ;
    /* 2CE628: mov ecx, dword ptr [esi + 0x118] */
    ecx = U32((esi + 0x118u), 0);
    /* 2CE62E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE62F: mov edx, edi */
    edx = edi;
    /* 2CE631: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2CE636: cmp byte ptr [esi + 0xa5], 0 */
    (void)lf_sub(&fl, U8((esi + 0xA5u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CE63D: je 0x2ce64b */
    if (CC_E(fl)) goto L_2CE64B;
    /* 2CE63F: mov ecx, esi */
    ecx = esi;
    /* 2CE641: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE646: mov dword ptr [ebp + 0x58], eax */
    U32((ebp + 0x58u), 0) = (uint32_t)(eax);
    /* 2CE649: jmp 0x2ce64f */
    goto L_2CE64F;
L_2CE64B: ;
    /* 2CE64B: and dword ptr [ebp + 0x58], 0 */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2CE64F: ;
    /* 2CE64F: cmp dword ptr [ebp + 0x58], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE653: jne 0x2ce67b */
    if (CC_NE(fl)) goto L_2CE67B;
    /* 2CE655: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE656: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CE65B: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 2CE65E: lea eax, [eax*4 + 0x2dcb18] */
    eax = (eax * 4 + 0x2DCB18u);
    /* 2CE665: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE666: mov dword ptr [ebp + 0x44], eax */
    U32((ebp + 0x44u), 0) = (uint32_t)(eax);
    /* 2CE669: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CE66E: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 2CE671: lea eax, [eax*4 + 0x2dcb88] */
    eax = (eax * 4 + 0x2DCB88u);
    /* 2CE678: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
L_2CE67B: ;
    /* 2CE67B: mov ecx, esi */
    ecx = esi;
    /* 2CE67D: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE682: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE684: jne 0x2ce696 */
    if (CC_NE(fl)) goto L_2CE696;
    /* 2CE686: mov dword ptr [ebp + 0x30], 0x2d5018 */
    U32((ebp + 0x30u), 0) = (uint32_t)(0x2D5018u);
    /* 2CE68D: mov dword ptr [ebp + 0x28], 0x2d56b0 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x2D56B0u);
    /* 2CE694: jmp 0x2ce6a4 */
    goto L_2CE6A4;
L_2CE696: ;
    /* 2CE696: mov dword ptr [ebp + 0x30], 0x2d5bf8 */
    U32((ebp + 0x30u), 0) = (uint32_t)(0x2D5BF8u);
    /* 2CE69D: mov dword ptr [ebp + 0x28], 0x2d6790 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x2D6790u);
L_2CE6A4: ;
    /* 2CE6A4: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 2CE6A7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE6A9: jbe 0x2ce8fe */
    if (CC_BE(fl)) goto L_2CE8FE;
    /* 2CE6AF: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 2CE6B2: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE6B5: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 2CE6B8: mov eax, edi */
    eax = edi;
    /* 2CE6BA: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE6BD: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE6C0: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 2CE6C3: mov dword ptr [ebp + 0x2c], ecx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(ecx);
L_2CE6C6: ;
    /* 2CE6C6: mov eax, dword ptr [esi + 0x108] */
    eax = U32((esi + 0x108u), 0);
    /* 2CE6CC: mov edi, dword ptr [esi + 0x118] */
    edi = U32((esi + 0x118u), 0);
    /* 2CE6D2: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 2CE6D5: mov eax, dword ptr [esi + 0x10c] */
    eax = U32((esi + 0x10Cu), 0);
    /* 2CE6DB: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
    /* 2CE6DE: mov eax, dword ptr [esi + 0x110] */
    eax = U32((esi + 0x110u), 0);
    /* 2CE6E4: lea ecx, [ebp - 0x88] */
    ecx = (ebp + 0xFFFFFF78u);
    /* 2CE6EA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE6EB: mov byte ptr [ebp + 0x6f], 0 */
    U8((ebp + 0x6Fu), 0) = (uint8_t)(0x0u);
    /* 2CE6EF: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 2CE6F2: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 2CE6F5: mov dword ptr [ebp + 0x48], eax */
    U32((ebp + 0x48u), 0) = (uint32_t)(eax);
    /* 2CE6F8: mov dword ptr [ebp + 0x20], ebx */
    U32((ebp + 0x20u), 0) = (uint32_t)(ebx);
    /* 2CE6FB: call 0x2cd563 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD563)(ecx);
    /* 2CE700: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 2CE703: call 0x2cd54e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD54E)(ecx);
    /* 2CE708: lea ecx, [ebp - 0x48] */
    ecx = (ebp + 0xFFFFFFB8u);
    /* 2CE70B: call 0x2cd54e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD54E)(ecx);
    /* 2CE710: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 2CE713: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE715: mov dword ptr [ebp - 0x88], ebx */
    U32((ebp + 0xFFFFFF78u), 0) = (uint32_t)(ebx);
    /* 2CE71B: mov dword ptr [ebp - 0x68], ebx */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(ebx);
    /* 2CE71E: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 2CE721: mov dword ptr [ebp - 0x48], ebx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(ebx);
    /* 2CE724: jbe 0x2ce8e3 */
    if (CC_BE(fl)) goto L_2CE8E3;
    /* 2CE72A: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
L_2CE72D: ;
    /* 2CE72D: mov edx, 0x2d4eb0 */
    edx = 0x2D4EB0u;
    /* 2CE732: mov ecx, esi */
    ecx = esi;
    /* 2CE734: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CE739: mov ecx, eax */
    ecx = eax;
    /* 2CE73B: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE73E: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE741: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2CE744: mov ecx, eax */
    ecx = eax;
    /* 2CE746: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE749: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE74C: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
    /* 2CE74F: mov ecx, eax */
    ecx = eax;
    /* 2CE751: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE754: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE757: mov edx, eax */
    edx = eax;
    /* 2CE759: mov dword ptr [ebp + 0x38], eax */
    U32((ebp + 0x38u), 0) = (uint32_t)(eax);
    /* 2CE75C: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 2CE75E: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
    /* 2CE761: mov cl, byte ptr [ebp + 0x6f] */
    SET_LO8(ecx, U8((ebp + 0x6Fu), 0));
    /* 2CE764: mov byte ptr [ebp + 0x7b], al */
    U8((ebp + 0x7Bu), 0) = (uint8_t)(LO8(eax));
    /* 2CE767: shr al, 3 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u));
    /* 2CE76A: shr cl, 2 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u));
    /* 2CE76D: shr edx, 5 */
    edx = lf_shr(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE770: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 2CE772: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 2CE775: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE778: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 2CE77A: jne 0x2ce787 */
    if (CC_NE(fl)) goto L_2CE787;
    /* 2CE77C: mov cl, byte ptr [edi - 1] */
    SET_LO8(ecx, U8((edi + 0xFFFFFFFFu), 0));
    /* 2CE77F: shr cl, 4 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u));
    /* 2CE782: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 2CE785: jmp 0x2ce789 */
    goto L_2CE789;
L_2CE787: ;
    /* 2CE787: mov cl, al */
    SET_LO8(ecx, LO8(eax));
L_2CE789: ;
    /* 2CE789: xor cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 2CE78B: shl cl, 5 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u));
    /* 2CE78E: xor cl, byte ptr [edi] */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ U8((edi), 0), 0xFFu, 0x80u));
    /* 2CE790: and cl, 0x20 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u));
    /* 2CE793: xor byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 2CE795: mov cl, byte ptr [ebp + 0x7b] */
    SET_LO8(ecx, U8((ebp + 0x7Bu), 0));
    /* 2CE798: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 2CE79A: shr cl, 2 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u));
    /* 2CE79D: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 2CE7A0: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 2CE7A2: jne 0x2ce7ad */
    if (CC_NE(fl)) goto L_2CE7AD;
    /* 2CE7A4: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 2CE7A6: shr al, 5 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 2CE7A9: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 2CE7AB: jmp 0x2ce7af */
    goto L_2CE7AF;
L_2CE7AD: ;
    /* 2CE7AD: mov al, cl */
    SET_LO8(eax, LO8(ecx));
L_2CE7AF: ;
    /* 2CE7AF: xor al, byte ptr [ebp + 8] */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ U8((ebp + 0x8u), 0), 0xFFu, 0x80u));
    /* 2CE7B2: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 2CE7B5: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* 2CE7B7: and al, 0x10 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u));
    /* 2CE7B9: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* 2CE7BB: mov dl, byte ptr [edi - 1] */
    SET_LO8(edx, U8((edi + 0xFFFFFFFFu), 0));
    /* 2CE7BE: mov byte ptr [ebp + 0x6f], dl */
    U8((ebp + 0x6Fu), 0) = (uint8_t)(LO8(edx));
    /* 2CE7C1: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 2CE7C3: shr cl, 5 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u));
    /* 2CE7C6: shr dl, 4 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u));
    /* 2CE7C9: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 2CE7CC: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 2CE7CF: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 2CE7D1: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 2CE7D3: jne 0x2ce7e0 */
    if (CC_NE(fl)) goto L_2CE7E0;
    /* 2CE7D5: mov dl, byte ptr [ebp + 0x6f] */
    SET_LO8(edx, U8((ebp + 0x6Fu), 0));
    /* 2CE7D8: shr dl, 2 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u));
    /* 2CE7DB: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 2CE7DE: jmp 0x2ce7e2 */
    goto L_2CE7E2;
L_2CE7E0: ;
    /* 2CE7E0: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
L_2CE7E2: ;
    /* 2CE7E2: xor dl, byte ptr [ebp + 4] */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ U8((ebp + 0x4u), 0), 0xFFu, 0x80u));
    /* 2CE7E5: shl dl, 3 */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u));
    /* 2CE7E8: xor dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2CE7EA: and dl, 8 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x8u, 0xFFu, 0x80u));
    /* 2CE7ED: xor dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2CE7EF: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 2CE7F1: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 2CE7F3: shr cl, 4 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u));
    /* 2CE7F6: shr al, 5 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 2CE7F9: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 2CE7FC: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 2CE7FE: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 2CE800: mov byte ptr [edi], dl */
    U8((edi), 0) = (uint8_t)(LO8(edx));
    /* 2CE802: jne 0x2ce80c */
    if (CC_NE(fl)) goto L_2CE80C;
    /* 2CE804: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 2CE806: shr cl, 3 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u));
    /* 2CE809: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
L_2CE80C: ;
    /* 2CE80C: xor cl, byte ptr [ebp + 0x14] */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ U8((ebp + 0x14u), 0), 0xFFu, 0x80u));
    /* 2CE80F: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 2CE812: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 2CE815: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE817: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 2CE819: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 2CE81B: or cl, al */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(eax), 0xFFu, 0x80u));
    /* 2CE81D: mov al, byte ptr [ebp + 0x38] */
    SET_LO8(eax, U8((ebp + 0x38u), 0));
    /* 2CE820: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 2CE822: and dl, 0xf8 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xF8u, 0xFFu, 0x80u));
    /* 2CE825: or cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(edx), 0xFFu, 0x80u));
    /* 2CE827: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 2CE829: or cl, al */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(eax), 0xFFu, 0x80u));
    /* 2CE82B: mov al, byte ptr [ebp + 0x7b] */
    SET_LO8(eax, U8((ebp + 0x7Bu), 0));
    /* 2CE82E: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 2CE830: mov ecx, esi */
    ecx = esi;
    /* 2CE832: mov byte ptr [ebp + 0x6f], al */
    U8((ebp + 0x6Fu), 0) = (uint8_t)(LO8(eax));
    /* 2CE835: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE83A: cmp dword ptr [ebp + 0x58], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE83E: mov dword ptr [ebp + 0x78], eax */
    U32((ebp + 0x78u), 0) = (uint32_t)(eax);
    /* 2CE841: je 0x2ce866 */
    if (CC_E(fl)) goto L_2CE866;
    /* 2CE843: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CE846: je 0x2ce866 */
    if (CC_E(fl)) goto L_2CE866;
    /* 2CE848: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE849: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CE84E: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 2CE851: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE854: lea ecx, [eax + 0x2dcb18] */
    ecx = (eax + 0x2DCB18u);
    /* 2CE85A: lea eax, [eax + 0x2dcb88] */
    eax = (eax + 0x2DCB88u);
    /* 2CE860: mov dword ptr [ebp + 0x44], ecx */
    U32((ebp + 0x44u), 0) = (uint32_t)(ecx);
    /* 2CE863: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
L_2CE866: ;
    /* 2CE866: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 2CE869: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE86A: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 2CE86D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE86E: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE871: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 2CE874: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE877: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE878: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 2CE87B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE87C: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE87F: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 2CE882: push dword ptr [ebp + 0x68] */
    { uint32_t lf_v = U32((ebp + 0x68u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE885: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE888: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE88B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE88C: push dword ptr [ebp + 0x30] */
    { uint32_t lf_v = U32((ebp + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE88F: lea eax, [ebp - 0x88] */
    eax = (ebp + 0xFFFFFF78u);
    /* 2CE895: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE896: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2CE899: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE89A: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE89D: lea eax, [ebp] */
    eax = (ebp);
    /* 2CE8A0: push dword ptr [ebp + 0x3c] */
    { uint32_t lf_v = U32((ebp + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8A3: push dword ptr [ebp + 0x60] */
    { uint32_t lf_v = U32((ebp + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8A7: lea eax, [ebp + 0x1c] */
    eax = (ebp + 0x1Cu);
    /* 2CE8AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8AB: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8AE: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8B1: push dword ptr [ebp + 0x78] */
    { uint32_t lf_v = U32((ebp + 0x78u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8B5: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8B8: push dword ptr [ebp + 0x5c] */
    { uint32_t lf_v = U32((ebp + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE8BC: call 0x2ce413 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002CE413)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96));
    esp += 100;
    /* 2CE8C1: add dword ptr [ebp + 0x54], 0x40 */
    U32((ebp + 0x54u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x54u), 0), 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8C5: add dword ptr [ebp + 0x50], 0x20 */
    U32((ebp + 0x50u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x50u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8C9: add dword ptr [ebp + 0x48], 0x20 */
    U32((ebp + 0x48u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x48u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8CD: add dword ptr [ebp + 0x60], 0x10 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x60u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8D1: add dword ptr [ebp + 0x68], 8 */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x68u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8D5: add dword ptr [ebp + 0x64], 8 */
    U32((ebp + 0x64u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x64u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8D9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE8DA: dec dword ptr [ebp + 0x34] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x34u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CE8DD: jne 0x2ce72d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CE72D; }
L_2CE8E3: ;
    /* 2CE8E3: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2CE8E6: add dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x60u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8E9: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2CE8EC: add dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x68u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8EF: add dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x64u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE8F2: dec dword ptr [ebp + 0x2c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x2Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CE8F5: jne 0x2ce6c6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CE6C6; }
    /* 2CE8FB: mov edi, dword ptr [ebp + 0x40] */
    edi = U32((ebp + 0x40u), 0);
L_2CE8FE: ;
    /* 2CE8FE: cmp byte ptr [esi + 0xa1], 0 */
    (void)lf_sub(&fl, U8((esi + 0xA1u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CE905: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CE906: je 0x2ce926 */
    if (CC_E(fl)) goto L_2CE926;
    /* 2CE908: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE90B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE90C: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE90F: push dword ptr [esi + 0x104] */
    { uint32_t lf_v = U32((esi + 0x104u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE915: push dword ptr [esi + 0x100] */
    { uint32_t lf_v = U32((esi + 0x100u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE91B: push dword ptr [esi + 0xfc] */
    { uint32_t lf_v = U32((esi + 0xFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE921: call 0x2d111d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002D111D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_2CE926: ;
    /* 2CE926: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CE927: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CE928: add ebp, 0x70 */
    ebp = lf_add(&fl, ebp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE92B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CE92C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
