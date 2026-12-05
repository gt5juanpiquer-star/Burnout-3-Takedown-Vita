/* 0x0032AE8B — elevado automáticamente de 441 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329CF4(void);
extern void fn_00329F6A(void);
extern void fn_0032A224(void);
extern void fn_0032A5BF(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032AE8B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7814);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32AE8B: ;
    /* 32AE8B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE8C: mov ebp, esp */
    ebp = esp;
    /* 32AE8E: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AE91: or dword ptr [ebp - 8], 0xffffffff */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 32AE95: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE96: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE97: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32AE99: cmp dword ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AE9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE9E: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 32AEA1: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 32AEA4: mov ebx, ecx */
    ebx = ecx;
    /* 32AEA6: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 32AEA9: mov dword ptr [ebp - 0x28], esi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(esi);
    /* 32AEAC: mov dword ptr [ebp - 0x24], esi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(esi);
    /* 32AEAF: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 32AEB2: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 32AEB5: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 32AEB8: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 32AEBB: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 32AEBE: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 32AEC0: jne 0x32aeca */
    if (CC_NE(fl)) goto L_32AECA;
    /* 32AEC2: mov dword ptr [ebx + 0x844], esi */
    U32((ebx + 0x844u), 0) = (uint32_t)(esi);
    /* 32AEC8: jmp 0x32aed0 */
    goto L_32AED0;
L_32AECA: ;
    /* 32AECA: inc dword ptr [ebx + 0x844] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x844u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x844u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_32AED0: ;
    /* 32AED0: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AED2: mov ecx, dword ptr [ebx + 0x844] */
    ecx = U32((ebx + 0x844u), 0);
    /* 32AED8: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AEDB: movzx eax, word ptr [eax*2 + 0x773490] */
    eax = U16((eax * 2 + 0x773490u), 0);
    /* 32AEE3: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AEE5: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 32AEE8: jae 0x32b01e */
    if (CC_AE(fl)) goto L_32B01E;
