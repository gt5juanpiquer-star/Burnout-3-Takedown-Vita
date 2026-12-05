/* 0x00324FA7 — elevado automáticamente de 860 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1891(void);
extern void fn_0031B878(void);
extern void fn_00321000(void);
extern void fn_00321808(void);
extern void fn_0032184A(void);
extern void fn_00321870(void);
extern void fn_00322AD5(void);
extern void fn_00322D97(void);
extern void fn_0032345F(void);
extern void fn_00324C23(void);
extern void fn_0032B4A5(void);
extern void fn_0032B950(void);
extern void fn_0032CF89(void);
extern void fn_0032CF8E(void);
extern void fn_00330096(void);
extern void fn_0033BEF3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00324FA7(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7748);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_324FA7: ;
    /* 324FA7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324FA8: mov ebp, esp */
    ebp = esp;
    /* 324FAA: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 324FAD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324FAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324FAF: mov ebx, ecx */
    ebx = ecx;
    /* 324FB1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 324FB3: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 324FB5: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 324FB8: jne 0x324fc4 */
    if (CC_NE(fl)) goto L_324FC4;
    /* 324FBA: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 324FBF: jmp 0x3252fd */
    goto L_3252FD;
L_324FC4: ;
    /* 324FC4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 324FC7: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 324FC9: cmp dword ptr [ebx + 0x14d0], esi */
    (void)lf_sub(&fl, U32((ebx + 0x14D0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 324FCF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324FD0: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 324FD3: jne 0x324fdf */
    if (CC_NE(fl)) goto L_324FDF;
    /* 324FD5: mov edi, 0x8015200c */
    edi = 0x8015200Cu;
    /* 324FDA: jmp 0x3252fa */
    goto L_3252FA;
L_324FDF: ;
    /* 324FDF: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324FE2: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 324FE5: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 324FE7: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324FEA: mov ecx, ebx */
    ecx = ebx;
    /* 324FEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324FED: call 0x324c23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00324C23)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 324FF2: mov edi, eax */
    edi = eax;
    /* 324FF4: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 324FF6: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 324FF9: jl 0x3252e7 */
    if (CC_L(fl)) goto L_3252E7;
    /* 324FFF: jmp 0x325061 */
    goto L_325061;
L_325001: ;
    /* 325001: mov eax, dword ptr [ebx + 0x14d0] */
    eax = U32((ebx + 0x14D0u), 0);
    /* 325007: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325009: je 0x32501d */
    if (CC_E(fl)) goto L_32501D;
    /* 32500B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32500C: mov ecx, ebx */
    ecx = ebx;
    /* 32500E: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325013: mov edi, eax */
    edi = eax;
    /* 325015: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325017: jl 0x3252e7 */
    if (CC_L(fl)) goto L_3252E7;
L_32501D: ;
    /* 32501D: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 325021: lea eax, [ebx + 0x13b4] */
    eax = (ebx + 0x13B4u);
    /* 325027: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_32502A: ;
    /* 32502A: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32502D: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 325030: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325032: je 0x325054 */
    if (CC_E(fl)) goto L_325054;
    /* 325034: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325035: mov ecx, ebx */
    ecx = ebx;
    /* 325037: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32503C: mov edi, eax */
    edi = eax;
    /* 32503E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325040: jl 0x3252e7 */
    if (CC_L(fl)) goto L_3252E7;
    /* 325046: cmp edi, 0x1500f1 */
    (void)lf_sub(&fl, edi, 0x1500F1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32504C: jne 0x325054 */
    if (CC_NE(fl)) goto L_325054;
    /* 32504E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 325051: or dword ptr [eax], 8 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_325054: ;
    /* 325054: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 325057: add dword ptr [ebp - 0xc], 0x48 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x48u, 0xFFFFFFFFu, 0x80000000u));
    /* 32505B: cmp dword ptr [ebp - 8], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32505F: jb 0x32502a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32502A; }
L_325061: ;
    /* 325061: mov ecx, ebx */
    ecx = ebx;
    /* 325063: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325064: call 0x321808 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321808)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325069: mov edi, eax */
    edi = eax;
    /* 32506B: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32506E: je 0x325001 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_325001; }
    /* 325070: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325072: jl 0x3252e7 */
    if (CC_L(fl)) goto L_3252E7;
L_325078: ;
    /* 325078: push dword ptr [ebx + 0x14d8] */
    { uint32_t lf_v = U32((ebx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32507E: mov ecx, ebx */
    ecx = ebx;
    /* 325080: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325085: mov edi, eax */
    edi = eax;
    /* 325087: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325089: je 0x325078 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_325078; }
    /* 32508B: jl 0x3252e7 */
    if (CC_L(fl)) goto L_3252E7;
    /* 325091: push 0x2033 */
    esp -= 4;
    P_U32(esp, 0) = 0x2033u;
    /* 325096: push 0x2d80 */
    esp -= 4;
    P_U32(esp, 0) = 0x2D80u;
    /* 32509B: mov ecx, ebx */
    ecx = ebx;
    /* 32509D: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3250A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3250A4: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3250A7: lea ecx, [ecx + ecx*8] */
    ecx = (ecx + ecx * 8);
    /* 3250AA: lea ebx, [ebx + ecx*8] */
    ebx = (ebx + ecx * 8);
    /* 3250AD: mov dword ptr [ebx + 0x13d4], eax */
    U32((ebx + 0x13D4u), 0) = (uint32_t)(eax);
    /* 3250B3: je 0x32528d */
    if (CC_E(fl)) goto L_32528D;
    /* 3250B9: mov ecx, dword ptr [ebx + 0x13a8] */
    ecx = U32((ebx + 0x13A8u), 0);
    /* 3250BF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3250C1: mov ecx, dword ptr [ebx + 0x13ac] */
    ecx = U32((ebx + 0x13ACu), 0);
    /* 3250C7: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 3250CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3250CC: lea ecx, [esi + 0x1c] */
    ecx = (esi + 0x1Cu);
    /* 3250CF: mov edi, ecx */
    edi = ecx;
    /* 3250D1: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3250D2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3250D3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3250D4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3250D5: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3250D6: mov eax, dword ptr [ebx + 0x13d4] */
    eax = U32((ebx + 0x13D4u), 0);
    /* 3250DC: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 3250DF: mov eax, dword ptr [ebx + 0x13d4] */
    eax = U32((ebx + 0x13D4u), 0);
    /* 3250E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3250E6: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3250E9: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 3250EC: mov dword ptr [esi + 0x28], 0x2d80 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x2D80u);
    /* 3250F3: push dword ptr [ecx + 0x14d4] */
    { uint32_t lf_v = U32((ecx + 0x14D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3250F9: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3250FE: mov edi, eax */
    edi = eax;
    /* 325100: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325102: jl 0x3252e4 */
    if (CC_L(fl)) goto L_3252E4;
    /* 325108: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 32510B: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32510E: je 0x3252df */
    if (CC_E(fl)) goto L_3252DF;
    /* 325114: cmp dword ptr [esi + 0x20], 0 */
    (void)lf_sub(&fl, U32((esi + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 325118: je 0x325139 */
    if (CC_E(fl)) goto L_325139;
    /* 32511A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32511D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32511E: push dword ptr [ecx + 0x14d8] */
    { uint32_t lf_v = U32((ecx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325124: push dword ptr [ecx + 0x14d4] */
    { uint32_t lf_v = U32((ecx + 0x14D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32512A: call 0x32b950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32512F: mov edi, eax */
    edi = eax;
    /* 325131: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325133: jl 0x3252e4 */
    if (CC_L(fl)) goto L_3252E4;
L_325139: ;
    /* 325139: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32513C: push dword ptr [ecx + 0x14d8] */
    { uint32_t lf_v = U32((ecx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325142: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325147: mov edi, eax */
    edi = eax;
    /* 325149: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32514B: je 0x325139 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_325139; }
    /* 32514D: jl 0x3252e4 */
    if (CC_L(fl)) goto L_3252E4;
    /* 325153: mov eax, dword ptr [ebx + 0x13b4] */
    eax = U32((ebx + 0x13B4u), 0);
    /* 325159: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 32515B: mov edi, dword ptr [ebx + 0x13d4] */
    edi = U32((ebx + 0x13D4u), 0);
    /* 325161: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 325164: je 0x3251b6 */
    if (CC_E(fl)) goto L_3251B6;
    /* 325166: and eax, 0xfffffff9 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 325169: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32516B: mov dword ptr [ebx + 0x13b4], eax */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(eax);
    /* 325171: cmp word ptr [edi + 0xc], dx */
    (void)lf_sub(&fl, U16((edi + 0xCu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 325175: jbe 0x3251ab */
    if (CC_BE(fl)) goto L_3251AB;
    /* 325177: lea ecx, [edi + 0x4c] */
    ecx = (edi + 0x4Cu);
L_32517A: ;
    /* 32517A: and dword ptr [ecx], 0xc0000000 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0xC0000000u, 0xFFFFFFFFu, 0x80000000u));
    /* 325180: and dword ptr [ecx + 0x14], 0 */
    U32((ecx + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 325184: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325186: lea edi, [ecx + 0xc] */
    edi = (ecx + 0xCu);
    /* 325189: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32518A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32518B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32518D: lea edi, [ecx + 4] */
    edi = (ecx + 0x4u);
    /* 325190: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325191: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325192: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325194: lea edi, [ecx + 0x4c] */
    edi = (ecx + 0x4Cu);
    /* 325197: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325198: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325199: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32519C: movzx eax, word ptr [eax + 0xc] */
    eax = U16((eax + 0xCu), 0);
    /* 3251A0: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3251A1: add ecx, 0x74 */
    ecx = lf_add(&fl, ecx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 3251A4: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3251A6: jb 0x32517a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32517A; }
    /* 3251A8: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
L_3251AB: ;
    /* 3251AB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3251AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3251AF: call 0x322ad5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00322AD5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3251B4: jmp 0x3251cc */
    goto L_3251CC;
L_3251B6: ;
    /* 3251B6: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 3251B8: je 0x3251cc */
    if (CC_E(fl)) goto L_3251CC;
    /* 3251BA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3251BD: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 3251C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3251C1: mov dword ptr [ebx + 0x13b4], eax */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(eax);
    /* 3251C7: call 0x32345f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032345F)(ecx, P_U32(esp, 0));
    esp += 4;
L_3251CC: ;
    /* 3251CC: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3251D0: cmp word ptr [edi + 0xc], 0 */
    (void)lf_sub(&fl, U16((edi + 0xCu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 3251D5: jbe 0x325219 */
    if (CC_BE(fl)) goto L_325219;
    /* 3251D7: lea eax, [edi + 0x4c] */
    eax = (edi + 0x4Cu);
L_3251DA: ;
    /* 3251DA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3251DC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3251DD: mov edi, 0x41d054 */
    edi = 0x41D054u;
    /* 3251E2: lea esi, [ebx + 0x13bc] */
    esi = (ebx + 0x13BCu);
    /* 3251E8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3251EA: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3251EC: je 0x325204 */
    if (CC_E(fl)) goto L_325204;
    /* 3251EE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3251F0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3251F1: lea edi, [ebx + 0x13bc] */
    edi = (ebx + 0x13BCu);
    /* 3251F7: lea esi, [eax + 0xc] */
    esi = (eax + 0xCu);
    /* 3251FA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3251FC: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3251FE: jne 0x325204 */
    if (CC_NE(fl)) goto L_325204;
    /* 325200: and byte ptr [eax + 3], 0xc3 */
    U8((eax + 0x3u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x3u), 0) & 0xC3u, 0xFFu, 0x80u));
L_325204: ;
    /* 325204: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 325207: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 32520B: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32520E: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 325211: cmp dword ptr [ebp - 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 325214: jb 0x3251da */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3251DA; }
    /* 325216: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
L_325219: ;
    /* 325219: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32521C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32521D: call 0x32184a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032184A)(ecx, P_U32(esp, 0));
    esp += 4;
L_325222: ;
    /* 325222: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 325225: push dword ptr [ecx + 0x14d8] */
    { uint32_t lf_v = U32((ecx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32522B: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325230: mov edi, eax */
    edi = eax;
    /* 325232: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325234: je 0x325222 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_325222; }
    /* 325236: jl 0x3252e4 */
    if (CC_L(fl)) goto L_3252E4;
    /* 32523C: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32523F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325240: mov ecx, edi */
    ecx = edi;
    /* 325242: call 0x321870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321870)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325247: and dword ptr [ebx + 0x13b4], 0xffffffd7 */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x13B4u), 0) & 0xFFFFFFD7u, 0xFFFFFFFFu, 0x80000000u));
    /* 32524E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325251: mov dword ptr [esi + 0x10], 5 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x5u);
    /* 325258: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 32525D: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 32525F: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 325260: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 325262: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325263: mov ecx, edi */
    ecx = edi;
    /* 325265: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 325268: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32526D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32526F: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 325272: je 0x32528d */
    if (CC_E(fl)) goto L_32528D;
    /* 325274: mov eax, 0x800 */
    eax = 0x800u;
    /* 325279: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 32527B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32527C: mov ecx, edi */
    ecx = edi;
    /* 32527E: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 325281: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 325286: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325288: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 32528B: jne 0x325294 */
    if (CC_NE(fl)) goto L_325294;
L_32528D: ;
    /* 32528D: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
    /* 325292: jmp 0x3252e4 */
    goto L_3252E4;
L_325294: ;
    /* 325294: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
    /* 325297: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325298: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32529B: mov ecx, edi */
    ecx = edi;
    /* 32529D: call 0x321000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321000)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3252A2: mov edi, eax */
    edi = eax;
    /* 3252A4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3252A6: jl 0x3252e4 */
    if (CC_L(fl)) goto L_3252E4;
    /* 3252A8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3252AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3252AC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3252AF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3252B1: push 0x322cc7 */
    esp -= 4;
    P_U32(esp, 0) = 0x322CC7u;
    /* 3252B6: call 0x330096 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00330096)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3252BB: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3252BF: je 0x3252d2 */
    if (CC_E(fl)) goto L_3252D2;
    /* 3252C1: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3252C4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3252C7: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3252CA: call 0x33bef3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BEF3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 3252CF: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
L_3252D2: ;
    /* 3252D2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3252D5: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 3252D7: mov dword ptr [ebx + 0x13dc], esi */
    U32((ebx + 0x13DCu), 0) = (uint32_t)(esi);
    /* 3252DD: jmp 0x3252fa */
    goto L_3252FA;
L_3252DF: ;
    /* 3252DF: mov edi, 0x80004005 */
    edi = 0x80004005u;
L_3252E4: ;
    /* 3252E4: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_3252E7: ;
    /* 3252E7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3252E9: je 0x3252fa */
    if (CC_E(fl)) goto L_3252FA;
    /* 3252EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3252EC: mov ecx, ebx */
    ecx = ebx;
    /* 3252EE: mov dword ptr [esi + 0x10], 0xc */
    U32((esi + 0x10u), 0) = (uint32_t)(0xCu);
    /* 3252F5: call 0x322d97 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00322D97)(ecx, P_U32(esp, 0));
    esp += 4;
L_3252FA: ;
    /* 3252FA: mov eax, edi */
    eax = edi;
    /* 3252FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3252FD: ;
    /* 3252FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3252FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3252FF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 325300: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
