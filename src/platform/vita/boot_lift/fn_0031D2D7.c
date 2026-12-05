/* 0x0031D2D7 — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_0031C546(void);
extern void fn_0031CE62(void);
extern void fn_0032CFE7(void);
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0031D2D7(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7647);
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_31D2D7: ;
    /* 31D2D7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2D8: mov ebp, esp */
    ebp = esp;
    /* 31D2DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2DB: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D2DF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2E0: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 31D2E3: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D2E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2E8: push 0x2016 */
    esp -= 4;
    P_U32(esp, 0) = 0x2016u;
    /* 31D2ED: push 0x668 */
    esp -= 4;
    P_U32(esp, 0) = 0x668u;
    /* 31D2F2: mov edi, ecx */
    edi = ecx;
    /* 31D2F4: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31D2F9: mov esi, eax */
    esi = eax;
    /* 31D2FB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31D2FD: jne 0x31d315 */
    if (CC_NE(fl)) goto L_31D315;
    /* 31D2FF: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31D305: or dword ptr [eax + 0x30], 8 */
    U32((eax + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D309: mov dword ptr [ebp - 4], 0x80150008 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80150008u);
    /* 31D310: jmp 0x31d3cd */
    goto L_31D3CD;
L_31D315: ;
    /* 31D315: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D316: mov ecx, edi */
    ecx = edi;
    /* 31D318: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 31D31D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 31D320: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D322: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D325: mov dword ptr [esi], 0x31ce62 */
    U32((esi), 0) = (uint32_t)(0x31CE62u);
    /* 31D32B: mov dword ptr [esi + 4], 0x31d24f */
    U32((esi + 0x4u), 0) = (uint32_t)(0x31D24Fu);
    /* 31D332: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 31D335: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 31D338: je 0x31d386 */
    if (CC_E(fl)) goto L_31D386;
    /* 31D33A: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31D340: mov edx, dword ptr [eax + 0x30] */
    edx = U32((eax + 0x30u), 0);
    /* 31D343: and edx, 0xff7fffff */
    edx = lf_logic(&fl, edx & 0xFF7FFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D349: or edx, 0x400000 */
    edx = lf_logic(&fl, edx | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D34F: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 31D352: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 31D355: or eax, dword ptr [edi + 0x28] */
    eax = lf_logic(&fl, eax | U32((edi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D358: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31D35E: je 0x31d382 */
    if (CC_E(fl)) goto L_31D382;
    /* 31D360: mov edx, dword ptr [eax + 0x30] */
    edx = U32((eax + 0x30u), 0);
    /* 31D363: and edx, 0xffbfffff */
    edx = lf_logic(&fl, edx & 0xFFBFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D369: or edx, 0x800000 */
    edx = lf_logic(&fl, edx | 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D36F: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 31D372: mov dword ptr [esi + 0x10], 0x63 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x63u);
    /* 31D379: mov dword ptr [esi + 0xc], 0x1500f0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31D380: jmp 0x31d386 */
    goto L_31D386;
L_31D382: ;
    /* 31D382: or byte ptr [eax + 0x32], 0xc0 */
    U8((eax + 0x32u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x32u), 0) | 0xC0u, 0xFFu, 0x80u));
L_31D386: ;
    /* 31D386: cmp dword ptr [esi + 0xc], ecx */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D389: jne 0x31d3c6 */
    if (CC_NE(fl)) goto L_31D3C6;
    /* 31D38B: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 31D38E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D38F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D392: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D393: mov ecx, edi */
    ecx = edi;
    /* 31D395: call 0x31c546 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0031C546)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 31D39A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 31D39D: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31D3A3: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31D3A6: and ecx, 0xfffdffff */
    ecx = lf_logic(&fl, ecx & 0xFFFDFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D3AC: or ecx, 0x10000 */
    ecx = lf_logic(&fl, ecx | 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D3B2: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31D3B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D3B6: mov ecx, edi */
    ecx = edi;
    /* 31D3B8: mov dword ptr [esi + 0x10], 6 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x6u);
    /* 31D3BF: call 0x31ce62 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031CE62)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 31D3C4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_31D3C6: ;
    /* 31D3C6: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D3C9: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* 31D3CB: jge 0x31d3dc */
    if (CC_GE(fl)) goto L_31D3DC;
L_31D3CD: ;
    /* 31D3CD: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D3D0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31D3D2: je 0x31d3dc */
    if (CC_E(fl)) goto L_31D3DC;
    /* 31D3D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D3D5: mov ecx, edi */
    ecx = edi;
    /* 31D3D7: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31D3DC: ;
    /* 31D3DC: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31D3DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31D3E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31D3E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31D3E2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31D3E3: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