L_32AEEE: ;
    /* 32AEEE: cmp dword ptr [edi], esi */
    (void)lf_sub(&fl, U32((edi), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32AEF0: jne 0x32b03b */
    if (CC_NE(fl)) goto L_32B03B;
    /* 32AEF6: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AEF9: mov ecx, ebx */
    ecx = ebx;
    /* 32AEFB: call 0x329f6a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329F6A)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32AF00: mov eax, dword ptr [ebx + 0x82c] */
    eax = U32((ebx + 0x82Cu), 0);
    /* 32AF06: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 32AF09: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AF0C: add eax, dword ptr [ebx + 0x830] */
    eax = lf_add(&fl, eax, U32((ebx + 0x830u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32AF12: cmp byte ptr [eax + edx], 0x2a */
    (void)lf_sub(&fl, U8((eax + edx), 0), 0x2Au, 0xFFu, 0x80u);
    /* 32AF16: jne 0x32af3c */
    if (CC_NE(fl)) goto L_32AF3C;
    /* 32AF18: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32AF1B: jne 0x32b005 */
    if (CC_NE(fl)) goto L_32B005;
    /* 32AF21: lea eax, [ebx + 0x824] */
    eax = (ebx + 0x824u);
    /* 32AF27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AF28: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 32AF2B: call 0x329cf4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CF4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32AF30: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 32AF37: jmp 0x32b005 */
    goto L_32B005;
L_32AF3C: ;
    /* 32AF3C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AF3E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AF41: movzx eax, word ptr [eax*2 + 0x773494] */
    eax = U16((eax * 2 + 0x773494u), 0);
    /* 32AF49: lea esi, [ebx + 0x24] */
    esi = (ebx + 0x24u);
    /* 32AF4C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AF4D: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AF50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AF51: lea ecx, [ebx + 0x824] */
    ecx = (ebx + 0x824u);
    /* 32AF57: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AF58: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AF59: mov ecx, ebx */
    ecx = ebx;
    /* 32AF5B: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32AF60: lea eax, [esi + 5] */
    eax = (esi + 0x5u);
    /* 32AF63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AF64: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AF67: mov ecx, ebx */
    ecx = ebx;
    /* 32AF69: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 32AF6C: call 0x32a5bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A5BF)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32AF71: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AF73: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 32AF75: je 0x32afc6 */
    if (CC_E(fl)) goto L_32AFC6;
    /* 32AF77: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AF7B: mov eax, dword ptr [ebx + 0x824] */
    eax = U32((ebx + 0x824u), 0);
    /* 32AF81: mov dword ptr [ebx + 0x844], eax */
    U32((ebx + 0x844u), 0) = (uint32_t)(eax);
    /* 32AF87: je 0x32afad */
    if (CC_E(fl)) goto L_32AFAD;
    /* 32AF89: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AF8B: mov edi, dword ptr [edi + 8] */
    edi = U32((edi + 0x8u), 0);
    /* 32AF8E: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 32AF91: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AF94: movzx ecx, word ptr [eax*2 + 0x773494] */
    ecx = U16((eax * 2 + 0x773494u), 0);
    /* 32AF9C: mov eax, ecx */
    eax = ecx;
    /* 32AF9E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AFA1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32AFA3: mov ecx, eax */
    ecx = eax;
    /* 32AFA5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AFA8: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32AFAA: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_32AFAD: ;
    /* 32AFAD: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AFAF: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AFB2: xor cx, cx */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) ^ LO16(ecx), 0xFFFFu, 0x8000u));
    /* 32AFB5: cmp cx, word ptr [eax*2 + 0x773498] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax * 2 + 0x773498u), 0), 0xFFFFu, 0x8000u);
    /* 32AFBD: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AFBF: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AFC1: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 32AFC4: jmp 0x32b003 */
    goto L_32B003;
L_32AFC6: ;
    /* 32AFC6: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AFCA: jne 0x32b003 */
    if (CC_NE(fl)) goto L_32B003;
    /* 32AFCC: mov esi, dword ptr [esi + 1] */
    esi = U32((esi + 0x1u), 0);
    /* 32AFCF: cmp dword ptr [ebp - 8], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32AFD2: jbe 0x32afe8 */
    if (CC_BE(fl)) goto L_32AFE8;
    /* 32AFD4: lea eax, [ebx + 0x824] */
    eax = (ebx + 0x824u);
    /* 32AFDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AFDB: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 32AFDE: call 0x329cf4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CF4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32AFE3: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 32AFE6: jmp 0x32b003 */
    goto L_32B003;
L_32AFE8: ;
    /* 32AFE8: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 32AFEB: cmp esi, dword ptr [eax + 0x14] */
    (void)lf_sub(&fl, esi, U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32AFEE: jb 0x32b003 */
    if (CC_B(fl)) goto L_32B003;
    /* 32AFF0: lea eax, [ebx + 0x824] */
    eax = (ebx + 0x824u);
    /* 32AFF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AFF7: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 32AFFA: call 0x329cf4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CF4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32AFFF: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_32B003: ;
    /* 32B003: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_32B005: ;
    /* 32B005: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32B007: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32B00A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B00D: movzx eax, word ptr [eax*2 + 0x773490] */
    eax = U16((eax * 2 + 0x773490u), 0);
    /* 32B015: cmp dword ptr [ebp + 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B018: jb 0x32aeee */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32AEEE; }
L_32B01E: ;
    /* 32B01E: cmp dword ptr [edi], esi */
    (void)lf_sub(&fl, U32((edi), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32B020: jne 0x32b03b */
    if (CC_NE(fl)) goto L_32B03B;
    /* 32B022: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 32B025: lea esi, [ebx + 0x824] */
    esi = (ebx + 0x824u);
    /* 32B02B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B02C: mov ecx, esi */
    ecx = esi;
    /* 32B02E: call 0x329cf4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CF4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B033: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32B035: mov dword ptr [ebx + 0x844], eax */
    U32((ebx + 0x844u), 0) = (uint32_t)(eax);
L_32B03B: ;
    /* 32B03B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 32B03D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B03E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B03F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B040: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32B041: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
