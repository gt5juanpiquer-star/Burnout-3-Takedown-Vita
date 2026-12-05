/* 0x00301112 — elevado automáticamente de 265 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1387(void);
extern void fn_001D15CE(void);
extern void fn_001D1CEB(void);
extern void fn_001D1D58(void);
extern void fn_003010FC(void);
extern void fn_003028C8(void);
extern void fn_00302914(void);
extern void fn_00303293(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00301112(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7426);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 40;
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
L_301112: ;
    /* 301112: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301113: mov ebp, esp */
    ebp = esp;
    /* 301115: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301116: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301117: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301118: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30111B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30111C: mov ecx, esi */
    ecx = esi;
    /* 30111E: call 0x3010fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003010FC)(ecx);
    /* 301123: lea ebx, [esi + 0x7c] */
    ebx = (esi + 0x7Cu);
    /* 301126: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301127: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 30112A: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301130: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 301132: cmp dword ptr [esi + 0x48], edi */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 301135: mov dword ptr [esi + 0x40], edi */
    U32((esi + 0x40u), 0) = (uint32_t)(edi);
    /* 301138: mov dword ptr [esi + 0x44], edi */
    U32((esi + 0x44u), 0) = (uint32_t)(edi);
    /* 30113B: jne 0x3011cb */
    if (CC_NE(fl)) goto L_3011CB;
    /* 301141: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301142: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301143: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301144: push dword ptr [esi + 0x60] */
    { uint32_t lf_v = U32((esi + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301147: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 30114C: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 301152: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301154: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301156: lea ecx, [esi + 0x64] */
    ecx = (esi + 0x64u);
    /* 301159: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30115B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30115C: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 30115F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301160: push dword ptr [esi + 0xa4] */
    { uint32_t lf_v = U32((esi + 0xA4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301166: mov dword ptr [esi + 0x6c], edi */
    U32((esi + 0x6Cu), 0) = (uint32_t)(edi);
    /* 301169: push dword ptr [esi + 0x38] */
    { uint32_t lf_v = U32((esi + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30116C: mov dword ptr [esi + 0x70], edi */
    U32((esi + 0x70u), 0) = (uint32_t)(edi);
    /* 30116F: push dword ptr [esi + 0x60] */
    { uint32_t lf_v = U32((esi + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301172: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 301177: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301179: jne 0x301185 */
    if (CC_NE(fl)) goto L_301185;
    /* 30117B: cmp dword ptr [esi + 0xc4], edi */
    (void)lf_sub(&fl, U32((esi + 0xC4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 301181: jne 0x30118d */
    if (CC_NE(fl)) goto L_30118D;
    /* 301183: jmp 0x3011a3 */
    goto L_3011A3;
L_301185: ;
    /* 301185: cmp dword ptr [esi + 0xc4], edi */
    (void)lf_sub(&fl, U32((esi + 0xC4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30118B: je 0x3011cb */
    if (CC_E(fl)) goto L_3011CB;
L_30118D: ;
    /* 30118D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30118F: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 301192: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301193: lea eax, [esi + 0x64] */
    eax = (esi + 0x64u);
    /* 301196: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301197: push dword ptr [esi + 0x60] */
    { uint32_t lf_v = U32((esi + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30119A: call 0x1d1d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1D58)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 30119F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3011A1: jne 0x3011cb */
    if (CC_NE(fl)) goto L_3011CB;
L_3011A3: ;
    /* 3011A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3011A4: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3011AA: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 3011AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3011B1: jg 0x3011ba */
    if (CC_G(fl)) goto L_3011BA;
    /* 3011B3: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 3011B8: jmp 0x301214 */
    goto L_301214;
L_3011BA: ;
    /* 3011BA: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 3011BF: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3011C4: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3011C9: jmp 0x301214 */
    goto L_301214;
L_3011CB: ;
    /* 3011CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3011CC: lea ebx, [esi + 0x34] */
    ebx = (esi + 0x34u);
    /* 3011CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3011D0: call 0x3028c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003028C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3011D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3011D7: je 0x3011e0 */
    if (CC_E(fl)) goto L_3011E0;
L_3011D9: ;
    /* 3011D9: mov edi, 0x80004005 */
    edi = 0x80004005u;
    /* 3011DE: jmp 0x301209 */
    goto L_301209;
L_3011E0: ;
    /* 3011E0: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3011E2: call 0x303293 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00303293)(P_U32(esp, 0));
    esp += 4;
    /* 3011E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3011E9: jne 0x3011d9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3011D9; }
    /* 3011EB: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 3011EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3011EF: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3011F1: call 0x302914 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00302914)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3011F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3011F8: jne 0x3011d9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3011D9; }
    /* 3011FA: cmp dword ptr [esi + 0x28], edi */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3011FD: jne 0x3011d9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3011D9; }
    /* 3011FF: mov dword ptr [esi + 0xc0], 1 */
    U32((esi + 0xC0u), 0) = (uint32_t)(0x1u);
L_301209: ;
    /* 301209: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30120C: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301212: mov eax, edi */
    eax = edi;
L_301214: ;
    /* 301214: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301215: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301216: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 301217: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 301218: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
