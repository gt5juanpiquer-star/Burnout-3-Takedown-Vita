/* 0x0010F5D0 — elevado automáticamente de 359 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0010F200`, does run the full set including `FUN_0011AEF0` — that is the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000114E0(void);
extern void fn_001001D0(void);
extern void fn_0010F2C0(void);
extern void fn_0010F380(void);
extern void fn_0011C890(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0010F5D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3053);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 272 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_10F5D0: ;
    /* 10F5D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F5D1: mov ebp, esp */
    ebp = esp;
    /* 10F5D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F5D6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F5D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F5DA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 10F5DD: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 10F5E3: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10F5E6: movaps xmmword ptr [esp + 8], xmm0 */
    lf_store_ps_p((esp + 0x8u), &xm0);
    /* 10F5EB: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 10F5EF: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps_p((esp + 0x18u), &xm0);
    /* 10F5F4: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 10F5F8: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 10F5FD: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 10F601: mov eax, dword ptr [ebx + 0x1550] */
    eax = U32((ebx + 0x1550u), 0);
    /* 10F607: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F608: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F609: add eax, 0x19c0 */
    eax = lf_add(&fl, eax, 0x19C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F60E: mov esi, ebx */
    esi = ebx;
    /* 10F610: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 10F615: call 0x10f2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F2C0)(eax, esi);
    /* 10F61A: call 0x10f380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010F380)(esi);
    /* 10F61F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10F621: je 0x10f648 */
    if (CC_E(fl)) goto L_10F648;
    /* 10F623: mov eax, dword ptr [ebx + 0x1550] */
    eax = U32((ebx + 0x1550u), 0);
    /* 10F629: movzx eax, word ptr [eax + 0x1a96] */
    eax = U16((eax + 0x1A96u), 0);
    /* 10F630: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10F631: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 10F633: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F634: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 10F639: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 10F63C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F63F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F640: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F641: mov edi, ebx */
    edi = ebx;
    /* 10F643: call 0x11c890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0011C890)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_10F648: ;
    /* 10F648: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 10F64E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10F651: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 10F654: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 10F657: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 10F65B: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 10F65F: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 10F663: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 10F667: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 10F66B: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 10F66F: mov edx, dword ptr [ebx + 0x1550] */
    edx = U32((ebx + 0x1550u), 0);
    /* 10F675: mov dword ptr [edx + 0x1a90], 0xa */
    U32((edx + 0x1A90u), 0) = (uint32_t)(0xAu);
    /* 10F67F: mov eax, dword ptr [ebx + 0x1550] */
    eax = U32((ebx + 0x1550u), 0);
    /* 10F685: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 10F68B: lea ecx, [eax + 0x1a30] */
    ecx = (eax + 0x1A30u);
    /* 10F691: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F692: lea esi, [eax + 0x1a50] */
    esi = (eax + 0x1A50u);
    /* 10F698: mov eax, dword ptr [eax + 0x1a90] */
    eax = U32((eax + 0x1A90u), 0);
    /* 10F69E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F69F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F6A0: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 10F6A4: call 0x1001d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001001D0)(edi, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 10F6A9: mov eax, dword ptr [ebx + 0x1550] */
    eax = U32((ebx + 0x1550u), 0);
    /* 10F6AF: movss xmm0, dword ptr [eax + 0x1a30] */
    xm0.u[0] = U32((eax + 0x1A30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F6B7: add eax, 0x1a30 */
    eax = lf_add(&fl, eax, 0x1A30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F6BC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10F6BF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10F6C5: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10F6C9: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10F6CB: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10F6CF: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F6D7: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 10F6DC: jb 0x10f716 */
    if (CC_B(fl)) goto L_10F716;
    /* 10F6DE: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10F6E3: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10F6E9: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10F6ED: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10F6EF: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10F6F3: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 10F6F8: jb 0x10f716 */
    if (CC_B(fl)) goto L_10F716;
    /* 10F6FA: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10F6FF: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10F705: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10F709: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10F70B: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10F70F: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 10F714: jae 0x10f721 */
    if (CC_AE(fl)) goto L_10F721;
L_10F716: ;
    /* 10F716: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10F718: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10F719: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10F71A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10F71B: mov esp, ebp */
    esp = ebp;
    /* 10F71D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F71E: ret 0xc */
    goto Lret;
L_10F721: ;
    /* 10F721: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10F725: mov esi, ebx */
    esi = ebx;
    /* 10F727: call 0x10f2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F2C0)(eax, esi);
    /* 10F72C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10F72D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10F72E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10F730: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10F731: mov esp, ebp */
    esp = ebp;
    /* 10F733: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F734: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
