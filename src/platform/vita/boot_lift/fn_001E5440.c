/* 0x001E5440 — elevado automáticamente de 531 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);

static const uint8_t lf_code[1555] = {139,66,20,131,236,8,131,192,248,131,248,24,85,139,108,36,16,15,135,212,1,0,0,15,182,128,96,86,30,0,255,36,133,84,86,30,0,139,66,24,57,69,16,86,87,117,35,139,114,12,59,240,117,28,139,74,16,139,125,20,15,175,206,139,114,4,139,193,193,233,2,243,165,139,200,131,225,3,243,164,235,62,139,74,16,51,192,133,201,126,53,83,141,100,36,0,139,114,24,139,122,4,15,175,240,139,93,20,139,74,12,3,247,139,125,16,15,175,248,3,251,139,217,193,233,2,243,165,139,203,131,225,3,243,164,139,74,16,64,59,193,124,209,91,139,66,8,133,192,15,132,248,0,0,0,51,192,141,73,0,139,74,8,138,76,8,2,139,117,24,136,12,48,139,74,8,138,76,8,1,139,117,24,136,76,48,1,139,74,8,138,12,8,139,117,24,136,76,48,2,139,74,8,138,76,8,3,139,117,24,136,76,48,3,139,74,8,138,76,8,6,139,117,24,136,76,48,4,139,74,8,138,76,8,5,139,117,24,136,76,48,5,139,74,8,138,76,8,4,139,117,24,136,76,48,6,139,74,8,138,76,8,7,139,117,24,136,76,48,7,139,74,8,138,76,8,10,139,117,24,136,76,48,8,139,74,8,138,76,8,9,139,117,24,136,76,48,9,139,74,8,138,76,8,8,139,117,24,136,76,48,10,139,74,8,138,76,8,11,139,117,24,136,76,48,11,139,74,8,138,76,8,14,139,117,24,136,76,48,12,139,74,8,138,76,8,13,139,117,24,136,76,48,13,139,74,8,138,76,8,12,139,117,24,136,76,48,14,139,74,8,138,76,8,15,139,117,24,136,76,48,15,131,192,16,61,0,4,0,0,15,140,20,255,255,255,95,94,93,131,196,8,195,51,192,177,255,139,85,24,136,4,130,139,85,24,136,68,130,1,139,85,24,136,68,130,2,139,85,24,136,76,130,3,64,61,0,1,0,0,124,221,95,94,93,131,196,8,195,104,112,209,54,0,106,2,199,68,36,12,1,0,0,0,232,107,53,2,0,137,68,36,16,141,68,36,12,80,232,173,196,255,255,131,196,12,93,131,196,8,195,104,12,0,0,128,199,68,36,8,1,0,0,0,232,67,53,2,0,141,76,36,8,81,137,68,36,16,232,133,196,255,255,131,196,8,93,131,196,8,195,144,101,84,30,0,1,86,30,0,43,86,30,0,0,2,2,2,2,2,2,2,1,2,2,2,2,2,2,2,1,2,2,2,2,2,2,2,1,204,204,204,204,204,204,204,139,13,72,150,117,0,131,236,8,83,86,139,116,36,24,139,6,138,84,8,17,87,51,219,51,255,132,210,116,46,104,240,209,54,0,106,2,199,68,36,20,1,0,0,0,232,206,52,2,0,141,84,36,20,82,137,68,36,28,232,16,196,255,255,131,196,12,95,94,51,192,91,131,196,8,195,246,70,34,2,117,18,106,2,106,0,86,232,228,149,255,255,131,196,12,187,1,0,0,0,246,70,35,96,116,22,246,70,34,8,117,16,106,2,86,232,72,148,255,255,131,196,8,191,1,0,0,0,139,76,36,24,139,65,12,131,248,32,117,11,81,232,222,250,255,255,131,196,4,235,55,131,248,8,117,13,81,139,214,232,28,253,255,255,131,196,4,235,37,104,184,209,54,0,106,2,199,68,36,20,1,0,0,0,232,67,52,2,0,137,68,36,24,141,68,36,20,80,232,133,195,255,255,131,196,12,131,255,1,117,9,86,232,87,147,255,255,131,196,4,131,251,1,117,9,86,232,41,147,255,255,131,196,4,95,94,184,1,0,0,0,91,131,196,8,195,204,204,204,204,204,204,204,204,204,204,131,236,8,86,37,0,15,0,0,51,246,61,0,4,0,0,127,63,116,51,61,0,1,0,0,116,34,61,0,2,0,0,116,17,61,0,3,0,0,117,61,184,240,75,30,0,94,131,196,8,195,184,128,75,30,0,94,131,196,8,195,184,176,75,30,0,94,131,196,8,195,184,112,76,30,0,94,131,196,8,195,61,0,5,0,0,116,76,61,0,6,0,0,116,59,61,0,10,0,0,116,42,104,13,0,0,128,199,68,36,8,1,0,0,0,232,136,51,2,0,137,68,36,12,141,68,36,8,80,232,202,194,255,255,131,196,8,139,198,94,131,196,8,195,184,80,75,30,0,94,131,196,8,195,184,48,76,30,0,94,131,196,8,195,184,80,76,30,0,94,131,196,8,195,204,204,184,8,64,0,0,232,134,247,5,0,83,139,156,36,20,64,0,0,86,87,139,188,36,24,64,0,0,139,71,8,139,79,4,83,80,81,232,103,157,255,255,139,240,131,196,12,133,246,116,23,86,232,184,157,255,255,141,84,36,16,82,232,238,82,0,0,131,196,8,133,192,117,12,95,94,51,192,91,129,196,8,64,0,0,195,104,0,0,128,63,141,68,36,16,87,80,232,235,59,0,0,139,70,24,141,76,36,24,81,139,203,186,1,0,0,0,211,226,82,80,232,115,73,0,0,139,86,12,139,70,16,87,141,76,36,40,81,139,78,20,106,0,82,80,81,232,26,78,0,0,141,84,36,60,82,232,192,83,0,0,131,196,52,95,139,198,94,91,129,196,8,64,0,0,195,204,139,70,16,85,51,237,133,192,126,61,139,86,12,87,139,255,139,67,16,139,75,20,15,175,197,139,126,4,3,193,139,78,24,15,175,205,3,207,51,255,133,210,126,18,141,100,36,0,138,16,64,136,17,139,86,12,65,71,59,250,124,242,139,70,16,69,59,232,124,202,95,93,195,204,204,204,204,204,204,204,85,139,108,36,12,139,69,12,131,248,4,86,87,116,52,131,248,8,116,47,139,124,36,16,139,71,20,80,85,232,222,254,255,255,139,240,131,196,8,133,246,15,132,195,0,0,0,86,87,232,202,255,255,255,86,232,212,166,255,255,131,196,12,95,94,93,195,139,116,36,16,139,6,139,21,72,150,117,0,139,78,16,83,3,194,51,219,133,201,137,68,36,24,126,59,139,86,12,139,69,16,139,77,20,15,175,195,139,126,4,3,193,139,78,24,15,175,203,3,207,51,255,133,210,126,16,139,255,138,16,64,136,17,139,86,12,65,71,59,250,124,242,139,70,16,67,59,216,124,204,139,68,36,24,138,72,16,132,201,91,117,80,139,77,12,139,118,8,139,69,24,191,1,0,0,0,211,231,51,210,133,255,126,58,235,6,141,155,0,0,0,0,15,182,120,1,51,201,138,104,3,131,198,4,131,192,4,138,72,252,193,225,8,11,207,15,182,120,254,193,225,8,11,207,137,78,252,139,77,12,191,1,0,0,0,211,231,66,59,215,124,206,95,94,93,195,204,204,204,204,204,204,204,204,204,204,131,236,8,51,192,138,102,35,83,85,87,232,64,253,255,255,137,68,36,16,139,68,36,24,139,72,12,131,249,4,116,116,131,249,8};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x001E5440u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x001E5440u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x001E5440u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E5440(uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4660);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 176 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1E5440: ;
    /* 1E5440: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 1E5443: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5446: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5449: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E544C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E544D: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1E5451: ja 0x1e562b */
    if (CC_A(fl)) goto L_1E562B;
    /* 1E5457: movzx eax, byte ptr [eax + 0x1e5660] */
    eax = LFC8((eax + 0x1E5660u));
    /* 1E545E: jmp dword ptr [eax*4 + 0x1e5654] */
    switch (eax) {
    case 0: goto L_1E5465;
    case 1: goto L_1E5601;
    case 2: goto L_1E562B;
    default: goto Lret;
    }
