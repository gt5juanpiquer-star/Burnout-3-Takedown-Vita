/* 0x001FACD0 — elevado automáticamente de 262 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: rwaWaveSetTargetFormat [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA110(void);
extern void fn_001FA3A0(void);
extern void fn_001FA4C0(void);
extern void fn_001FF140(void);
extern void fn_00204F40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FACD0(uint32_t eax, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(5088);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_1FACD0: ;
    /* 1FACD0: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACD3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FACD4: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 1FACD8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FACD9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACDB: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACDD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FACDE: mov edi, eax */
    edi = eax;
    /* 1FACE0: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1FACE3: je 0x1fad03 */
    if (CC_E(fl)) goto L_1FAD03;
    /* 1FACE5: cmp dword ptr [ebp + 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACE8: je 0x1fad03 */
    if (CC_E(fl)) goto L_1FAD03;
    /* 1FACEA: cmp dword ptr [eax + 0x34], esi */
    (void)lf_sub(&fl, U32((eax + 0x34u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACED: jbe 0x1fad03 */
    if (CC_BE(fl)) goto L_1FAD03;
    /* 1FACEF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FACF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FACF1: call 0x1fa4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA4C0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FACF6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACF9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACFB: je 0x1fadcf */
    if (CC_E(fl)) goto L_1FADCF;
    /* 1FAD01: jmp 0x1fad44 */
    goto L_1FAD44;
L_1FAD03: ;
    /* 1FAD03: mov ecx, dword ptr [eax + 0x38] */
    ecx = U32((eax + 0x38u), 0);
    /* 1FAD06: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAD08: je 0x1fad14 */
    if (CC_E(fl)) goto L_1FAD14;
    /* 1FAD0A: mov eax, dword ptr [eax + 0x3c] */
    eax = U32((eax + 0x3Cu), 0);
    /* 1FAD0D: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 1FAD10: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAD12: jne 0x1fad1c */
    if (CC_NE(fl)) goto L_1FAD1C;
L_1FAD14: ;
    /* 1FAD14: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAD16: jne 0x1fad44 */
    if (CC_NE(fl)) goto L_1FAD44;
    /* 1FAD18: mov ebp, edi */
    ebp = edi;
    /* 1FAD1A: jmp 0x1fad44 */
    goto L_1FAD44;
L_1FAD1C: ;
    /* 1FAD1C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FAD1E: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1FAD22: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAD23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAD24: call 0x1fa3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FA3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAD29: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1FAD2B: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1FAD2E: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 1FAD31: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAD34: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1FAD38: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1FAD3C: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1FAD40: lea ebp, [esp + 0xc] */
    ebp = (esp + 0xCu);
L_1FAD44: ;
    /* 1FAD44: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAD45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAD46: call 0x1fa110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA110)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FAD4B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAD4E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAD50: je 0x1fad5e */
    if (CC_E(fl)) goto L_1FAD5E;
    /* 1FAD52: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 1FAD55: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 1FAD58: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1FAD5B: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
L_1FAD5E: ;
    /* 1FAD5E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAD5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAD60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAD61: call 0x204f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00204F40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAD66: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1FAD69: lea edi, [ebx + 0x2c] */
    edi = (ebx + 0x2Cu);
    /* 1FAD6C: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 1FAD6E: mov dword ptr [ebx + 0x30], esi */
    U32((ebx + 0x30u), 0) = (uint32_t)(esi);
    /* 1FAD71: mov dword ptr [ebx + 0x34], esi */
    U32((ebx + 0x34u), 0) = (uint32_t)(esi);
    /* 1FAD74: mov dword ptr [ebx + 0x3c], esi */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(esi);
    /* 1FAD77: mov dword ptr [ebx + 0x40], esi */
    U32((ebx + 0x40u), 0) = (uint32_t)(esi);
    /* 1FAD7A: mov byte ptr [ebx + 0x38], 0 */
    U8((ebx + 0x38u), 0) = (uint8_t)(0x0u);
    /* 1FAD7E: mov byte ptr [ebx + 0x39], 0 */
    U8((ebx + 0x39u), 0) = (uint8_t)(0x0u);
    /* 1FAD82: mov byte ptr [ebx + 0x44], 0 */
    U8((ebx + 0x44u), 0) = (uint8_t)(0x0u);
    /* 1FAD86: mov byte ptr [ebx + 0x45], 0 */
    U8((ebx + 0x45u), 0) = (uint8_t)(0x0u);
    /* 1FAD8A: mov ecx, 7 */
    ecx = 0x7u;
    /* 1FAD8F: mov esi, ebp */
    esi = ebp;
    /* 1FAD91: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FAD93: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1FAD96: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAD99: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAD9B: je 0x1fadcf */
    if (CC_E(fl)) goto L_1FADCF;
    /* 1FAD9D: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1FADA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FADA2: jbe 0x1fadcf */
    if (CC_BE(fl)) goto L_1FADCF;
    /* 1FADA4: push 0x30806 */
    esp -= 4;
    P_U32(esp, 0) = 0x30806u;
    /* 1FADA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FADAA: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FADAF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FADB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FADB4: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1FADB7: je 0x1fadcf */
    if (CC_E(fl)) goto L_1FADCF;
    /* 1FADB9: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1FADBC: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1FADBF: mov edx, ecx */
    edx = ecx;
    /* 1FADC1: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FADC4: mov edi, eax */
    edi = eax;
    /* 1FADC6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FADC8: mov ecx, edx */
    ecx = edx;
    /* 1FADCA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FADCD: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_1FADCF: ;
    /* 1FADCF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FADD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FADD1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FADD2: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FADD5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
