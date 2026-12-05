/* 0x0024E527 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
extern void fn_0024DEDA(void);
extern void fn_0024E222(void);
extern void fn_0024F373(void);
extern void fn_0024FE8C(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024E527(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6666);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24E527: ;
    /* 24E527: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E528: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E529: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 24E52D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E52E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E52F: mov ebx, ecx */
    ebx = ecx;
    /* 24E531: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 24E533: lea edi, [ebx + 4] */
    edi = (ebx + 0x4u);
    /* 24E536: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24E537: mov esi, ebp */
    esi = ebp;
    /* 24E539: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 24E53B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E53D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E53F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E540: cmp dword ptr [ebx + 0x24], edi */
    (void)lf_sub(&fl, U32((ebx + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E543: je 0x24e54a */
    if (CC_E(fl)) goto L_24E54A;
    /* 24E545: mov dword ptr [0x420a4c], eax */
    U32(0x00420A4Cu, 0) = (uint32_t)(eax);
L_24E54A: ;
    /* 24E54A: mov word ptr [0x420a48], di */
    U16(0x00420A48u, 0) = (uint16_t)(LO16(edi));
    /* 24E551: mov word ptr [0x420a3a], ax */
    U16(0x00420A3Au, 0) = (uint16_t)(LO16(eax));
    /* 24E557: mov dword ptr [0x420a3c], 0x3e80 */
    U32(0x00420A3Cu, 0) = (uint32_t)(0x3E80u);
    /* 24E561: mov word ptr [0x420a46], 0x10 */
    U16(0x00420A46u, 0) = (uint16_t)(0x10u);
    /* 24E56A: mov word ptr [0x420a44], 2 */
    U16(0x00420A44u, 0) = (uint16_t)(0x2u);
    /* 24E573: mov dword ptr [0x420a40], 0x7d00 */
    U32(0x00420A40u, 0) = (uint32_t)(0x7D00u);
    /* 24E57D: mov word ptr [0x420a38], ax */
    U16(0x00420A38u, 0) = (uint16_t)(LO16(eax));
    /* 24E583: call 0x24fe8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024FE8C)();
    /* 24E588: mov esi, eax */
    esi = eax;
    /* 24E58A: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E58C: jl 0x24e60c */
    if (CC_L(fl)) goto L_24E60C;
    /* 24E58E: mov esi, dword ptr [ebp + 4] */
    esi = U32((ebp + 0x4u), 0);
    /* 24E591: mov eax, esi */
    eax = esi;
    /* 24E593: imul eax, eax, 0x7c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24E596: push 0x8019 */
    esp -= 4;
    P_U32(esp, 0) = 0x8019u;
    /* 24E59B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E59E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E59F: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24E5A4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E5A6: je 0x24e5bb */
    if (CC_E(fl)) goto L_24E5BB;
    /* 24E5A8: push 0x24f5c7 */
    esp -= 4;
    P_U32(esp, 0) = 0x24F5C7u;
    /* 24E5AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E5AE: lea edi, [eax + 4] */
    edi = (eax + 0x4u);
    /* 24E5B1: push 0x7c */
    esp -= 4;
    P_U32(esp, 0) = 0x7Cu;
    /* 24E5B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E5B4: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 24E5B6: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_24E5BB: ;
    /* 24E5BB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E5BD: mov dword ptr [ebx + 0x38], edi */
    U32((ebx + 0x38u), 0) = (uint32_t)(edi);
    /* 24E5C0: jne 0x24e5c9 */
    if (CC_NE(fl)) goto L_24E5C9;
    /* 24E5C2: mov esi, 0x8007000e */
    esi = 0x8007000Eu;
    /* 24E5C7: jmp 0x24e60c */
    goto L_24E60C;
L_24E5C9: ;
    /* 24E5C9: push dword ptr [0x3751f8] */
    { uint32_t lf_v = U32(0x003751F8u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E5CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E5D0: call 0x24deda */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024DEDA)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24E5D5: mov esi, eax */
    esi = eax;
    /* 24E5D7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E5D9: jl 0x24e60c */
    if (CC_L(fl)) goto L_24E60C;
    /* 24E5DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24E5DD: push 0x4209f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4209F0u;
    /* 24E5E2: call dword ptr [0x36bc7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC7Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24E5E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E5E9: push 0x24e50c */
    esp -= 4;
    P_U32(esp, 0) = 0x24E50Cu;
    /* 24E5EE: push 0x420a18 */
    esp -= 4;
    P_U32(esp, 0) = 0x420A18u;
    /* 24E5F3: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24E5F9: lea eax, [ebx + 0x68] */
    eax = (ebx + 0x68u);
    /* 24E5FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E5FD: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 24E603: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24E605: mov ecx, ebx */
    ecx = ebx;
    /* 24E607: call 0x24e222 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E222)(ecx, P_U32(esp, 0));
    esp += 4;
L_24E60C: ;
    /* 24E60C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E60D: mov eax, esi */
    eax = esi;
    /* 24E60F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E610: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24E611: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24E612: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
