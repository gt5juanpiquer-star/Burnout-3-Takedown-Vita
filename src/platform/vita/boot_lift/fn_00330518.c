/* 0x00330518 — elevado automáticamente de 153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B88D(void);
extern void fn_0032CE71(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFFB(void);
extern void fn_0033005C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00330518(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7932);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(688), esp;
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
    esp = lf_base + 688 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_330518: ;
    /* 330518: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330519: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33051A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33051B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 33051F: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* 330525: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 330527: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 330529: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33052A: mov ebx, ecx */
    ebx = ecx;
    /* 33052C: je 0x330579 */
    if (CC_E(fl)) goto L_330579;
    /* 33052E: mov cx, word ptr [eax + 0x22] */
    SET_LO16(ecx, U16((eax + 0x22u), 0));
    /* 330532: cmp cx, bp */
    (void)lf_sub(&fl, LO16(ecx), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 330535: jbe 0x330557 */
    if (CC_BE(fl)) goto L_330557;
    /* 330537: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 33053A: imul ecx, ecx, 0x10c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x10Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 330540: lea edi, [ecx + eax - 0xe8] */
    edi = (ecx + eax + 0xFFFFFF18u);
    /* 330547: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 330549: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33054B: je 0x330557 */
    if (CC_E(fl)) goto L_330557;
    /* 33054D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33054E: mov ecx, ebx */
    ecx = ebx;
    /* 330550: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 330555: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
L_330557: ;
    /* 330557: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* 33055D: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 33055F: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* 330565: test byte ptr [eax + 0x16], 0x20 */
    (void)lf_logic(&fl, U8((eax + 0x16u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 330569: je 0x330573 */
    if (CC_E(fl)) goto L_330573;
    /* 33056B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33056C: mov ecx, ebx */
    ecx = ebx;
    /* 33056E: call 0x33005c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0033005C)(ecx, P_U32(esp, 0)); esp += 4;
L_330573: ;
    /* 330573: mov dword ptr [esi + 0x170], ebp */
    U32((esi + 0x170u), 0) = (uint32_t)(ebp);
L_330579: ;
    /* 330579: lea edi, [esi + 0x16c] */
    edi = (esi + 0x16Cu);
    /* 33057F: cmp dword ptr [edi], ebp */
    (void)lf_sub(&fl, U32((edi), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 330581: je 0x330590 */
    if (CC_E(fl)) goto L_330590;
    /* 330583: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 330586: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330587: mov ecx, ebx */
    ecx = ebx;
    /* 330589: call 0x32ce71 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CE71)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33058E: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
L_330590: ;
    /* 330590: cmp dword ptr [esi + 0xc], ebp */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 330593: mov ecx, ebx */
    ecx = ebx;
    /* 330595: je 0x33059f */
    if (CC_E(fl)) goto L_33059F;
    /* 330597: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330598: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33059D: jmp 0x3305aa */
    goto L_3305AA;
L_33059F: ;
    /* 33059F: push 0x91 */
    esp -= 4;
    P_U32(esp, 0) = 0x91u;
    /* 3305A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3305A5: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_3305AA: ;
    /* 3305AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3305AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3305AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3305AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3305AE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
