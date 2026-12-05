/* 0x0024D136 — elevado automáticamente de 291 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D154A(void);
extern void fn_001D1CEB(void);
extern void fn_00244FC0(void);
extern void fn_0024A45E(void);
extern void fn_0024A467(void);
extern void fn_0024A4E3(void);
extern void fn_0024A600(void);
extern void fn_0024C18D(void);
extern void fn_0024D4F1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024D136(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6605);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24D136: ;
    /* 24D136: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D137: mov ebp, esp */
    ebp = esp;
    /* 24D139: mov eax, 0x1008 */
    eax = 0x1008u;
    /* 24D13E: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 24D143: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D144: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D145: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24D147: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D149: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D14A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D14D: call 0x24a4e3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A4E3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24D152: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D155: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D158: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D15A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24D15D: je 0x24d253 */
    if (CC_E(fl)) goto L_24D253;
    /* 24D163: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24D165: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D166: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D169: call 0x24a4e3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A4E3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24D16E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D171: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D173: je 0x24d253 */
    if (CC_E(fl)) goto L_24D253;
    /* 24D179: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D17A: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 24D17D: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D17F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D181: jle 0x24d1f8 */
    if (CC_LE(fl)) goto L_24D1F8;
    /* 24D183: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 24D188: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D18B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D18D: mov ecx, 0x400 */
    ecx = 0x400u;
    /* 24D192: lea edi, [ebp - 0x1008] */
    edi = (ebp + 0xFFFFEFF8u);
    /* 24D198: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 24D19A: call 0x24d4f1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D4F1)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24D19F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D1A0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D1A1: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 24D1A4: mov edi, 0x1000 */
    edi = 0x1000u;
L_24D1A9: ;
    /* 24D1A9: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D1AB: mov eax, edi */
    eax = edi;
    /* 24D1AD: jge 0x24d1b1 */
    if (CC_GE(fl)) goto L_24D1B1;
    /* 24D1AF: mov eax, ebx */
    eax = ebx;
L_24D1B1: ;
    /* 24D1B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D1B2: lea eax, [ebp - 0x1008] */
    eax = (ebp + 0xFFFFEFF8u);
    /* 24D1B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D1B9: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D1BC: call 0x24a600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A600)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24D1C1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D1C4: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D1C7: je 0x24d1d1 */
    if (CC_E(fl)) goto L_24D1D1;
    /* 24D1C9: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D1CB: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D1CD: jg 0x24d1a9 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24D1A9; }
    /* 24D1CF: jmp 0x24d1e9 */
    goto L_24D1E9;
L_24D1D1: ;
    /* 24D1D1: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24D1D6: cmp dword ptr [eax], 5 */
    (void)lf_sub(&fl, U32((eax), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D1D9: jne 0x24d1e6 */
    if (CC_NE(fl)) goto L_24D1E6;
    /* 24D1DB: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24D1E0: mov dword ptr [eax], 0xd */
    U32((eax), 0) = (uint32_t)(0xDu);
L_24D1E6: ;
    /* 24D1E6: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_24D1E9: ;
    /* 24D1E9: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D1EC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D1EF: call 0x24d4f1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D4F1)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24D1F4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D1F5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D1F6: jmp 0x24d23e */
    goto L_24D23E;
L_24D1F8: ;
    /* 24D1F8: jge 0x24d23e */
    if (CC_GE(fl)) goto L_24D23E;
    /* 24D1FA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24D1FC: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D1FF: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D202: call 0x24a4e3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A4E3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24D207: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D20A: call 0x24c18d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C18D)(P_U32(esp, 0));
    /* 24D20F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D212: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D213: call 0x1d154a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D154A)(P_U32(esp, 0));
    esp += 4;
    /* 24D218: mov esi, eax */
    esi = eax;
    /* 24D21A: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D21C: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D21E: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D220: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D221: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D223: jne 0x24d23e */
    if (CC_NE(fl)) goto L_24D23E;
    /* 24D225: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24D22A: mov dword ptr [eax], 0xd */
    U32((eax), 0) = (uint32_t)(0xDu);
    /* 24D230: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24D235: mov edi, eax */
    edi = eax;
    /* 24D237: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24D23C: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_24D23E: ;
    /* 24D23E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24D240: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D243: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D246: call 0x24a4e3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A4E3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24D24B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D24E: mov eax, esi */
    eax = esi;
    /* 24D250: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24D251: jmp 0x24d255 */
    goto L_24D255;
L_24D253: ;
    /* 24D253: mov eax, edi */
    eax = edi;
L_24D255: ;
    /* 24D255: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24D256: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24D257: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24D258: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
