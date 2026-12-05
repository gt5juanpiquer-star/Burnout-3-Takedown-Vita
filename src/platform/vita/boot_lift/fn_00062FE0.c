/* 0x00062FE0 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_001AF060(void);
extern void fn_001C9160(void);
extern void fn_001C91E0(void);
extern void fn_001C92E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00062FE0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(1727);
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_62FE0: ;
    /* 62FE0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 62FE4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 62FE8: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 62FEB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62FEC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62FED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62FEE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62FEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62FF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62FF1: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 62FF5: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 62FFA: mov cl, byte ptr [esp + 0x23] */
    SET_LO8(ecx, P_U8((esp + 0x23u), 0));
    /* 62FFE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 63001: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 63004: lea eax, [esp + 0x1b] */
    eax = (esp + 0x1Bu);
    /* 63008: jne 0x63024 */
    if (CC_NE(fl)) goto L_63024;
    /* 6300A: lea ebx, [ebx] */
    ebx = (ebx);
L_63010: ;
    /* 63010: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 63014: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 63016: jb 0x63024 */
    if (CC_B(fl)) goto L_63024;
    /* 63018: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 6301B: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* 6301E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6301F: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 63022: je 0x63010 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_63010; }
L_63024: ;
    /* 63024: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 63028: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 6302C: mov eax, dword ptr [ebp + edi*4 + 0x6bc] */
    eax = U32((ebp + edi * 4 + 0x6BCu), 0);
    /* 63033: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 63035: je 0x63071 */
    if (CC_E(fl)) goto L_63071;
    /* 63037: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 6303B: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 6303E: mov edi, edi */
    edi = edi;
L_63040: ;
    /* 63040: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 63042: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 63044: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 63046: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 63048: jne 0x63068 */
    if (CC_NE(fl)) goto L_63068;
    /* 6304A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 6304C: je 0x63064 */
    if (CC_E(fl)) goto L_63064;
    /* 6304E: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 63051: mov bl, byte ptr [esi + 1] */
    SET_LO8(ebx, U8((esi + 0x1u), 0));
    /* 63054: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 63056: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 63058: jne 0x63068 */
    if (CC_NE(fl)) goto L_63068;
    /* 6305A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6305D: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 63060: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 63062: jne 0x63040 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_63040; }
L_63064: ;
    /* 63064: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 63066: jmp 0x6306d */
    goto L_6306D;
L_63068: ;
    /* 63068: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6306A: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_6306D: ;
    /* 6306D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6306F: je 0x630d4 */
    if (CC_E(fl)) goto L_630D4;
L_63071: ;
    /* 63071: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* 63077: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 6307B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6307C: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 63081: mov ebp, dword ptr [ebp + edi*4 + 0x6bc] */
    ebp = U32((ebp + edi * 4 + 0x6BCu), 0);
    /* 63088: mov ebx, eax */
    ebx = eax;
    /* 6308A: mov edi, ebx */
    edi = ebx;
    /* 6308C: call 0x1c92e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C92E0)(edi);
    /* 63091: mov esi, eax */
    esi = eax;
    /* 63093: call 0x1c9160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C9160)(edi);
    /* 63098: mov ecx, esi */
    ecx = esi;
    /* 6309A: mov edx, ecx */
    edx = ecx;
    /* 6309C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6309F: mov esi, ebx */
    esi = ebx;
    /* 630A1: mov edi, ebp */
    edi = ebp;
    /* 630A3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 630A5: mov ecx, edx */
    ecx = edx;
    /* 630A7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 630AA: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 630AC: mov ecx, ebx */
    ecx = ebx;
    /* 630AE: call 0x1c91e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C91E0)(ecx);
    /* 630B3: mov ecx, ebp */
    ecx = ebp;
    /* 630B5: call 0x1c91e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C91E0)(ecx);
    /* 630BA: movzx ecx, byte ptr [ebx + 0x69] */
    ecx = U8((ebx + 0x69u), 0);
    /* 630BE: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 630C2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 630C3: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 630C5: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 630C9: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 630CD: mov dword ptr [eax + ecx*4 + 0x6dc], edx */
    U32((eax + ecx * 4 + 0x6DCu), 0) = (uint32_t)(edx);
L_630D4: ;
    /* 630D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 630D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 630D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 630D7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 630D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 630DA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 630DD: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
