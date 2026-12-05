/* 0x00321000 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_00320581(void);
extern void fn_0032CF89(void);
extern void fn_0032CFC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00321000(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7675);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_321000: ;
    /* 321000: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321001: mov ebp, esp */
    ebp = esp;
    /* 321003: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321004: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321005: mov edi, ecx */
    edi = ecx;
    /* 321007: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321009: jne 0x321015 */
    if (CC_NE(fl)) goto L_321015;
    /* 32100B: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 321010: jmp 0x3210bc */
    goto L_3210BC;
L_321015: ;
    /* 321015: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 321019: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32101A: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 32101D: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 321020: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321021: push 0x802c */
    esp -= 4;
    P_U32(esp, 0) = 0x802Cu;
    /* 321026: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 321028: mov ecx, edi */
    ecx = edi;
    /* 32102A: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32102F: mov esi, eax */
    esi = eax;
    /* 321031: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321033: jne 0x32103e */
    if (CC_NE(fl)) goto L_32103E;
    /* 321035: mov dword ptr [ebp - 4], 0x8007000e */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8007000Eu);
    /* 32103C: jmp 0x3210b7 */
    goto L_3210B7;
L_32103E: ;
    /* 32103E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32103F: mov ecx, edi */
    ecx = edi;
    /* 321041: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 321046: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 321049: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32104D: mov dword ptr [esi], 0x320ff5 */
    U32((esi), 0) = (uint32_t)(0x320FF5u);
    /* 321053: mov dword ptr [esi + 4], 0x320857 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x320857u);
    /* 32105A: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 32105D: cmp dword ptr [edi + 0x18a4], 0 */
    (void)lf_sub(&fl, U32((edi + 0x18A4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 321064: jne 0x321095 */
    if (CC_NE(fl)) goto L_321095;
    /* 321066: push 0x802b */
    esp -= 4;
    P_U32(esp, 0) = 0x802Bu;
    /* 32106B: push 0x1784 */
    esp -= 4;
    P_U32(esp, 0) = 0x1784u;
    /* 321070: mov ecx, edi */
    ecx = edi;
    /* 321072: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 321077: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321079: mov dword ptr [edi + 0x18a4], eax */
    U32((edi + 0x18A4u), 0) = (uint32_t)(eax);
    /* 32107F: jne 0x32108a */
    if (CC_NE(fl)) goto L_32108A;
    /* 321081: mov dword ptr [ebp - 4], 0x8007000e */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8007000Eu);
    /* 321088: jmp 0x3210a6 */
    goto L_3210A6;
L_32108A: ;
    /* 32108A: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32108D: mov ecx, eax */
    ecx = eax;
    /* 32108F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321090: call 0x320581 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00320581)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_321095: ;
    /* 321095: mov eax, dword ptr [edi + 0x18a4] */
    eax = U32((edi + 0x18A4u), 0);
    /* 32109B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 32109D: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 3210A0: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 3210A2: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* 3210A4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3210A6: ;
    /* 3210A6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3210A8: je 0x3210b7 */
    if (CC_E(fl)) goto L_3210B7;
    /* 3210AA: push 0x802c */
    esp -= 4;
    P_U32(esp, 0) = 0x802Cu;
    /* 3210AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3210B0: mov ecx, edi */
    ecx = edi;
    /* 3210B2: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_3210B7: ;
    /* 3210B7: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3210BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3210BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3210BC: ;
    /* 3210BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3210BD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3210BE: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