L_1E5465: ;
    /* 1E5465: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 1E5468: cmp dword ptr [ebp + 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E546B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E546C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E546D: jne 0x1e5492 */
    if (CC_NE(fl)) goto L_1E5492;
    /* 1E546F: mov esi, dword ptr [edx + 0xc] */
    esi = U32((edx + 0xCu), 0);
    /* 1E5472: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5474: jne 0x1e5492 */
    if (CC_NE(fl)) goto L_1E5492;
    /* 1E5476: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 1E5479: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 1E547C: imul ecx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E547F: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 1E5482: mov eax, ecx */
    eax = ecx;
    /* 1E5484: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5487: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E5489: mov ecx, eax */
    ecx = eax;
    /* 1E548B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E548E: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1E5490: jmp 0x1e54d0 */
    goto L_1E54D0;
L_1E5492: ;
    /* 1E5492: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 1E5495: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5497: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5499: jle 0x1e54d0 */
    if (CC_LE(fl)) goto L_1E54D0;
    /* 1E549B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E549C: lea esp, [esp] */
    esp = (esp);
L_1E54A0: ;
    /* 1E54A0: mov esi, dword ptr [edx + 0x18] */
    esi = U32((edx + 0x18u), 0);
    /* 1E54A3: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1E54A6: imul esi, eax */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E54A9: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1E54AC: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 1E54AF: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E54B1: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1E54B4: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E54B7: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E54B9: mov ebx, ecx */
    ebx = ecx;
    /* 1E54BB: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E54BE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E54C0: mov ecx, ebx */
    ecx = ebx;
    /* 1E54C2: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E54C5: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1E54C7: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 1E54CA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E54CB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E54CD: jl 0x1e54a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E54A0; }
    /* 1E54CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1E54D0: ;
    /* 1E54D0: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1E54D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E54D5: je 0x1e55d3 */
    if (CC_E(fl)) goto L_1E55D3;
    /* 1E54DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E54DD: lea ecx, [ecx] */
    ecx = (ecx);
