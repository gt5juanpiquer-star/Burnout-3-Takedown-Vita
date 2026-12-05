/* 0x003215CC — elevado automáticamente de 228 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003210ED(void);
extern void fn_003268C2(void);
extern void fn_0032CF89(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFD3(void);
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_003215CC(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(7687);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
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
    esp = lf_base + 544 - 48;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_3215CC: ;
    /* 3215CC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3215CD: mov ebp, esp */
    ebp = esp;
    /* 3215CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3215D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3215D1: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 3215D4: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3215D6: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3215D9: jne 0x3215e7 */
    if (CC_NE(fl)) goto L_3215E7;
    /* 3215DB: mov dword ptr [ebp + 0x14], 6 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x6u);
    /* 3215E2: jmp 0x3216a8 */
    goto L_3216A8;
L_3215E7: ;
    /* 3215E7: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3215EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3215EC: push 0x8021 */
    esp -= 4;
    P_U32(esp, 0) = 0x8021u;
    /* 3215F1: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 3215F3: je 0x3215fc */
    if (CC_E(fl)) goto L_3215FC;
    /* 3215F5: call 0x32cfd3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFD3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3215FA: jmp 0x321601 */
    goto L_321601;
L_3215FC: ;
    /* 3215FC: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
L_321601: ;
    /* 321601: mov esi, eax */
    esi = eax;
    /* 321603: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321605: jne 0x321613 */
    if (CC_NE(fl)) goto L_321613;
    /* 321607: mov dword ptr [ebp + 0x14], 0x8007000e */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x8007000Eu);
    /* 32160E: jmp 0x3216a7 */
    goto L_3216A7;
L_321613: ;
    /* 321613: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 321616: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321617: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 32161A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32161B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32161C: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 32161F: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 321622: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321625: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321627: push 0x7530 */
    esp -= 4;
    P_U32(esp, 0) = 0x7530u;
    /* 32162C: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32162F: lea ecx, [ebp + 0x10] */
    ecx = (ebp + 0x10u);
    /* 321632: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321633: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321634: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321635: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321636: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321637: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32163A: push dword ptr [eax*4 + 0x3c4880] */
    { uint32_t lf_v = U32((eax * 4 + 0x3C4880u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321641: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321643: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321644: call 0x3210ed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003210ED)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 321649: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32164C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32164D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32164F: call 0x3268c2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_003268C2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 321654: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321656: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 321659: jl 0x321666 */
    if (CC_L(fl)) goto L_321666;
    /* 32165B: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 32165E: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 321661: mov dword ptr [ebx + 0x18], esi */
    U32((ebx + 0x18u), 0) = (uint32_t)(esi);
    /* 321664: jmp 0x3216a6 */
    goto L_3216A6;
L_321666: ;
    /* 321666: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32166A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32166D: je 0x321680 */
    if (CC_E(fl)) goto L_321680;
    /* 32166F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321670: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321675: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321678: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321679: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32167E: jmp 0x321696 */
    goto L_321696;
L_321680: ;
    /* 321680: push 0x8021 */
    esp -= 4;
    P_U32(esp, 0) = 0x8021u;
    /* 321685: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321686: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32168B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32168E: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 321690: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321691: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_321696: ;
    /* 321696: cmp dword ptr [ebp + 0x14], 0x80072747 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x80072747u, 0xFFFFFFFFu, 0x80000000u);
    /* 32169D: jne 0x3216a6 */
    if (CC_NE(fl)) goto L_3216A6;
    /* 32169F: mov dword ptr [ebp + 0x14], 0x80152006 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x80152006u);
L_3216A6: ;
    /* 3216A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3216A7: ;
    /* 3216A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3216A8: ;
    /* 3216A8: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3216AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3216AC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3216AD: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
