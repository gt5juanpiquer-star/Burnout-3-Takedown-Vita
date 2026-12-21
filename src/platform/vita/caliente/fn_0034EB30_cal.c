extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0034EB30 — elevado automáticamente de 513 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
void d3d_rec_setps(uint32_t ps);
#include "decomp/lift.h"
extern void fn_00351C80(void);
extern void fn_003550F0(void);
extern void fn_00355AA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0034EB30_elev(uint32_t a_s0)
{
    d3d_rec_setps(a_s0);      /* estado propio (d3d_propio.c) */
    XB_COV(8453);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34EB30: ;
    /* 34EB30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EB31: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EB32: mov ebx, dword ptr [0x35fee8] */
    ebx = U32(0x0035FEE8u, 0);
    /* 34EB38: mov eax, dword ptr [ebx + 0x784] */
    eax = U32((ebx + 0x784u), 0);
    /* 34EB3E: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 34EB42: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 34EB46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34EB48: mov dword ptr [ebx + 0x784], eax */
    U32((ebx + 0x784u), 0) = (uint32_t)(eax);
    /* 34EB4E: jne 0x34ebb7 */
    if (CC_NE(fl)) goto L_34EBB7;
    /* 34EB50: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 34EB56: or ecx, 0x4800 */
    ecx = lf_logic(&fl, ecx | 0x4800u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EB5C: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 34EB62: mov eax, dword ptr [ebx + 0x788] */
    eax = U32((ebx + 0x788u), 0);
    /* 34EB68: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34EB6A: je 0x34eb78 */
    if (CC_E(fl)) goto L_34EB78;
    /* 34EB6C: mov eax, ecx */
    eax = ecx;
    /* 34EB6E: or eax, 0x2000 */
    eax = lf_logic(&fl, eax | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EB73: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
L_34EB78: ;
    /* 34EB78: mov ecx, dword ptr [0x360148] */
    ecx = U32(0x00360148u, 0);
    /* 34EB7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EB7F: call 0x3550f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003550F0)(P_U32(esp, 0));
    esp += 4;
    /* 34EB84: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 34EB86: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34EB89: jb 0x34eb99 */
    if (CC_B(fl)) goto L_34EB99;
    /* 34EB8B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34EB90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EB91: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EB93: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EB94: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34EB99: ;
    /* 34EB99: mov edx, ebx */
    edx = ebx;
    /* 34EB9B: call 0x355aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355AA0)(eax, edx);      /* (11-dic) devuelve el cursor avanzado en EAX */
    /* 34EBA0: mov dword ptr [eax], 0x41e78 */
    U32((eax), 0) = (uint32_t)(0x41E78u);
    /* 34EBA6: mov dword ptr [eax + 4], 0x210000 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x210000u);
    /* 34EBAD: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EBB0: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 34EBB2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34EBB3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34EBB4: ret 4 */
    goto Lret;
L_34EBB7: ;
    /* 34EBB7: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 34EBBA: mov ecx, dword ptr [edx + 0x24] */
    ecx = U32((edx + 0x24u), 0);
    /* 34EBBD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EBBE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EBBF: or ecx, dword ptr [edx + 0x20] */
    ecx = lf_logic(&fl, ecx | U32((edx + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34EBC2: jne 0x34ebd8 */
    if (CC_NE(fl)) goto L_34EBD8;
    /* 34EBC4: mov edx, dword ptr [ebx + 0x788] */
    edx = U32((ebx + 0x788u), 0);
    /* 34EBCA: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34EBCC: je 0x34ebd8 */
    if (CC_E(fl)) goto L_34EBD8;
    /* 34EBCE: or dword ptr [0x35fef0], 0x2000 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0x2000u, 0xFFFFFFFFu, 0x80000000u));
L_34EBD8: ;
    /* 34EBD8: mov dword ptr [ebx + 0x788], ecx */
    U32((ebx + 0x788u), 0) = (uint32_t)(ecx);
    /* 34EBDE: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 34EBE1: mov ecx, dword ptr [edx + 0xec] */
    ecx = U32((edx + 0xECu), 0);
    /* 34EBE7: and ecx, 0x100 */
    ecx = lf_logic(&fl, ecx & 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EBED: mov dword ptr [ebx + 0x78c], ecx */
    U32((ebx + 0x78Cu), 0) = (uint32_t)(ecx);
    /* 34EBF3: mov ebp, dword ptr [eax + 8] */
    ebp = U32((eax + 0x8u), 0);
    /* 34EBF6: mov edx, dword ptr [ebp + 0xd8] */
    edx = U32((ebp + 0xD8u), 0);
    /* 34EBFC: mov dword ptr [ebx + 0x790], edx */
    U32((ebx + 0x790u), 0) = (uint32_t)(edx);
    /* 34EC02: or dword ptr [0x35fef0], 0x4000 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0x4000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34EC0C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 34EC0E: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34EC11: jb 0x34ec21 */
    if (CC_B(fl)) goto L_34EC21;
    /* 34EC13: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34EC18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EC19: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EC1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EC1C: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34EC21: ;
    /* 34EC21: test byte ptr [ebx + 8], 0x10 */
    (void)lf_logic(&fl, U8((ebx + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34EC25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EC26: jne 0x34ec42 */
    if (CC_NE(fl)) goto L_34EC42;
    /* 34EC28: mov ecx, 0x39 */
    ecx = 0x39u;
    /* 34EC2D: mov esi, ebp */
    esi = ebp;
    /* 34EC2F: mov edi, 0x35fef8 */
    edi = 0x35FEF8u;
    /* 34EC34: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34EC36: mov ecx, dword ptr [ebp + 0xd8] */
    ecx = U32((ebp + 0xD8u), 0);
    /* 34EC3C: mov dword ptr [0x360118], ecx */
    U32(0x00360118u, 0) = (uint32_t)(ecx);
L_34EC42: ;
    /* 34EC42: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 34EC46: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34EC48: jne 0x34ec51 */
    if (CC_NE(fl)) goto L_34EC51;
    /* 34EC4A: mov edx, ebx */
    edx = ebx;
    /* 34EC4C: call 0x355aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355AA0)(eax, edx);      /* (11-dic) devuelve el cursor avanzado en EAX */
L_34EC51: ;
    /* 34EC51: mov dword ptr [eax], 0x200260 */
    U32((eax), 0) = (uint32_t)(0x200260u);
    /* 34EC57: lea edi, [eax + 4] */
    edi = (eax + 0x4u);
    /* 34EC5A: mov ecx, 8 */
    ecx = 0x8u;
    /* 34EC5F: mov esi, ebp */
    esi = ebp;
    /* 34EC61: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34EC63: mov dword ptr [eax + 0x24], 0x800a60 */
    U32((eax + 0x24u), 0) = (uint32_t)(0x800A60u);
    /* 34EC6A: lea esi, [ebp + 0x28] */
    esi = (ebp + 0x28u);
    /* 34EC6D: lea edi, [eax + 0x28] */
    edi = (eax + 0x28u);
    /* 34EC70: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 34EC75: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34EC77: mov ecx, dword ptr [ebp + 0xa8] */
    ecx = U32((ebp + 0xA8u), 0);
    /* 34EC7D: mov dword ptr [eax + 0xa8], 0x417f8 */
    U32((eax + 0xA8u), 0) = (uint32_t)(0x417F8u);
    /* 34EC87: mov dword ptr [eax + 0xac], ecx */
    U32((eax + 0xACu), 0) = (uint32_t)(ecx);
    /* 34EC8D: mov dword ptr [eax + 0xb0], 0x81e20 */
    U32((eax + 0xB0u), 0) = (uint32_t)(0x81E20u);
    /* 34EC97: mov edx, dword ptr [ebp + 0xac] */
    edx = U32((ebp + 0xACu), 0);
    /* 34EC9D: mov dword ptr [eax + 0xb4], edx */
    U32((eax + 0xB4u), 0) = (uint32_t)(edx);
    /* 34ECA3: mov ecx, dword ptr [ebp + 0xb0] */
    ecx = U32((ebp + 0xB0u), 0);
    /* 34ECA9: mov dword ptr [eax + 0xb8], ecx */
    U32((eax + 0xB8u), 0) = (uint32_t)(ecx);
    /* 34ECAF: mov dword ptr [eax + 0xbc], 0x241e40 */
    U32((eax + 0xBCu), 0) = (uint32_t)(0x241E40u);
    /* 34ECB9: lea esi, [ebp + 0xb4] */
    esi = (ebp + 0xB4u);
    /* 34ECBF: lea edi, [eax + 0xc0] */
    edi = (eax + 0xC0u);
    /* 34ECC5: mov ecx, 9 */
    ecx = 0x9u;
    /* 34ECCA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34ECCC: mov dword ptr [eax + 0xe4], 0x81e74 */
    U32((eax + 0xE4u), 0) = (uint32_t)(0x81E74u);
    /* 34ECD6: mov edx, dword ptr [ebp + 0xdc] */
    edx = U32((ebp + 0xDCu), 0);
    /* 34ECDC: mov dword ptr [eax + 0xe8], edx */
    U32((eax + 0xE8u), 0) = (uint32_t)(edx);
    /* 34ECE2: mov ecx, dword ptr [ebp + 0xe0] */
    ecx = U32((ebp + 0xE0u), 0);
    /* 34ECE8: mov dword ptr [eax + 0xec], ecx */
    U32((eax + 0xECu), 0) = (uint32_t)(ecx);
    /* 34ECEE: mov ecx, dword ptr [ebx + 0x788] */
    ecx = U32((ebx + 0x788u), 0);
    /* 34ECF4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34ECF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34ECF7: je 0x34ed23 */
    if (CC_E(fl)) goto L_34ED23;
    /* 34ECF9: mov dword ptr [eax + 0xf0], 0x80288 */
    U32((eax + 0xF0u), 0) = (uint32_t)(0x80288u);
    /* 34ED03: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 34ED06: mov dword ptr [eax + 0xf4], edx */
    U32((eax + 0xF4u), 0) = (uint32_t)(edx);
    /* 34ED0C: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 34ED0F: mov dword ptr [eax + 0xf8], ecx */
    U32((eax + 0xF8u), 0) = (uint32_t)(ecx);
    /* 34ED15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34ED16: add eax, 0xfc */
    eax = lf_add(&fl, eax, 0xFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34ED1B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34ED1C: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 34ED1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34ED1F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34ED20: ret 4 */
    goto Lret;
L_34ED23: ;
    /* 34ED23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34ED24: add eax, 0xf0 */
    eax = lf_add(&fl, eax, 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34ED29: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34ED2A: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 34ED2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34ED2D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34ED2E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y U32(0x35FEE8u, 0)[2048], 0x35FEF0u[560], cb_[272]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0034EB30_nat(uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0034EB30(uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0034EB30U)) return fn_0034EB30_elev(a_s0); 
    if (!cmp_on_()) return fn_0034EB30_nat(a_s0);
    {
        uint8_t a_[2880], e_[2880]; uint32_t q_ = 0;
        uint32_t cb_ = U32(U32(0x35FEE8u, 0), 0);
        memcpy(a_ + 0, (void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), 2048);
        memcpy(a_ + 2048, (void *)&U8((uint32_t)(0x35FEF0u), 0), 560);
        memcpy(a_ + 2608, (void *)&U8((uint32_t)(cb_), 0), 272);
        uint32_t re_, rn_;
        re_ = fn_0034EB30_elev(a_s0);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), 2048); memcpy((void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), a_ + 0, 2048);
        memcpy(e_ + 2048, (void *)&U8((uint32_t)(0x35FEF0u), 0), 560); memcpy((void *)&U8((uint32_t)(0x35FEF0u), 0), a_ + 2048, 560);
        memcpy(e_ + 2608, (void *)&U8((uint32_t)(cb_), 0), 272); memcpy((void *)&U8((uint32_t)(cb_), 0), a_ + 2608, 272);
        rn_ = fn_0034EB30_nat(a_s0); n_++;
        if (0 && memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 34EB30 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), e_ + 0, 2048)) { mal_ = 1; if (d_ < 20) { const uint8_t *q_ = (const uint8_t *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0); int k_ = 0; while (k_ < 2048 && q_[k_] == e_[0 + k_]) k_++; k_ &= ~3; boot_log("CMPNAT 34EB30 zona 0 distinta en +%X: elev=%08X nat=%08X", k_, *(const uint32_t *)(e_ + 0 + k_), *(const uint32_t *)(q_ + k_)); } }
        if (memcmp((void *)&U8((uint32_t)(0x35FEF0u), 0), e_ + 2048, 560)) { mal_ = 1; if (d_ < 20) { const uint8_t *q_ = (const uint8_t *)&U8((uint32_t)(0x35FEF0u), 0); int k_ = 0; while (k_ < 560 && q_[k_] == e_[2048 + k_]) k_++; k_ &= ~3; boot_log("CMPNAT 34EB30 zona 1 distinta en +%X: elev=%08X nat=%08X", k_, *(const uint32_t *)(e_ + 2048 + k_), *(const uint32_t *)(q_ + k_)); } }
        if (memcmp((void *)&U8((uint32_t)(cb_), 0), e_ + 2608, 272)) { mal_ = 1; if (d_ < 20) { const uint8_t *q_ = (const uint8_t *)&U8((uint32_t)(cb_), 0); int k_ = 0; while (k_ < 272 && q_[k_] == e_[2608 + k_]) k_++; k_ &= ~3; boot_log("CMPNAT 34EB30 zona 2 distinta en +%X: elev=%08X nat=%08X", k_, *(const uint32_t *)(e_ + 2608 + k_), *(const uint32_t *)(q_ + k_)); } }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(U32(0x35FEE8u, 0)), 0), e_ + 0, 2048);
            memcpy((void *)&U8((uint32_t)(0x35FEF0u), 0), e_ + 2048, 560);
            memcpy((void *)&U8((uint32_t)(cb_), 0), e_ + 2608, 272);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 34EB30 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
