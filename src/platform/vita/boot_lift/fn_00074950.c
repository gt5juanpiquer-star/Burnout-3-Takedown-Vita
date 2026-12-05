/* 0x00074950 — elevado automáticamente de 462 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000CB0A0(void);
extern void fn_000E2C40(void);
extern void fn_00157FD0(void);
extern void fn_00158930(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00074950(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1925);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_74950: ;
    /* 74950: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74951: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 74953: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74954: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74955: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74956: mov byte ptr [eax + 0x12], cl */
    U8((eax + 0x12u), 0) = (uint8_t)(LO8(ecx));
    /* 74959: jne 0x74a94 */
    if (CC_NE(fl)) goto L_74A94;
    /* 7495F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 74962: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74965: ja 0x74a7b */
    if (CC_A(fl)) goto L_74A7B;
    /* 7496B: jmp dword ptr [ecx*4 + 0x74b20] */
    switch (ecx) {
    case 0: goto L_74972;
    case 1: goto L_74990;
    case 2: goto L_749F2;
    case 3: goto L_74A7B;
    case 4: goto L_74A44;
    default: goto Lret;
    }
L_74972: ;
    /* 74972: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 74978: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 7497B: mov esi, 0xe3 */
    esi = 0xE3u;
    /* 74980: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
    /* 74983: mov eax, 0xe4 */
    eax = 0xE4u;
    /* 74988: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 7498B: jmp 0x74a9b */
    goto L_74A9B;
L_74990: ;
    /* 74990: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 74993: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 74996: mov esi, 0xe8 */
    esi = 0xE8u;
    /* 7499B: je 0x749d9 */
    if (CC_E(fl)) goto L_749D9;
    /* 7499D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7499E: je 0x749c0 */
    if (CC_E(fl)) goto L_749C0;
    /* 749A0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 749A1: jne 0x74a7f */
    if (CC_NE(fl)) goto L_74A7F;
    /* 749A7: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 749AD: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 749B0: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
    /* 749B3: mov eax, 0xec */
    eax = 0xECu;
    /* 749B8: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 749BB: jmp 0x74a9b */
    goto L_74A9B;
L_749C0: ;
    /* 749C0: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 749C6: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 749C9: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
    /* 749CC: mov eax, 0xeb */
    eax = 0xEBu;
    /* 749D1: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 749D4: jmp 0x74a9b */
    goto L_74A9B;
L_749D9: ;
    /* 749D9: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 749DF: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 749E2: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
    /* 749E5: mov eax, 0xea */
    eax = 0xEAu;
    /* 749EA: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 749ED: jmp 0x74a9b */
    goto L_74A9B;
L_749F2: ;
    /* 749F2: movzx eax, word ptr [0x5505b0] */
    eax = U16(0x005505B0u, 0);
    /* 749F9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 749FC: mov edi, dword ptr [eax + 0x550410] */
    edi = U32((eax + 0x550410u), 0);
    /* 74A02: mov ecx, 0x550360 */
    ecx = 0x550360u;
    /* 74A07: mov esi, 0xf5 */
    esi = 0xF5u;
    /* 74A0C: call 0xe2c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E2C40)(ecx);
    /* 74A11: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74A13: je 0x74a2c */
    if (CC_E(fl)) goto L_74A2C;
    /* 74A15: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 74A1B: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 74A1E: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
    /* 74A21: lea eax, [edi + 0xa15] */
    eax = (edi + 0xA15u);
    /* 74A27: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 74A2A: jmp 0x74a9b */
    goto L_74A9B;
L_74A2C: ;
    /* 74A2C: mov eax, edi */
    eax = edi;
    /* 74A2E: call 0x157fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00157FD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 74A33: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 74A39: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 74A3C: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
    /* 74A3F: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 74A42: jmp 0x74a9b */
    goto L_74A9B;
L_74A44: ;
    /* 74A44: mov ecx, 0x550360 */
    ecx = 0x550360u;
    /* 74A49: mov esi, 0xf5 */
    esi = 0xF5u;
    /* 74A4E: call 0xe2c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E2C40)(ecx);
    /* 74A53: movzx edx, word ptr [0x5505b0] */
    edx = U16(0x005505B0u, 0);
    /* 74A5A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74A5D: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 74A5F: mov eax, dword ptr [edx + 0x550410] */
    eax = U32((edx + 0x550410u), 0);
    /* 74A65: call 0x158930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158930)(eax, ecx);
    /* 74A6A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 74A70: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 74A73: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
    /* 74A76: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 74A79: jmp 0x74a9b */
    goto L_74A9B;
L_74A7B: ;
    /* 74A7B: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
L_74A7F: ;
    /* 74A7F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 74A85: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 74A88: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 74A8C: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
    /* 74A8F: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 74A92: jmp 0x74a9b */
    goto L_74A9B;
L_74A94: ;
    /* 74A94: mov esi, 0x38f718 */
    esi = 0x38F718u;
    /* 74A99: mov edi, esi */
    edi = esi;
L_74A9B: ;
    /* 74A9B: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 74A9F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74AA1: je 0x74ac4 */
    if (CC_E(fl)) goto L_74AC4;
    /* 74AA3: mov al, byte ptr [0x550d92] */
    SET_LO8(eax, U8(0x00550D92u, 0));
    /* 74AA8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74AAA: je 0x74ab4 */
    if (CC_E(fl)) goto L_74AB4;
    /* 74AAC: mov dword ptr [0x550da8], esi */
    U32(0x00550DA8u, 0) = (uint32_t)(esi);
    /* 74AB2: jmp 0x74ac4 */
    goto L_74AC4;
L_74AB4: ;
    /* 74AB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74AB5: mov eax, 0xe */
    eax = 0xEu;
    /* 74ABA: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 74ABF: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_74AC4: ;
    /* 74AC4: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 74AC9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74ACB: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 74AD3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 74AD5: je 0x74aeb */
    if (CC_E(fl)) goto L_74AEB;
    /* 74AD7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 74AD9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74ADA: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 74ADF: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 74AE4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74AE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 74AE6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 74AE7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 74AE8: ret 4 */
    goto Lret;
L_74AEB: ;
    /* 74AEB: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 74AF0: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 74AF5: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 74AFA: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 74B03: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 74B0C: mov dword ptr [0x468c5c], edi */
    U32(0x00468C5Cu, 0) = (uint32_t)(edi);
    /* 74B12: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 74B17: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74B18: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 74B19: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 74B1A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 74B1B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
