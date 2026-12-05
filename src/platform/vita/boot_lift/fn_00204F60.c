/* 0x00204F60 — elevado automáticamente de 811 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FA110(void);
extern void fn_001FA270(void);
extern void fn_001FA3A0(void);
extern void fn_001FA400(void);
extern void fn_001FF180(void);
extern void fn_00204AD0(void);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00204F60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5376);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_204F60: ;
    /* 204F60: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 204F64: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 204F67: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204F68: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* 204F6C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204F6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204F6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204F6F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204F70: call 0x1fa110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA110)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204F75: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204F78: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204F7A: je 0x204fa2 */
    if (CC_E(fl)) goto L_204FA2;
    /* 204F7C: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 204F7F: mov esi, dword ptr [esp + 0x74] */
    esi = P_U32((esp + 0x74u), 0);
    /* 204F83: mov edi, dword ptr [esp + 0x80] */
    edi = P_U32((esp + 0x80u), 0);
    /* 204F8A: mov edx, ecx */
    edx = ecx;
    /* 204F8C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 204F8F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 204F91: mov ecx, edx */
    ecx = edx;
    /* 204F93: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 204F96: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 204F98: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 204F9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204F9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204F9D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204F9E: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 204FA1: ret  */
    goto Lret;
L_204FA2: ;
    /* 204FA2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204FA3: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204FA5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 204FA7: jmp 0x204fb0 */
    goto L_204FB0;
L_204FB0: ;
    /* 204FB0: mov eax, dword ptr [esi*8 + 0x3c2ef0] */
    eax = U32((esi * 8 + 0x3C2EF0u), 0);
    /* 204FB7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 204FB9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204FBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204FBB: call 0x1fa400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204FC0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204FC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204FC5: jne 0x2050f3 */
    if (CC_NE(fl)) goto L_2050F3;
    /* 204FCB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204FCC: cmp esi, 0x33 */
    (void)lf_sub(&fl, esi, 0x33u, 0xFFFFFFFFu, 0x80000000u);
    /* 204FCF: jb 0x204fb0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204FB0; }
    /* 204FD1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_204FD3: ;
    /* 204FD3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 204FD5: jmp 0x204fe0 */
    goto L_204FE0;
L_204FE0: ;
    /* 204FE0: mov eax, dword ptr [esp + 0x80] */
    eax = P_U32((esp + 0x80u), 0);
    /* 204FE7: mov ecx, dword ptr [esi*8 + 0x3c2ef0] */
    ecx = U32((esi * 8 + 0x3C2EF0u), 0);
    /* 204FEE: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 204FF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204FF2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204FF3: call 0x1fa400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204FF8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204FFB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204FFD: jne 0x205101 */
    if (CC_NE(fl)) goto L_205101;
    /* 205003: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205004: cmp esi, 0x33 */
    (void)lf_sub(&fl, esi, 0x33u, 0xFFFFFFFFu, 0x80000000u);
    /* 205007: jb 0x204fe0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204FE0; }
L_205009: ;
    /* 205009: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20500B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20500C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20500E: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 205012: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205013: mov ecx, dword ptr [esp + 0x90] */
    ecx = P_U32((esp + 0x90u), 0);
    /* 20501A: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 20501E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20501F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 205021: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205022: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205023: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 205025: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205026: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205027: call 0x204ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00204AD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 20502C: mov ecx, 7 */
    ecx = 0x7u;
    /* 205031: mov esi, ebx */
    esi = ebx;
    /* 205033: lea edi, [esp + 0x78] */
    edi = (esp + 0x78u);
    /* 205037: push 0x10806 */
    esp -= 4;
    P_U32(esp, 0) = 0x10806u;
    /* 20503C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20503E: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 205041: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 205043: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205044: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 205048: mov dword ptr [esp + 0x44], ebp */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebp);
    /* 20504C: mov dword ptr [esp + 0x68], ebp */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ebp);
    /* 205050: mov dword ptr [esp + 0x6c], ebp */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ebp);
    /* 205054: mov dword ptr [esp + 0x70], ebp */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebp);
    /* 205058: mov byte ptr [esp + 0x74], 0 */
    P_U8((esp + 0x74u), 0) = (uint8_t)(0x0u);
    /* 20505D: mov byte ptr [esp + 0x75], 0 */
    P_U8((esp + 0x75u), 0) = (uint8_t)(0x0u);
    /* 205062: mov byte ptr [esp + 0x80], 0 */
    P_U8((esp + 0x80u), 0) = (uint8_t)(0x0u);
    /* 20506A: mov byte ptr [esp + 0x81], 0 */
    P_U8((esp + 0x81u), 0) = (uint8_t)(0x0u);
    /* 205072: mov dword ptr [esp + 0x78], ebp */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ebp);
    /* 205076: mov dword ptr [esp + 0x7c], ebp */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ebp);
    /* 20507A: call 0x1ff180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF180)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20507F: mov ebx, eax */
    ebx = eax;
    /* 205081: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 205084: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205086: je 0x205291 */
    if (CC_E(fl)) goto L_205291;
    /* 20508C: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 205090: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 205093: mov esi, dword ptr [esp + 0x78] */
    esi = P_U32((esp + 0x78u), 0);
    /* 205097: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 20509B: mov eax, ecx */
    eax = ecx;
    /* 20509D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2050A0: mov edi, ebx */
    edi = ebx;
    /* 2050A2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2050A4: mov ecx, eax */
    ecx = eax;
    /* 2050A6: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2050AA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2050AD: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2050AF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2050B1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2050B3: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 2050B7: ja 0x205114 */
    if (CC_A(fl)) goto L_205114;