L_1E54E0: ;
    /* 1E54E0: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E54E3: mov cl, byte ptr [eax + ecx + 2] */
    SET_LO8(ecx, U8((eax + ecx + 0x2u), 0));
    /* 1E54E7: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E54EA: mov byte ptr [eax + esi], cl */
    U8((eax + esi), 0) = (uint8_t)(LO8(ecx));
    /* 1E54ED: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E54F0: mov cl, byte ptr [eax + ecx + 1] */
    SET_LO8(ecx, U8((eax + ecx + 0x1u), 0));
    /* 1E54F4: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E54F7: mov byte ptr [eax + esi + 1], cl */
    U8((eax + esi + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 1E54FB: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E54FE: mov cl, byte ptr [eax + ecx] */
    SET_LO8(ecx, U8((eax + ecx), 0));
    /* 1E5501: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E5504: mov byte ptr [eax + esi + 2], cl */
    U8((eax + esi + 0x2u), 0) = (uint8_t)(LO8(ecx));
    /* 1E5508: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E550B: mov cl, byte ptr [eax + ecx + 3] */
    SET_LO8(ecx, U8((eax + ecx + 0x3u), 0));
    /* 1E550F: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E5512: mov byte ptr [eax + esi + 3], cl */
    U8((eax + esi + 0x3u), 0) = (uint8_t)(LO8(ecx));
    /* 1E5516: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E5519: mov cl, byte ptr [eax + ecx + 6] */
    SET_LO8(ecx, U8((eax + ecx + 0x6u), 0));
    /* 1E551D: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E5520: mov byte ptr [eax + esi + 4], cl */
    U8((eax + esi + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 1E5524: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E5527: mov cl, byte ptr [eax + ecx + 5] */
    SET_LO8(ecx, U8((eax + ecx + 0x5u), 0));
    /* 1E552B: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E552E: mov byte ptr [eax + esi + 5], cl */
    U8((eax + esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1E5532: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E5535: mov cl, byte ptr [eax + ecx + 4] */
    SET_LO8(ecx, U8((eax + ecx + 0x4u), 0));
    /* 1E5539: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E553C: mov byte ptr [eax + esi + 6], cl */
    U8((eax + esi + 0x6u), 0) = (uint8_t)(LO8(ecx));
    /* 1E5540: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E5543: mov cl, byte ptr [eax + ecx + 7] */
    SET_LO8(ecx, U8((eax + ecx + 0x7u), 0));
    /* 1E5547: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E554A: mov byte ptr [eax + esi + 7], cl */
    U8((eax + esi + 0x7u), 0) = (uint8_t)(LO8(ecx));
    /* 1E554E: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E5551: mov cl, byte ptr [eax + ecx + 0xa] */
    SET_LO8(ecx, U8((eax + ecx + 0xAu), 0));
    /* 1E5555: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E5558: mov byte ptr [eax + esi + 8], cl */
    U8((eax + esi + 0x8u), 0) = (uint8_t)(LO8(ecx));
    /* 1E555C: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E555F: mov cl, byte ptr [eax + ecx + 9] */
    SET_LO8(ecx, U8((eax + ecx + 0x9u), 0));
    /* 1E5563: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E5566: mov byte ptr [eax + esi + 9], cl */
    U8((eax + esi + 0x9u), 0) = (uint8_t)(LO8(ecx));
    /* 1E556A: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E556D: mov cl, byte ptr [eax + ecx + 8] */
    SET_LO8(ecx, U8((eax + ecx + 0x8u), 0));
    /* 1E5571: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E5574: mov byte ptr [eax + esi + 0xa], cl */
    U8((eax + esi + 0xAu), 0) = (uint8_t)(LO8(ecx));
    /* 1E5578: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E557B: mov cl, byte ptr [eax + ecx + 0xb] */
    SET_LO8(ecx, U8((eax + ecx + 0xBu), 0));
    /* 1E557F: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E5582: mov byte ptr [eax + esi + 0xb], cl */
    U8((eax + esi + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 1E5586: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E5589: mov cl, byte ptr [eax + ecx + 0xe] */
    SET_LO8(ecx, U8((eax + ecx + 0xEu), 0));
    /* 1E558D: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E5590: mov byte ptr [eax + esi + 0xc], cl */
    U8((eax + esi + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 1E5594: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E5597: mov cl, byte ptr [eax + ecx + 0xd] */
    SET_LO8(ecx, U8((eax + ecx + 0xDu), 0));
    /* 1E559B: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E559E: mov byte ptr [eax + esi + 0xd], cl */
    U8((eax + esi + 0xDu), 0) = (uint8_t)(LO8(ecx));
    /* 1E55A2: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E55A5: mov cl, byte ptr [eax + ecx + 0xc] */
    SET_LO8(ecx, U8((eax + ecx + 0xCu), 0));
    /* 1E55A9: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E55AC: mov byte ptr [eax + esi + 0xe], cl */
    U8((eax + esi + 0xEu), 0) = (uint8_t)(LO8(ecx));
    /* 1E55B0: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1E55B3: mov cl, byte ptr [eax + ecx + 0xf] */
    SET_LO8(ecx, U8((eax + ecx + 0xFu), 0));
    /* 1E55B7: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1E55BA: mov byte ptr [eax + esi + 0xf], cl */
    U8((eax + esi + 0xFu), 0) = (uint8_t)(LO8(ecx));
    /* 1E55BE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E55C1: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E55C6: jl 0x1e54e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E54E0; }
    /* 1E55CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E55CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E55CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E55CF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E55D2: ret  */
    goto Lret;
L_1E55D3: ;
    /* 1E55D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E55D5: mov cl, 0xff */
    SET_LO8(ecx, 0xFFu);
L_1E55D7: ;
    /* 1E55D7: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1E55DA: mov byte ptr [edx + eax*4], al */
    U8((edx + eax * 4), 0) = (uint8_t)(LO8(eax));
    /* 1E55DD: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1E55E0: mov byte ptr [edx + eax*4 + 1], al */
    U8((edx + eax * 4 + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 1E55E4: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1E55E7: mov byte ptr [edx + eax*4 + 2], al */
    U8((edx + eax * 4 + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 1E55EB: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1E55EE: mov byte ptr [edx + eax*4 + 3], cl */
    U8((edx + eax * 4 + 0x3u), 0) = (uint8_t)(LO8(ecx));
    /* 1E55F2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E55F3: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E55F8: jl 0x1e55d7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E55D7; }
    /* 1E55FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E55FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E55FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E55FD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5600: ret  */
    goto Lret;
L_1E5601: ;
    /* 1E5601: push 0x36d170 */
    esp -= 4;
    P_U32(esp, 0) = 0x36D170u;
    /* 1E5606: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E5608: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1E5610: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E5615: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E5619: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1E561D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E561E: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E5623: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5626: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5627: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E562A: ret  */
    goto Lret;
L_1E562B: ;
    /* 1E562B: push 0x8000000c */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Cu;
    /* 1E5630: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1E5638: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E563D: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1E5641: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5642: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E5646: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E564B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E564E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E564F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5652: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
