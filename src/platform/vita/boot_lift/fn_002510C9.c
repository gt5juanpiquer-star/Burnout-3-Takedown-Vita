/* 0x002510C9 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00250D92(void);
extern void fn_002F5AF1(void);
extern void fn_002F5B18(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002510C9(uint32_t ecx)
{
    XB_COV(6809);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_2510C9: ;
    /* 2510C9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2510CA: mov ebp, esp */
    ebp = esp;
    /* 2510CC: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2510CF: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2510D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2510D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2510D5: mov esi, ecx */
    esi = ecx;
L_2510D7: ;
    /* 2510D7: call 0x2f5b18 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F5B18)();
    /* 2510DC: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2510DF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2510E1: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 2510E4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2510E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2510E6: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2510E9: test byte ptr [ebp - 6], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFAu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2510ED: jne 0x2510d7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2510D7; }
    /* 2510EF: call 0x2f5b18 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F5B18)();
    /* 2510F4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2510F6: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2510F9: call 0x2f5af1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AF1)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2510FE: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 251104: mov edi, dword ptr [esi + 0x1c] */
    edi = U32((esi + 0x1Cu), 0);
    /* 251107: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 25110A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25110C: mov ecx, 0xa0 */
    ecx = 0xA0u;
    /* 251111: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 251113: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_251115: ;
    /* 251115: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 251118: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 25111A: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 25111D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25111E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25111F: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251122: test byte ptr [ebp - 8], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFF8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 251126: je 0x251143 */
    if (CC_E(fl)) goto L_251143;
    /* 251128: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251129: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 25112C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25112D: mov ecx, esi */
    ecx = esi;
    /* 25112F: call 0x250d92 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00250D92)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251134: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 251137: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 251139: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25113B: lea edx, [ebp - 0x20] */
    edx = (ebp + 0xFFFFFFE0u);
    /* 25113E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25113F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251140: call dword ptr [ecx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ecx + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_251143: ;
    /* 251143: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251144: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 251147: jb 0x251115 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_251115; }
    /* 251149: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 25114C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 251152: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 251153: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251154: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 251155: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