L_2050B9: ;
    /* 2050B9: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 2050BD: mov edi, dword ptr [esp + 0x84] */
    edi = P_U32((esp + 0x84u), 0);
    /* 2050C4: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 2050C8: mov edx, ecx */
    edx = ecx;
    /* 2050CA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2050CD: mov esi, ebx */
    esi = ebx;
    /* 2050CF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2050D1: mov ecx, edx */
    ecx = edx;
    /* 2050D3: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2050D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2050D7: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2050D9: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 2050DE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2050DF: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 2050E4: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 2050E8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2050EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2050EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2050ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2050EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2050EF: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2050F2: ret  */
    goto Lret;
L_2050F3: ;
    /* 2050F3: mov edx, dword ptr [esi*8 + 0x3c2ef0] */
    edx = U32((esi * 8 + 0x3C2EF0u), 0);
    /* 2050FA: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 2050FC: jmp 0x204fd3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_204FD3; }
L_205101: ;
    /* 205101: mov eax, dword ptr [esi*8 + 0x3c2ef0] */
    eax = U32((esi * 8 + 0x3C2EF0u), 0);
    /* 205108: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 20510B: jmp 0x205009 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_205009; }
L_205110: ;
    /* 205110: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
L_205114: ;
    /* 205114: mov edx, dword ptr [esp + esi*4 + 0x28] */
    edx = U32((esp + esi * 4 + 0x28u), 0);
    /* 205118: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 20511A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20511C: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 205120: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205121: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 205124: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205125: mov dword ptr [esp + 0x28], 1 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x1u);
    /* 20512D: call 0x1fa3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FA3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 205132: mov eax, dword ptr [esp + esi*4 + 0x34] */
    eax = U32((esp + esi * 4 + 0x34u), 0);
    /* 205136: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 205138: mov cl, byte ptr [edx + 8] */
    SET_LO8(ecx, U8((edx + 0x8u), 0));
    /* 20513B: mov edi, dword ptr [esp + 0x8c] */
    edi = P_U32((esp + 0x8Cu), 0);
    /* 205142: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 205145: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 205148: je 0x205152 */
    if (CC_E(fl)) goto L_205152;
    /* 20514A: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 20514C: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 205150: jmp 0x20515a */
    goto L_20515A;
L_205152: ;
    /* 205152: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 205156: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
L_20515A: ;
    /* 20515A: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 20515E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20515F: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* 205166: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 205168: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 20516C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20516D: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 205174: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205175: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205176: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 20517A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20517B: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32((eax + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 20517E: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 205182: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 205185: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205187: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 20518B: jbe 0x2051c0 */
    if (CC_BE(fl)) goto L_2051C0;
    /* 20518D: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20518F: je 0x20519e */
    if (CC_E(fl)) goto L_20519E;
    /* 205191: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205192: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 205197: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 20519B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_20519E: ;
    /* 20519E: push 0x10806 */
    esp -= 4;
    P_U32(esp, 0) = 0x10806u;
    /* 2051A3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2051A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2051A6: call 0x1ff180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF180)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2051AB: mov ebp, eax */
    ebp = eax;
    /* 2051AD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2051B0: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2051B2: je 0x205284 */
    if (CC_E(fl)) goto L_205284;
    /* 2051B8: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 2051BC: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_2051C0: ;
    /* 2051C0: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 2051C3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2051C5: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 2051C8: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 2051CC: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 2051D0: je 0x2051da */
    if (CC_E(fl)) goto L_2051DA;
    /* 2051D2: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
L_2051DA: ;
    /* 2051DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2051DC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2051DD: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 2051E1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2051E2: mov esi, eax */
    esi = eax;
    /* 2051E4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2051E8: mov ecx, dword ptr [esp + eax*4 + 0x34] */
    ecx = U32((esp + eax * 4 + 0x34u), 0);
    /* 2051EC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2051EE: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 2051F2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2051F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2051F4: call dword ptr [ecx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32((ecx + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2051F7: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2051FA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2051FC: jne 0x205277 */
    if (CC_NE(fl)) goto L_205277;
    /* 2051FE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 205202: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 205206: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205207: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205209: jne 0x20521b */
    if (CC_NE(fl)) goto L_20521B;
    /* 20520B: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 20520F: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 205213: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* 205216: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 205219: jmp 0x205230 */
    goto L_205230;
L_20521B: ;
    /* 20521B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20521F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205221: je 0x205230 */
    if (CC_E(fl)) goto L_205230;
    /* 205223: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 205227: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205228: call 0x1fa270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA270)(P_U32(esp, 0));
    /* 20522D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_205230: ;
    /* 205230: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 205234: mov eax, ebx */
    eax = ebx;
    /* 205236: mov ecx, 7 */
    ecx = 0x7u;
    /* 20523B: lea esi, [esp + 0x38] */
    esi = (esp + 0x38u);
    /* 20523F: lea edi, [esp + 0x54] */
    edi = (esp + 0x54u);
    /* 205243: mov ebx, ebp */
    ebx = ebp;
    /* 205245: mov ebp, eax */
    ebp = eax;
    /* 205247: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 20524B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20524D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 205251: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 205255: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 205259: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 20525D: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 205261: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205262: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205264: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 205268: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 20526C: jb 0x205110 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205110; }
    /* 205272: jmp 0x2050b9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2050B9; }
L_205277: ;
    /* 205277: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 205279: je 0x205284 */
    if (CC_E(fl)) goto L_205284;
    /* 20527B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20527C: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 205281: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_205284: ;
    /* 205284: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205286: je 0x205291 */
    if (CC_E(fl)) goto L_205291;
    /* 205288: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205289: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 20528E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_205291: ;
    /* 205291: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205292: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205293: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205294: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205296: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205297: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 20529A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
