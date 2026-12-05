/* 0x002FB607 — elevado automáticamente de 378 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F8770(void);
extern void fn_002FA86C(void);
extern void fn_002FAA94(void);
extern void fn_002FAB45(void);
extern void fn_002FAD99(void);
extern void fn_002FB28E(void);
extern void fn_002FB5F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FB607(uint32_t ecx)
{
    XB_COV(7295);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_2FB607: ;
    /* 2FB607: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB608: mov ebp, esp */
    ebp = esp;
    /* 2FB60A: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB60D: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB611: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB615: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB616: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB617: mov esi, ecx */
    esi = ecx;
    /* 2FB619: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 2FB61C: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB621: lea ebx, [esi + 0x12] */
    ebx = (esi + 0x12u);
    /* 2FB624: test byte ptr [ebx], 1 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FB627: jne 0x2fb772 */
    if (CC_NE(fl)) goto L_2FB772;
    /* 2FB62D: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FB630: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB631: call 0x2f8770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F8770)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB636: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB638: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FB63B: jl 0x2fb772 */
    if (CC_L(fl)) goto L_2FB772;
    /* 2FB641: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB642: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB644: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
    /* 2FB647: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 2FB64A: lea ecx, [esi + 0x68] */
    ecx = (esi + 0x68u);
    /* 2FB64D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB64E: call 0x2fb5f0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002FB5F0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB653: mov dx, 1 */
    SET_LO16(edx, 0x1u);
    /* 2FB657: mov ecx, ebx */
    ecx = ebx;
    /* 2FB659: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2FB65E: lea ebx, [esi + 0x14] */
    ebx = (esi + 0x14u);
    /* 2FB661: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB662: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2FB665: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB666: mov ecx, esi */
    ecx = esi;
    /* 2FB668: call 0x2faa94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FAA94)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FB66D: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 2FB670: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB671: mov ecx, esi */
    ecx = esi;
    /* 2FB673: call 0x2fab45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAB45)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB678: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2FB67B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB67C: mov ecx, esi */
    ecx = esi;
    /* 2FB67E: call 0x2fad99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAD99)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB683: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB685: cmp byte ptr [esi + 0x64], al */
    (void)lf_sub(&fl, U8((esi + 0x64u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 2FB688: jbe 0x2fb75a */
    if (CC_BE(fl)) goto L_2FB75A;
L_2FB68E: ;
    /* 2FB68E: mov ecx, dword ptr [0xfe820010] */
    ecx = U32(0xFE820010u, 0);
    /* 2FB694: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB697: cmp ecx, 0x48 */
    (void)lf_sub(&fl, ecx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB69A: jb 0x2fb68e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB68E; }
    /* 2FB69C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB69E: movzx ecx, word ptr [edi] */
    ecx = U16((edi), 0);
    /* 2FB6A1: mov dword ptr [0xfe8202f8], ecx */
    U32(0xFE8202F8u, 0) = (uint32_t)(ecx);
    /* 2FB6A7: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 2FB6A9: je 0x2fb6b1 */
    if (CC_E(fl)) goto L_2FB6B1;
    /* 2FB6AB: or ecx, 0x400000 */
    ecx = lf_logic(&fl, ecx | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FB6B1: ;
    /* 2FB6B1: mov dword ptr [0xfe820304], ecx */
    U32(0xFE820304u, 0) = (uint32_t)(ecx);
    /* 2FB6B7: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2FB6BA: mov dword ptr [0xfe820318], ecx */
    U32(0xFE820318u, 0) = (uint32_t)(ecx);
    /* 2FB6C0: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 2FB6C3: mov dword ptr [0xfe820308], ecx */
    U32(0xFE820308u, 0) = (uint32_t)(ecx);
    /* 2FB6C9: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 2FB6CC: mov dword ptr [0xfe82030c], ecx */
    U32(0xFE82030Cu, 0) = (uint32_t)(ecx);
    /* 2FB6D2: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 2FB6D5: mov dword ptr [0xfe820310], ecx */
    U32(0xFE820310u, 0) = (uint32_t)(ecx);
    /* 2FB6DB: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 2FB6DE: mov dword ptr [0xfe820314], ecx */
    U32(0xFE820314u, 0) = (uint32_t)(ecx);
    /* 2FB6E4: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 2FB6E7: mov dword ptr [0xfe820350], ecx */
    U32(0xFE820350u, 0) = (uint32_t)(ecx);
    /* 2FB6ED: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 2FB6F0: mov dword ptr [0xfe82036c], ecx */
    U32(0xFE82036Cu, 0) = (uint32_t)(ecx);
    /* 2FB6F6: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 2FB6F9: mov dword ptr [0xfe820370], ecx */
    U32(0xFE820370u, 0) = (uint32_t)(ecx);
    /* 2FB6FF: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* 2FB702: mov dword ptr [0xfe820374], ecx */
    U32(0xFE820374u, 0) = (uint32_t)(ecx);
    /* 2FB708: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 2FB70B: mov dword ptr [0xfe820378], ecx */
    U32(0xFE820378u, 0) = (uint32_t)(ecx);
    /* 2FB711: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FB714: mov dword ptr [0xfe820300], ecx */
    U32(0xFE820300u, 0) = (uint32_t)(ecx);
    /* 2FB71A: mov ecx, dword ptr [ebp + eax*4 - 0x38] */
    ecx = U32((ebp + eax * 4 + 0xFFFFFFC8u), 0);
    /* 2FB71E: mov dword ptr [0xfe820360], ecx */
    U32(0xFE820360u, 0) = (uint32_t)(ecx);
    /* 2FB724: mov ecx, dword ptr [ebp + eax*4 - 0x2c] */
    ecx = U32((ebp + eax * 4 + 0xFFFFFFD4u), 0);
    /* 2FB728: mov dword ptr [0xfe820364], ecx */
    U32(0xFE820364u, 0) = (uint32_t)(ecx);
    /* 2FB72E: mov ecx, dword ptr [ebp + eax*4 - 0x20] */
    ecx = U32((ebp + eax * 4 + 0xFFFFFFE0u), 0);
    /* 2FB732: mov dword ptr [0xfe820368], ecx */
    U32(0xFE820368u, 0) = (uint32_t)(ecx);
    /* 2FB738: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2FB73B: mov dword ptr [0xfe82037c], ecx */
    U32(0xFE82037Cu, 0) = (uint32_t)(ecx);
    /* 2FB741: mov dword ptr [0xfe82031c], 0xffff */
    U32(0xFE82031Cu, 0) = (uint32_t)(0xFFFFu);
    /* 2FB74B: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FB74F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB750: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB751: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB752: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB754: jb 0x2fb68e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB68E; }
L_2FB75A: ;
    /* 2FB75A: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB75D: test dword ptr [eax + 8], 0x200010 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x200010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB764: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FB765: je 0x2fb772 */
    if (CC_E(fl)) goto L_2FB772;
    /* 2FB767: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FB769: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FB76B: mov ecx, esi */
    ecx = esi;
    /* 2FB76D: call 0x2fb28e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FB28E)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FB772: ;
    /* 2FB772: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 2FB775: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB77A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FB77D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB77E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FB77F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB780: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
