/* 0x00084E90 — elevado automáticamente de 325 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00084860(void);
extern void fn_00084D70(void);
extern void fn_00084E00(void);
extern void fn_000C95E0(void);
extern void fn_000C9B90(void);
extern void fn_000D4AF0(void);
extern void fn_00155FF0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00084E90(uint32_t a_s0)
{
    XB_COV(2082);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_84E90: ;
    /* 84E90: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 84E93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84E94: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84E95: mov ebp, dword ptr [esp + 0x64] */
    ebp = P_U32((esp + 0x64u), 0);
    /* 84E99: mov ebx, dword ptr [ebp + 0x93c] */
    ebx = U32((ebp + 0x93Cu), 0);
    /* 84E9F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84EA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_84EA1: ;
    /* 84EA1: mov eax, dword ptr [ebp + 0x9b8] */
    eax = U32((ebp + 0x9B8u), 0);
    /* 84EA7: mov ecx, dword ptr [eax + 0x558] */
    ecx = U32((eax + 0x558u), 0);
    /* 84EAD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 84EAE: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 84EB0: jl 0x84ec6 */
    if (CC_L(fl)) goto L_84EC6;
    /* 84EB2: mov ecx, 0x16 */
    ecx = 0x16u;
    /* 84EB7: mov esi, 0x3ecc40 */
    esi = 0x3ECC40u;
    /* 84EBC: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 84EC0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 84EC2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 84EC4: jmp 0x84eea */
    goto L_84EEA;
L_84EC6: ;
    /* 84EC6: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 84EC9: jge 0x84edd */
    if (CC_GE(fl)) goto L_84EDD;
    /* 84ECB: mov ecx, 0x16 */
    ecx = 0x16u;
    /* 84ED0: mov esi, 0x3ecc40 */
    esi = 0x3ECC40u;
    /* 84ED5: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 84ED9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 84EDB: jmp 0x84eea */
    goto L_84EEA;
L_84EDD: ;
    /* 84EDD: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 84EE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84EE1: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 84EE5: call 0x155ff0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00155FF0)(eax, P_U32(esp, 0));
    esp += 4;
L_84EEA: ;
    /* 84EEA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 84EEE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 84EF0: je 0x84ea1 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_84EA1; }
    /* 84EF2: cmp ebx, dword ptr [ebp + 0x93c] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0x93Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 84EF8: je 0x84fc5 */
    if (CC_E(fl)) goto L_84FC5;
    /* 84EFE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84EFF: mov eax, ebx */
    eax = ebx;
    /* 84F01: mov dword ptr [ebp + 0x93c], ebx */
    U32((ebp + 0x93Cu), 0) = (uint32_t)(ebx);
    /* 84F07: mov dword ptr [ebp + 0x938], 0 */
    U32((ebp + 0x938u), 0) = (uint32_t)(0x0u);
    /* 84F11: call 0x84e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00084E00)(eax, P_U32(esp, 0));
    esp += 4;
    /* 84F16: mov ecx, dword ptr [ebp + 0x938] */
    ecx = U32((ebp + 0x938u), 0);
    /* 84F1C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84F1D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84F1E: call 0x84d70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00084D70)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 84F23: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 84F28: call 0xc9b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C9B90)(ecx);
    /* 84F2D: mov eax, dword ptr [ebp + 0x9bc] */
    eax = U32((ebp + 0x9BCu), 0);
    /* 84F33: mov cl, byte ptr [eax + 0x54] */
    SET_LO8(ecx, U8((eax + 0x54u), 0));
    /* 84F36: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 84F38: je 0x84f60 */
    if (CC_E(fl)) goto L_84F60;
    /* 84F3A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 84F40: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 84F43: mov ecx, dword ptr [eax + 0x610] */
    ecx = U32((eax + 0x610u), 0);
    /* 84F49: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84F4A: mov eax, 0xe */
    eax = 0xEu;
    /* 84F4F: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 84F54: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 84F59: mov esi, 0xf */
    esi = 0xFu;
    /* 84F5E: jmp 0x84f78 */
    goto L_84F78;
L_84F60: ;
    /* 84F60: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 84F63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84F64: mov eax, 0xe */
    eax = 0xEu;
    /* 84F69: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 84F6E: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 84F73: mov esi, 3 */
    esi = 0x3u;
L_84F78: ;
    /* 84F78: cmp dword ptr [ebp + 0x9c0], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x9C0u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 84F7F: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 84F84: jne 0x84fa1 */
    if (CC_NE(fl)) goto L_84FA1;
    /* 84F86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 84F88: je 0x84f98 */
    if (CC_E(fl)) goto L_84F98;
    /* 84F8A: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* 84F90: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 84F95: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_84F98: ;
    /* 84F98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 84F9A: push 0x2800010a */
    esp -= 4;
    P_U32(esp, 0) = 0x2800010Au;
    /* 84F9F: jmp 0x84fb9 */
    goto L_84FB9;
L_84FA1: ;
    /* 84FA1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 84FA3: je 0x84fb2 */
    if (CC_E(fl)) goto L_84FB2;
    /* 84FA5: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 84FAA: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 84FAF: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_84FB2: ;
    /* 84FB2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 84FB4: push 0x3000010a */
    esp -= 4;
    P_U32(esp, 0) = 0x3000010Au;
L_84FB9: ;
    /* 84FB9: mov edx, esi */
    edx = esi;
    /* 84FBB: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 84FC0: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_84FC5: ;
    /* 84FC5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84FC6: call 0x84860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084860)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 84FCB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84FCC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84FCD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84FCE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84FCF: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 84FD2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
