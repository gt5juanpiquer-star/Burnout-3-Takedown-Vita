/* 0x001ECEE0 — elevado automáticamente de 607 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001EADC0(void);
extern void fn_001EAE20(void);
extern void fn_001ECD80(void);
extern void fn_001ECDE0(void);
extern void fn_001ECE20(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001ECEE0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(4756);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1ECEE0: ;
    /* 1ECEE0: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECEE3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECEE4: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 1ECEE8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECEE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECEEA: mov esi, eax */
    esi = eax;
    /* 1ECEEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECEED: mov eax, ebx */
    eax = ebx;
    /* 1ECEEF: call 0x1ecde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001ECDE0)(eax);
    /* 1ECEF4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1ECEF6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1ECEF8: mov edi, esi */
    edi = esi;
    /* 1ECEFA: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 1ECEFE: call 0x1ecd80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001ECD80)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 1ECF03: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1ECF05: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1ECF09: call 0x1eadc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EADC0)(P_U32(esp, 0));
    /* 1ECF0E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1ECF10: mov ebp, eax */
    ebp = eax;
    /* 1ECF12: call 0x1eae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE20)(P_U32(esp, 0));
    /* 1ECF17: mov edi, eax */
    edi = eax;
    /* 1ECF19: mov ecx, ebp */
    ecx = ebp;
    /* 1ECF1B: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF1D: mov edx, ecx */
    edx = ecx;
    /* 1ECF1F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF21: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF24: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1ECF26: mov ecx, edx */
    ecx = edx;
    /* 1ECF28: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF2B: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1ECF2D: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1ECF30: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECF31: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ECF34: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECF38: call 0x1eae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE20)(P_U32(esp, 0));
    /* 1ECF3D: mov cx, word ptr [ebx + 0xc] */
    SET_LO16(ecx, U16((ebx + 0xCu), 0));
    /* 1ECF41: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 1ECF44: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 1ECF48: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 1ECF4B: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1ECF4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECF50: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 1ECF53: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF55: push 0x1eceb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1ECEB0u;
    /* 1ECF5A: mov edi, esi */
    edi = esi;
    /* 1ECF5C: mov dword ptr [ebx + 0x10], ebp */
    U32((ebx + 0x10u), 0) = (uint32_t)(ebp);
    /* 1ECF5F: mov dword ptr [esp + 0x34], ebp */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebp);
    /* 1ECF63: call 0x1ecd80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001ECD80)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 1ECF68: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1ECF6B: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF6E: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF70: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 1ECF74: jbe 0x1ed11d */
    if (CC_BE(fl)) goto L_1ED11D;
    /* 1ECF7A: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 1ECF7E: mov edi, edi */
    edi = edi;
L_1ECF80: ;
    /* 1ECF80: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 1ECF83: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1ECF87: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1ECF8A: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF8C: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECF8E: jbe 0x1ecfa3 */
    if (CC_BE(fl)) goto L_1ECFA3;
    /* 1ECF90: lea ecx, [eax*4] */
    ecx = (eax * 4);
    /* 1ECF97: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECF98: call 0x1eae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE20)(P_U32(esp, 0));
    /* 1ECF9D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFA0: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_1ECFA3: ;
    /* 1ECFA3: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1ECFA6: lea eax, [edx*4 + 4] */
    eax = (edx * 4 + 0x4u);
    /* 1ECFAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECFAE: call 0x1eae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE20)(P_U32(esp, 0));
    /* 1ECFB3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1ECFB5: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 1ECFB8: mov eax, dword ptr [ecx + 0x20] */
    eax = U32((ecx + 0x20u), 0);
    /* 1ECFBB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFBE: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFC0: jbe 0x1ecfd5 */
    if (CC_BE(fl)) goto L_1ECFD5;
    /* 1ECFC2: lea edx, [eax*4] */
    edx = (eax * 4);
    /* 1ECFC9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECFCA: call 0x1eae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE20)(P_U32(esp, 0));
    /* 1ECFCF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFD2: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
L_1ECFD5: ;
    /* 1ECFD5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1ECFD7: mov eax, dword ptr [eax + 0x34] */
    eax = U32((eax + 0x34u), 0);
    /* 1ECFDA: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFDC: je 0x1ecff0 */
    if (CC_E(fl)) goto L_1ECFF0;
    /* 1ECFDE: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFE1: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECFE5: call 0x1eae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE20)(P_U32(esp, 0));
    /* 1ECFEA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFED: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
L_1ECFF0: ;
    /* 1ECFF0: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1ECFF3: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1ECFF6: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1ECFF8: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFFB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFFD: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECFFF: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1ED003: jbe 0x1ed095 */
    if (CC_BE(fl)) goto L_1ED095;
    /* 1ED009: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1ED00D: lea ecx, [ecx] */
    ecx = (ecx);
L_1ED010: ;
    /* 1ED010: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 1ED013: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1ED016: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1ED018: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED01A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED01C: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 1ED020: jae 0x1ed02b */
    if (CC_AE(fl)) goto L_1ED02B;
    /* 1ED022: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1ED025: add eax, dword ptr [esp + 0x10] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1ED029: jmp 0x1ed02d */
    goto L_1ED02D;
