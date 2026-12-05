/* 0x001070D0 — elevado automáticamente de 494 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00106D00` @0x00106D00..0x00106EE8, vtable 0x003B1108 slot +0, ported as || the class-7 vtable at **0x003B1108**, slot +0 = **`FUN_00106D00`**: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000115C0(void);
extern void fn_00011610(void);
extern void fn_000116A0(void);
extern void fn_00013D20(void);
extern void fn_00031540(void);
extern void fn_00040CF0(void);
extern void fn_000BFEB0(void);
extern void fn_00106A00(void);
extern void fn_00109930(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_001070D0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3023);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1070D0: ;
    /* 1070D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1070D1: mov ebp, esp */
    ebp = esp;
    /* 1070D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1070D6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1070D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1070DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1070DB: mov esi, ecx */
    esi = ecx;
    /* 1070DD: mov al, byte ptr [esi + 0x4d0] */
    SET_LO8(eax, U8((esi + 0x4D0u), 0));
    /* 1070E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1070E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1070E6: je 0x1070f8 */
    if (CC_E(fl)) goto L_1070F8;
    /* 1070E8: mov byte ptr [esi + 0x4d0], 0 */
    U8((esi + 0x4D0u), 0) = (uint8_t)(0x0u);
    /* 1070EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1070F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1070F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1070F2: mov esp, ebp */
    esp = ebp;
    /* 1070F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1070F5: ret 4 */
    goto Lret;
L_1070F8: ;
    /* 1070F8: cmp byte ptr [esi + 0x216], 0xff */
    (void)lf_sub(&fl, U8((esi + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1070FF: je 0x1072b5 */
    if (CC_E(fl)) goto L_1072B5;
    /* 107105: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10710D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 107110: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 107114: mulss xmm1, dword ptr [0x3b1a80] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A80u, 0);
    /* 10711C: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 107122: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 107128: movaps xmm1, xmmword ptr [esi + 0xc0] */
    lf_load_ps(&xm1, (esi + 0xC0u));
    /* 10712F: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 107133: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107137: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10713B: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10713E: movaps xmm0, xmmword ptr [esi + 0xf0] */
    lf_load_ps(&xm0, (esi + 0xF0u));
    /* 107145: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107148: movaps xmmword ptr [esi + 0xf0], xmm0 */
    lf_store_ps((esi + 0xF0u), &xm0);
    /* 10714F: mov al, byte ptr [esi + 0x2ba] */
    SET_LO8(eax, U8((esi + 0x2BAu), 0));
    /* 107155: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 107157: je 0x107175 */
    if (CC_E(fl)) goto L_107175;
    /* 107159: movss xmm0, dword ptr [0x3b2160] */
    xm0.u[0] = U32(0x003B2160u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107161: lea ecx, [esi + 0xe0] */
    ecx = (esi + 0xE0u);
    /* 107167: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 10716B: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 107170: jmp 0x10722f */
    goto L_10722F;
L_107175: ;
    /* 107175: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 10717B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10717D: je 0x10722f */
    if (CC_E(fl)) goto L_10722F;
    /* 107183: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 107189: lea eax, [esi + 0x170] */
    eax = (esi + 0x170u);
    /* 10718F: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 107194: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10719A: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 10719E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1071A0: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1071A4: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1071AC: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1071B1: jbe 0x1071d6 */
    if (CC_BE(fl)) goto L_1071D6;
    /* 1071B3: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1071B8: jbe 0x1071d6 */
    if (CC_BE(fl)) goto L_1071D6;
    /* 1071BA: push 0x4a3bf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3BF0u;
    /* 1071BF: lea ecx, [esi + 0xe0] */
    ecx = (esi + 0xE0u);
    /* 1071C5: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1071C9: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 1071CE: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1071D6: ;
    /* 1071D6: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 1071DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1071DE: je 0x10722f */
    if (CC_E(fl)) goto L_10722F;
    /* 1071E0: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1071E5: jbe 0x10722f */
    if (CC_BE(fl)) goto L_10722F;
    /* 1071E7: mov eax, esi */
    eax = esi;
    /* 1071E9: call 0x106a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00106A00)(eax);
    /* 1071EE: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 1071F4: lea ebx, [eax + 0x10] */
    ebx = (eax + 0x10u);
    /* 1071F7: lea edi, [esi + 0xe0] */
    edi = (esi + 0xE0u);
    /* 1071FD: mov eax, edi */
    eax = edi;
    /* 1071FF: mov ecx, ebx */
    ecx = ebx;
    /* 107201: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 107206: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 10720A: mov edx, ebx */
    edx = ebx;
    /* 10720C: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 107211: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107212: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 107216: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 10721A: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 10721F: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 107223: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107224: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 107228: mov ecx, edi */
    ecx = edi;
    /* 10722A: call 0xbfeb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000BFEB0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_10722F: ;
    /* 10722F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 107232: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107233: mov ecx, esi */
    ecx = esi;
    /* 107235: call 0x109930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00109930)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10723A: cmp byte ptr [esi + 0x2ba], 1 */
    (void)lf_sub(&fl, U8((esi + 0x2BAu), 0), 0x1u, 0xFFu, 0x80u);
    /* 107241: jne 0x1072a0 */
    if (CC_NE(fl)) goto L_1072A0;
    /* 107243: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 107249: lea eax, [esi + 0x260] */
    eax = (esi + 0x260u);
    /* 10724F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107250: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107251: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 107255: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10725A: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 107260: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 107263: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 107267: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10726A: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 10726D: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 107270: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 107276: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 107279: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 10727C: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 10727F: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 107283: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 107287: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 10728B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10728E: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 107292: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 107296: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107297: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 10729B: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
L_1072A0: ;
    /* 1072A0: movss xmm0, dword ptr [esi + 0x2b4] */
    xm0.u[0] = U32((esi + 0x2B4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1072A8: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* 1072AD: movss dword ptr [esi + 0x2b4], xmm0 */
    U32((esi + 0x2B4u), 0) = xm0.u[0];
L_1072B5: ;
    /* 1072B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1072B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1072B7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1072B8: mov esp, ebp */
    esp = ebp;
    /* 1072BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1072BB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
