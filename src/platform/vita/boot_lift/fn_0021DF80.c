/* 0x0021DF80 — elevado automáticamente de 312 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00213860(void);
extern void fn_00214150(void);
extern void fn_002143F0(void);
extern void fn_0021CEA0(void);
extern void fn_00243C30(void);
extern void fn_00243E80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021DF80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(5887);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_21DF80: ;
    /* 21DF80: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DF83: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DF84: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DF85: mov edi, dword ptr [esp + 0x88] */
    edi = P_U32((esp + 0x88u), 0);
    /* 21DF8C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21DF8E: push 0x370864 */
    esp -= 4;
    P_U32(esp, 0) = 0x370864u;
    /* 21DF93: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DF94: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21DF97: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DF9C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DF9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DFA0: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DFA5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFA8: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFAB: jne 0x21e0b0 */
    if (CC_NE(fl)) goto L_21E0B0;
    /* 21DFB1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DFB2: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21DFB7: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 21DFB9: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 21DFBD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DFBE: push 0x36fbb4 */
    esp -= 4;
    P_U32(esp, 0) = 0x36FBB4u;
    /* 21DFC3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DFC4: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFC6: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DFCB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DFCF: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21DFD4: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 21DFD8: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21DFDA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DFDB: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DFE0: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFE3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFE5: je 0x21dfea */
    if (CC_E(fl)) goto L_21DFEA;
    /* 21DFE7: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21DFEA: ;
    /* 21DFEA: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 21DFEE: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 21DFF0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DFF1: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DFF6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFF9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFFB: je 0x21e000 */
    if (CC_E(fl)) goto L_21E000;
    /* 21DFFD: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21E000: ;
    /* 21E000: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 21E004: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 21E006: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E007: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21E00C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E00F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E011: je 0x21e016 */
    if (CC_E(fl)) goto L_21E016;
    /* 21E013: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21E016: ;
    /* 21E016: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 21E01A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E01C: lea ecx, [edx + 0x9eb] */
    ecx = (edx + 0x9EBu);
    /* 21E022: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_21E023: ;
    /* 21E023: mov bl, byte ptr [ecx - 0x27] */
    SET_LO8(ebx, U8((ecx + 0xFFFFFFD9u), 0));
    /* 21E026: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 21E028: je 0x21e049 */
    if (CC_E(fl)) goto L_21E049;
    /* 21E02A: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 21E02D: je 0x21e043 */
    if (CC_E(fl)) goto L_21E043;
    /* 21E02F: mov bl, byte ptr [ecx + 0x27] */
    SET_LO8(ebx, U8((ecx + 0x27u), 0));
    /* 21E032: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 21E034: je 0x21e046 */
    if (CC_E(fl)) goto L_21E046;
    /* 21E036: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E039: add ecx, 0x75 */
    ecx = lf_add(&fl, ecx, 0x75u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E03C: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E03F: jle 0x21e023 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_21E023; }
    /* 21E041: jmp 0x21e049 */
    goto L_21E049;
L_21E043: ;
    /* 21E043: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21E044: jmp 0x21e049 */
    goto L_21E049;
L_21E046: ;
    /* 21E046: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_21E049: ;
    /* 21E049: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E04C: jge 0x21e0a6 */
    if (CC_GE(fl)) goto L_21E0A6;
    /* 21E04E: imul eax, eax, 0x27 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21E051: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 21E054: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 21E056: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 21E05A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E05B: lea edx, [esi + 0x9c4] */
    edx = (esi + 0x9C4u);
    /* 21E061: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E062: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21E067: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21E06A: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21E06F: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 21E071: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 21E075: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E076: push 0x370804 */
    esp -= 4;
    P_U32(esp, 0) = 0x370804u;
    /* 21E07B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E07C: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21E081: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E084: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E085: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21E08A: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 21E08C: lea edi, [esi + 0x9da] */
    edi = (esi + 0x9DAu);
    /* 21E092: lea ebx, [esi + 0x9d5] */
    ebx = (esi + 0x9D5u);
    /* 21E098: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 21E09A: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 21E09E: call 0x21cea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021CEA0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 21E0A3: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_21E0A6: ;
    /* 21E0A6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21E0A7: mov eax, ebp */
    eax = ebp;
    /* 21E0A9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21E0AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21E0AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21E0AC: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E0AF: ret  */
    goto Lret;
L_21E0B0: ;
    /* 21E0B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21E0B1: mov eax, esi */
    eax = esi;
    /* 21E0B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21E0B4: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E0B7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