L_1ED02B: ;
    /* 1ED02B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1ED02D: ;
    /* 1ED02D: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 1ED031: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED033: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED035: jbe 0x1ed055 */
    if (CC_BE(fl)) goto L_1ED055;
    /* 1ED037: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 1ED039: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1ED03D: lea ecx, [ecx] */
    ecx = (ecx);
L_1ED040: ;
    /* 1ED040: cmp dword ptr [edi + ecx*8], ebp */
    (void)lf_sub(&fl, U32((edi + ecx * 8), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED043: je 0x1ed052 */
    if (CC_E(fl)) goto L_1ED052;
    /* 1ED045: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED046: cmp ecx, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1ED04A: jb 0x1ed040 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ED040; }
    /* 1ED04C: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 1ED050: jmp 0x1ed055 */
    goto L_1ED055;
L_1ED052: ;
    /* 1ED052: lea edi, [edi + ecx*8] */
    edi = (edi + ecx * 8);
L_1ED055: ;
    /* 1ED055: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1ED058: mov ebp, dword ptr [esi + 0xc] */
    ebp = U32((esi + 0xCu), 0);
    /* 1ED05B: mov dword ptr [ebp + ecx*4], edi */
    U32((ebp + ecx * 4), 0) = (uint32_t)(edi);
    /* 1ED05F: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1ED062: mov ebp, dword ptr [eax + 0x18] */
    ebp = U32((eax + 0x18u), 0);
    /* 1ED065: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 1ED068: mov dword ptr [edi + ecx*4 + 4], ebp */
    U32((edi + ecx * 4 + 0x4u), 0) = (uint32_t)(ebp);
    /* 1ED06C: mov edi, dword ptr [eax + 0x18] */
    edi = U32((eax + 0x18u), 0);
    /* 1ED06F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1ED073: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1ED076: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1ED07A: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1ED07D: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED07F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1ED081: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED082: add ebp, 0x24 */
    ebp = lf_add(&fl, ebp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED085: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED087: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1ED08B: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1ED08F: jb 0x1ed010 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ED010; }
L_1ED095: ;
    /* 1ED095: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1ED098: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1ED09A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1ED09C: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 1ED09F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0A1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0A3: jbe 0x1ed0fc */
    if (CC_BE(fl)) goto L_1ED0FC;
    /* 1ED0A5: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0A7: jmp 0x1ed0b0 */
    goto L_1ED0B0;
L_1ED0B0: ;
    /* 1ED0B0: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1ED0B3: mov dword ptr [ecx + edi*4], 0xffffffff */
    U32((ecx + edi * 4), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1ED0BA: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 1ED0BD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0BF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0C1: jbe 0x1ed0ef */
    if (CC_BE(fl)) goto L_1ED0EF;
    /* 1ED0C3: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
L_1ED0C6: ;
    /* 1ED0C6: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1ED0C8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0CA: je 0x1ed0dc */
    if (CC_E(fl)) goto L_1ED0DC;
    /* 1ED0CC: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1ED0CE: mov ebx, dword ptr [ebx + 0x24] */
    ebx = U32((ebx + 0x24u), 0);
    /* 1ED0D1: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1ED0D3: cmp ecx, dword ptr [ebx + ebp] */
    (void)lf_sub(&fl, ecx, U32((ebx + ebp), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0D6: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 1ED0DA: je 0x1ed0e9 */
    if (CC_E(fl)) goto L_1ED0E9;
L_1ED0DC: ;
    /* 1ED0DC: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 1ED0DF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED0E0: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0E3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0E5: jb 0x1ed0c6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ED0C6; }
    /* 1ED0E7: jmp 0x1ed0ef */
    goto L_1ED0EF;
L_1ED0E9: ;
    /* 1ED0E9: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 1ED0EC: mov dword ptr [edx + edi*4], eax */
    U32((edx + edi * 4), 0) = (uint32_t)(eax);
L_1ED0EF: ;
    /* 1ED0EF: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1ED0F1: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 1ED0F4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED0F5: add ebp, 0xc */
    ebp = lf_add(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0F8: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED0FA: jb 0x1ed0b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ED0B0; }
L_1ED0FC: ;
    /* 1ED0FC: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1ED100: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1ED104: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1ED107: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED108: add edx, 0x28 */
    edx = lf_add(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED10B: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED10D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED10F: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1ED113: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1ED117: jb 0x1ecf80 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ECF80; }
L_1ED11D: ;
    /* 1ED11D: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1ED121: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED123: jbe 0x1ed137 */
    if (CC_BE(fl)) goto L_1ED137;
    /* 1ED125: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1ED128: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED12B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED12C: call 0x1eae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE20)(P_U32(esp, 0));
    /* 1ED131: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED134: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
L_1ED137: ;
    /* 1ED137: call 0x1ece20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001ECE20)(ebx);
    /* 1ED13C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ED13D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED13E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ED13F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED141: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ED142: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED145: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
