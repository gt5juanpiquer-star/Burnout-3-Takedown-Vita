/* 0x00133050 — elevado automáticamente de 4525 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - `FUN_00132D10` registers 64 params (`+0xB8`..`+0x1CC`, struct stride `0x1D0`) || `FUN_00132D10` it binds each parameter to a **global**, not a struct offset: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF060(void);
extern void fn_001AF1C0(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f_f_u_u_u_u)(uint32_t, uint32_t, uint32_t, float, float, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00133050(uint32_t eax, uint32_t ebx)
{
    XB_COV(3147);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2816), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 2816 - 4;
    P_U32(esp, 0) = 0;
L_133050: ;
    /* 133050: sub esp, 0x90 */
    esp = lf_sub(&fl, esp, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 133056: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133057: mov esi, eax */
    esi = eax;
    /* 133059: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 13305F: mov ecx, dword ptr [eax + 0x1974] */
    ecx = U32((eax + 0x1974u), 0);
    /* 133065: mov edx, dword ptr [eax + 0x1970] */
    edx = U32((eax + 0x1970u), 0);
    /* 13306B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13306C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13306D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13306E: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 133072: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 133077: mov cl, byte ptr [esp + 0x1b] */
    SET_LO8(ecx, P_U8((esp + 0x1Bu), 0));
    /* 13307B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13307E: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 133081: lea eax, [esp + 0x13] */
    eax = (esp + 0x13u);
    /* 133085: jne 0x13309b */
    if (CC_NE(fl)) goto L_13309B;
L_133087: ;
    /* 133087: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 13308B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13308D: jb 0x13309b */
    if (CC_B(fl)) goto L_13309B;
    /* 13308F: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 133092: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* 133095: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 133096: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 133099: je 0x133087 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_133087; }
L_13309B: ;
    /* 13309B: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 13309F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1330A0: push 0x3aca24 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA24u;
    /* 1330A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1330A6: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1330AB: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 1330B1: mov ecx, dword ptr [eax + 0x1970] */
    ecx = U32((eax + 0x1970u), 0);
    /* 1330B7: mov dword ptr [esi + 0xb0], ecx */
    U32((esi + 0xB0u), 0) = (uint32_t)(ecx);
    /* 1330BD: mov edx, dword ptr [eax + 0x1974] */
    edx = U32((eax + 0x1974u), 0);
    /* 1330C3: push 0x3aca14 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA14u;
    /* 1330C8: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1330CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1330CD: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 1330D1: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1330D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1330D7: mov dword ptr [esi + 0xb4], edx */
    U32((esi + 0xB4u), 0) = (uint32_t)(edx);
    /* 1330DD: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1330E2: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 1330E7: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1330EA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1330EC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1330EE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1330F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1330F1: lea edx, [esi + 0xb8] */
    edx = (esi + 0xB8u);
    /* 1330F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1330F8: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1330FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1330FC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1330FE: mov ecx, 0x3aca14 */
    ecx = 0x3ACA14u;
    /* 133103: mov edx, 0x3aca08 */
    edx = 0x3ACA08u;
    /* 133108: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13310D: push 0x3ad4d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD4D8u;
    /* 133112: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133116: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133117: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 13311B: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133120: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133121: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133126: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 13312C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13312F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133131: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133133: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133135: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133136: lea eax, [esi + 0xbc] */
    eax = (esi + 0xBCu);
    /* 13313C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13313D: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133140: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133141: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133143: mov ecx, 0x3ad4d8 */
    ecx = 0x3AD4D8u;
    /* 133148: mov edx, 0x3ad4c8 */
    edx = 0x3AD4C8u;
    /* 13314D: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133152: push 0x3ad4d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD4D8u;
    /* 133157: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 13315B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13315C: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133160: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133165: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133166: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13316B: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133171: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133174: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133176: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133178: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13317A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13317B: lea ecx, [esi + 0xc8] */
    ecx = (esi + 0xC8u);
    /* 133181: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133182: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133185: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133186: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133188: mov ecx, 0x3ad4d8 */
    ecx = 0x3AD4D8u;
    /* 13318D: mov edx, 0x3ad4b8 */
    edx = 0x3AD4B8u;
    /* 133192: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133197: push 0x3ad4d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD4D8u;
    /* 13319C: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1331A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1331A1: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1331A5: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1331AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1331AB: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1331B0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1331B3: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 1331B8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1331BA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1331BC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1331BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1331BF: lea edx, [esi + 0xc0] */
    edx = (esi + 0xC0u);
    /* 1331C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1331C6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1331C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1331CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1331CC: mov ecx, 0x3ad4d8 */
    ecx = 0x3AD4D8u;
    /* 1331D1: mov edx, 0x3ad4a8 */
    edx = 0x3AD4A8u;
    /* 1331D6: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1331DB: push 0x3ad4d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD4D8u;
    /* 1331E0: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1331E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1331E5: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1331E9: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1331EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1331EF: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1331F4: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 1331FA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1331FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1331FF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133201: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133203: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133204: lea eax, [esi + 0xc4] */
    eax = (esi + 0xC4u);
    /* 13320A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13320B: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13320E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13320F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133211: mov ecx, 0x3ad4d8 */
    ecx = 0x3AD4D8u;
    /* 133216: mov edx, 0x3ad498 */
    edx = 0x3AD498u;
    /* 13321B: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133220: push 0x3ad480 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD480u;
    /* 133225: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133229: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13322A: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 13322E: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133233: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133234: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133239: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 13323F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133242: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133244: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133246: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133248: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133249: lea ecx, [esi + 0xd8] */
    ecx = (esi + 0xD8u);
    /* 13324F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133250: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133253: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133254: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133256: mov ecx, 0x3ad480 */
    ecx = 0x3AD480u;
    /* 13325B: mov edx, 0x3ad4c8 */
    edx = 0x3AD4C8u;
    /* 133260: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133265: push 0x3ad480 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD480u;
    /* 13326A: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 13326E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13326F: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133273: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133278: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133279: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13327E: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133283: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133286: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133288: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13328A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13328C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13328D: lea edx, [esi + 0xd4] */
    edx = (esi + 0xD4u);
    /* 133293: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133294: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133297: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133298: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13329A: mov ecx, 0x3ad480 */
    ecx = 0x3AD480u;
    /* 13329F: mov edx, 0x3ad4b8 */
    edx = 0x3AD4B8u;
    /* 1332A4: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1332A9: push 0x3ad480 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD480u;
    /* 1332AE: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1332B2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1332B3: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1332B8: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1332BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1332BD: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1332C2: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 1332C8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1332CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1332CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1332CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1332D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1332D2: lea eax, [esi + 0xcc] */
    eax = (esi + 0xCCu);
    /* 1332D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1332D9: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1332DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1332DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1332DF: mov ecx, 0x3ad480 */
    ecx = 0x3AD480u;
    /* 1332E4: mov edx, 0x3ad4a8 */
    edx = 0x3AD4A8u;
    /* 1332E9: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1332EE: push 0x3ad480 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD480u;
    /* 1332F3: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1332F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1332F8: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1332FC: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133301: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133302: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133307: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 13330D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133310: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133312: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133314: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133316: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133317: lea ecx, [esi + 0xd0] */
    ecx = (esi + 0xD0u);
    /* 13331D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13331E: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133321: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133322: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133324: mov ecx, 0x3ad480 */
    ecx = 0x3AD480u;
    /* 133329: mov edx, 0x3ad498 */
    edx = 0x3AD498u;
    /* 13332E: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133333: push 0x3ad464 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD464u;
    /* 133338: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 13333C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13333D: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133341: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133346: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133347: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13334C: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133351: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133354: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133356: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133358: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13335A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13335B: lea edx, [esi + 0x138] */
    edx = (esi + 0x138u);
    /* 133361: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133362: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133365: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133366: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133368: mov ecx, 0x3ad464 */
    ecx = 0x3AD464u;
    /* 13336D: mov edx, 0x3ad450 */
    edx = 0x3AD450u;
    /* 133372: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133377: push 0x3ad464 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD464u;
    /* 13337C: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133380: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133381: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133385: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13338A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13338B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133390: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133396: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133399: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13339B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13339D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13339F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1333A0: lea eax, [esi + 0x13c] */
    eax = (esi + 0x13Cu);
    /* 1333A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1333A7: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1333AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1333AB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1333AD: mov ecx, 0x3ad464 */
    ecx = 0x3AD464u;
    /* 1333B2: mov edx, 0x3ad43c */
    edx = 0x3AD43Cu;
    /* 1333B7: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1333BC: push 0x3ad464 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD464u;
    /* 1333C1: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1333C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1333C6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1333CA: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1333CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1333D0: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1333D5: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 1333DB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1333DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1333E0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1333E2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1333E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1333E5: lea ecx, [esi + 0x140] */
    ecx = (esi + 0x140u);
    /* 1333EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1333EC: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1333EF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1333F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1333F2: mov ecx, 0x3ad464 */
    ecx = 0x3AD464u;
    /* 1333F7: mov edx, 0x3ad428 */
    edx = 0x3AD428u;
    /* 1333FC: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133401: push 0x3ad464 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD464u;
    /* 133406: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 13340A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13340B: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 13340F: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133414: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133415: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13341A: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 13341F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133422: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133424: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133426: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133428: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133429: lea edx, [esi + 0x144] */
    edx = (esi + 0x144u);
    /* 13342F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133430: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133433: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133434: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133436: mov ecx, 0x3ad464 */
    ecx = 0x3AD464u;
    /* 13343B: mov edx, 0x3ad414 */
    edx = 0x3AD414u;
    /* 133440: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133445: push 0x3ad3fc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD3FCu;
    /* 13344A: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 13344E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13344F: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133453: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133458: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133459: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13345E: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133464: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133467: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133469: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13346B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13346D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13346E: lea eax, [esi + 0x17c] */
    eax = (esi + 0x17Cu);
    /* 133474: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133475: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133478: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133479: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13347B: mov ecx, 0x3ad3fc */
    ecx = 0x3AD3FCu;
    /* 133480: mov edx, 0x3ad3f0 */
    edx = 0x3AD3F0u;
    /* 133485: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13348A: push 0x3ad3fc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD3FCu;
    /* 13348F: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133493: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133494: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133498: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13349D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13349E: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1334A3: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 1334A9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1334AC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1334AE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1334B0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1334B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1334B3: lea ecx, [esi + 0x180] */
    ecx = (esi + 0x180u);
    /* 1334B9: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1334BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1334BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1334BE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1334C0: mov ecx, 0x3ad3fc */
    ecx = 0x3AD3FCu;
    /* 1334C5: mov edx, 0x3ad3e0 */
    edx = 0x3AD3E0u;
    /* 1334CA: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1334CF: push 0x3ad3fc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD3FCu;
    /* 1334D4: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1334D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1334D9: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1334DD: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1334E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1334E3: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1334E8: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 1334ED: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1334F0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1334F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1334F4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1334F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1334F7: lea edx, [esi + 0x184] */
    edx = (esi + 0x184u);
    /* 1334FD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1334FE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133501: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133502: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133504: mov ecx, 0x3ad3fc */
    ecx = 0x3AD3FCu;
    /* 133509: mov edx, 0x3ad3d4 */
    edx = 0x3AD3D4u;
    /* 13350E: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133513: push 0x3ad3fc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD3FCu;
    /* 133518: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 13351C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13351D: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133521: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133526: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133527: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13352C: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133532: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133535: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133537: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133539: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13353B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13353C: lea eax, [esi + 0x188] */
    eax = (esi + 0x188u);
    /* 133542: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133543: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133546: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133547: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133549: mov ecx, 0x3ad3fc */
    ecx = 0x3AD3FCu;
    /* 13354E: mov edx, 0x3ad3c8 */
    edx = 0x3AD3C8u;
    /* 133553: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133558: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 13355D: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133561: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133562: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133566: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13356B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13356C: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133571: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133577: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13357A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13357C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13357E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133580: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133581: lea ecx, [esi + 0x130] */
    ecx = (esi + 0x130u);
    /* 133587: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133588: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13358B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13358C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13358E: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 133593: mov edx, 0x3ad3bc */
    edx = 0x3AD3BCu;
    /* 133598: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13359D: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 1335A2: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1335A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1335A7: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1335AB: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1335B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1335B1: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1335B6: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 1335BB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1335BE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1335C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1335C2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1335C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1335C5: lea edx, [esi + 0x134] */
    edx = (esi + 0x134u);
    /* 1335CB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1335CC: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1335CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1335D0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1335D2: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 1335D7: mov edx, 0x3ad3ac */
    edx = 0x3AD3ACu;
    /* 1335DC: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1335E1: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 1335E6: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1335EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1335EB: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1335EF: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1335F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1335F5: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1335FA: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133600: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133603: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133605: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133607: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133609: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13360A: lea eax, [esi + 0x178] */
    eax = (esi + 0x178u);
    /* 133610: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133611: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133614: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133615: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133617: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 13361C: mov edx, 0x3ad394 */
    edx = 0x3AD394u;
    /* 133621: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133626: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 13362B: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 13362F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133630: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133634: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133639: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13363A: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13363F: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133645: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133648: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13364A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13364C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13364E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13364F: lea ecx, [esi + 0x18c] */
    ecx = (esi + 0x18Cu);
    /* 133655: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133656: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133659: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13365A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13365C: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 133661: mov edx, 0x3ad380 */
    edx = 0x3AD380u;
    /* 133666: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13366B: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 133670: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133674: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133675: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133679: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13367E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13367F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133684: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133689: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13368C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13368E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133690: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133692: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133693: lea edx, [esi + 0x15c] */
    edx = (esi + 0x15Cu);
    /* 133699: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13369A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13369D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13369E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1336A0: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 1336A5: mov edx, 0x3ad370 */
    edx = 0x3AD370u;
    /* 1336AA: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1336AF: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 1336B4: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1336B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1336B9: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1336BD: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1336C2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1336C3: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1336C8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1336CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1336CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1336CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1336D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1336D2: lea eax, [esi + 0x19c] */
    eax = (esi + 0x19Cu);
    /* 1336D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1336D9: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 1336DF: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1336E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1336E3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1336E5: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 1336EA: mov edx, 0x3ad358 */
    edx = 0x3AD358u;
    /* 1336EF: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1336F4: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 1336F9: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1336FD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1336FE: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133702: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133707: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133708: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13370D: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133713: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133716: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133718: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13371A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13371C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13371D: lea ecx, [esi + 0x1a4] */
    ecx = (esi + 0x1A4u);
    /* 133723: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133724: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133727: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133728: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13372A: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 13372F: mov edx, 0x3ac9dc */
    edx = 0x3AC9DCu;
    /* 133734: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133739: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 13373E: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133742: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133743: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133747: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13374C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13374D: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133752: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133757: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13375A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13375C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13375E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133760: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133761: lea edx, [esi + 0x1b4] */
    edx = (esi + 0x1B4u);
    /* 133767: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133768: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13376B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13376C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13376E: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 133773: mov edx, 0x3ad340 */
    edx = 0x3AD340u;
    /* 133778: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13377D: push 0x3ac9f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9F0u;
    /* 133782: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133786: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133787: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 13378B: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133790: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133791: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133796: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 13379C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13379F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1337A1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1337A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1337A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1337A6: lea eax, [esi + 0x1b0] */
    eax = (esi + 0x1B0u);
    /* 1337AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1337AD: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1337B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1337B1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1337B3: mov ecx, 0x3ac9f0 */
    ecx = 0x3AC9F0u;
    /* 1337B8: mov edx, 0x3ad324 */
    edx = 0x3AD324u;
    /* 1337BD: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1337C2: push 0x3ad308 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD308u;
    /* 1337C7: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1337CB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1337CC: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1337D0: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1337D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1337D6: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1337DB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1337DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1337E0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1337E2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1337E4: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 1337EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1337EB: lea ecx, [esi + 0x11c] */
    ecx = (esi + 0x11Cu);
    /* 1337F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1337F2: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1337F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1337F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1337F8: mov ecx, 0x3ad308 */
    ecx = 0x3AD308u;
    /* 1337FD: mov edx, 0x3ad300 */
    edx = 0x3AD300u;
    /* 133802: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133807: push 0x3ad308 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD308u;
    /* 13380C: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133810: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133811: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133815: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13381A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13381B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133820: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133825: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133828: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13382A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13382C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13382E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13382F: lea edx, [esi + 0x120] */
    edx = (esi + 0x120u);
    /* 133835: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133836: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133839: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13383A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13383C: mov ecx, 0x3ad308 */
    ecx = 0x3AD308u;
    /* 133841: mov edx, 0x3ad2ec */
    edx = 0x3AD2ECu;
    /* 133846: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13384B: push 0x3ad308 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD308u;
    /* 133850: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133854: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133855: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133859: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13385E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13385F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133864: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 13386A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13386D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13386F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133871: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133873: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133874: lea eax, [esi + 0x124] */
    eax = (esi + 0x124u);
    /* 13387A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13387B: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13387E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13387F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133881: mov ecx, 0x3ad308 */
    ecx = 0x3AD308u;
    /* 133886: mov edx, 0x3ad2d4 */
    edx = 0x3AD2D4u;
    /* 13388B: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133890: push 0x3ad308 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD308u;
    /* 133895: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133899: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13389A: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 13389E: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1338A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1338A4: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1338A9: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 1338AF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1338B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1338B4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1338B6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1338B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1338B9: lea ecx, [esi + 0x104] */
    ecx = (esi + 0x104u);
    /* 1338BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1338C0: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1338C3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1338C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1338C6: mov ecx, 0x3ad308 */
    ecx = 0x3AD308u;
    /* 1338CB: mov edx, 0x3ad2c8 */
    edx = 0x3AD2C8u;
    /* 1338D0: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1338D5: push 0x3ad308 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD308u;
    /* 1338DA: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1338DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1338DF: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1338E3: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1338E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1338E9: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1338EE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1338F1: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 1338F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1338F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1338FA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1338FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1338FD: lea edx, [esi + 0x118] */
    edx = (esi + 0x118u);
    /* 133903: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133904: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133907: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133908: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13390A: mov ecx, 0x3ad308 */
    ecx = 0x3AD308u;
    /* 13390F: mov edx, 0x3ad2c0 */
    edx = 0x3AD2C0u;
    /* 133914: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133919: push 0x3ad308 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD308u;
    /* 13391E: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133922: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133923: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133927: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13392C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13392D: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133932: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133938: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13393B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13393D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13393F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133941: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133942: lea eax, [esi + 0x10c] */
    eax = (esi + 0x10Cu);
    /* 133948: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133949: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13394C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13394D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13394F: mov ecx, 0x3ad308 */
    ecx = 0x3AD308u;
    /* 133954: mov edx, 0x3ad2b0 */
    edx = 0x3AD2B0u;
    /* 133959: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13395E: push 0x3ad308 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD308u;
    /* 133963: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133967: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133968: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 13396C: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133971: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133972: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133977: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 13397D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133980: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133982: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133984: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133986: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133987: lea ecx, [esi + 0x108] */
    ecx = (esi + 0x108u);
    /* 13398D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13398E: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133991: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133992: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133994: mov ecx, 0x3ad308 */
    ecx = 0x3AD308u;
    /* 133999: mov edx, 0x3ad2a0 */
    edx = 0x3AD2A0u;
    /* 13399E: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1339A3: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 1339A8: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1339AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1339AD: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1339B1: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1339B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1339B7: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1339BC: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 1339C1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1339C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1339C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1339C8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1339CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1339CB: lea edx, [esi + 0xe0] */
    edx = (esi + 0xE0u);
    /* 1339D1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1339D2: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1339D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1339D6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1339D8: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 1339DD: mov edx, 0x3ad274 */
    edx = 0x3AD274u;
    /* 1339E2: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1339E7: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 1339EC: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1339F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1339F1: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1339F6: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1339FA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1339FB: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133A00: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133A06: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133A09: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A0B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A0D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A10: lea eax, [esi + 0xe4] */
    eax = (esi + 0xE4u);
    /* 133A16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A17: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133A1A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A1B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133A1D: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 133A22: mov edx, 0x3ad26c */
    edx = 0x3AD26Cu;
    /* 133A27: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133A2C: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 133A31: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133A35: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A36: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133A3A: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133A3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A40: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133A45: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133A4B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133A4E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A50: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A52: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A55: lea ecx, [esi + 0xe8] */
    ecx = (esi + 0xE8u);
    /* 133A5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A5C: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133A5F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A60: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133A62: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 133A67: mov edx, 0x3ad260 */
    edx = 0x3AD260u;
    /* 133A6C: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133A71: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 133A76: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133A7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A7B: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133A7F: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133A84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A85: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133A8A: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133A8F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133A92: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A94: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133A98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133A99: lea edx, [esi + 0xec] */
    edx = (esi + 0xECu);
    /* 133A9F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133AA0: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133AA3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133AA4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133AA6: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 133AAB: mov edx, 0x3ad254 */
    edx = 0x3AD254u;
    /* 133AB0: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133AB5: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 133ABA: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133ABE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133ABF: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133AC3: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133AC8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133AC9: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133ACE: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133AD4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133AD7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133AD9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133ADB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133ADD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133ADE: lea eax, [esi + 0xf0] */
    eax = (esi + 0xF0u);
    /* 133AE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133AE5: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133AE8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133AE9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133AEB: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 133AF0: mov edx, 0x3ad248 */
    edx = 0x3AD248u;
    /* 133AF5: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133AFA: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 133AFF: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133B03: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B04: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133B08: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133B0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B0E: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133B13: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133B19: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133B1C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133B1E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133B20: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133B22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B23: lea ecx, [esi + 0xf4] */
    ecx = (esi + 0xF4u);
    /* 133B29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B2A: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133B2D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B2E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133B30: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 133B35: mov edx, 0x3ad23c */
    edx = 0x3AD23Cu;
    /* 133B3A: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133B3F: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 133B44: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133B48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B49: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133B4D: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133B52: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B53: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133B58: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133B5D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133B60: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133B62: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133B64: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133B66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B67: lea edx, [esi + 0xf8] */
    edx = (esi + 0xF8u);
    /* 133B6D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B6E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133B71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133B74: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 133B79: mov edx, 0x3ad230 */
    edx = 0x3AD230u;
    /* 133B7E: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133B83: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 133B88: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133B8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B8D: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133B91: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133B96: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133B97: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133B9C: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133BA2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133BA5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133BA7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133BA9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133BAB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133BAC: lea eax, [esi + 0xfc] */
    eax = (esi + 0xFCu);
    /* 133BB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133BB3: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133BB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133BB7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133BB9: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 133BBE: mov edx, 0x3ad224 */
    edx = 0x3AD224u;
    /* 133BC3: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133BC8: push 0x3ad27c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD27Cu;
    /* 133BCD: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133BD1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133BD2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133BD6: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133BDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133BDC: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133BE1: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133BE7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133BEA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133BEC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133BEE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133BF0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133BF1: lea ecx, [esi + 0x100] */
    ecx = (esi + 0x100u);
    /* 133BF7: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133BFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133BFB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133BFC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133BFE: mov ecx, 0x3ad27c */
    ecx = 0x3AD27Cu;
    /* 133C03: mov edx, 0x3ad218 */
    edx = 0x3AD218u;
    /* 133C08: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133C0D: push 0x3ad1f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD1F8u;
    /* 133C12: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133C16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C17: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133C1B: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133C20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C21: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133C26: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133C2B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133C2E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133C30: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133C32: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133C34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C35: lea edx, [esi + 0x128] */
    edx = (esi + 0x128u);
    /* 133C3B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C3C: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133C3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C40: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133C42: mov ecx, 0x3ad1f8 */
    ecx = 0x3AD1F8u;
    /* 133C47: mov edx, 0x3ad1e4 */
    edx = 0x3AD1E4u;
    /* 133C4C: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133C51: push 0x3ad1f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD1F8u;
    /* 133C56: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133C5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C5B: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133C5F: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133C64: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C65: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133C6A: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133C70: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133C73: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133C75: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133C77: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133C79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C7A: lea eax, [esi + 0x12c] */
    eax = (esi + 0x12Cu);
    /* 133C80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C81: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133C84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133C85: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133C87: mov ecx, 0x3ad1f8 */
    ecx = 0x3AD1F8u;
    /* 133C8C: mov edx, 0x3ad1d4 */
    edx = 0x3AD1D4u;
    /* 133C91: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133C96: push 0x3ad1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD1C0u;
    /* 133C9B: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133C9F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133CA0: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133CA4: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133CA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133CAA: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133CAF: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133CB5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133CB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133CBA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133CBC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133CBE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133CBF: lea ecx, [esi + 0x148] */
    ecx = (esi + 0x148u);
    /* 133CC5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133CC6: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133CC9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133CCA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133CCC: mov ecx, 0x3ad1c0 */
    ecx = 0x3AD1C0u;
    /* 133CD1: mov edx, 0x3ad1ac */
    edx = 0x3AD1ACu;
    /* 133CD6: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133CDB: push 0x3ad1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD1C0u;
    /* 133CE0: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133CE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133CE5: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133CE9: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133CEE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133CEF: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133CF4: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133CF9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133CFC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133CFE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133D00: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133D02: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D03: lea edx, [esi + 0x14c] */
    edx = (esi + 0x14Cu);
    /* 133D09: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D0A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133D0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D0E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133D10: mov ecx, 0x3ad1c0 */
    ecx = 0x3AD1C0u;
    /* 133D15: mov edx, 0x3ad198 */
    edx = 0x3AD198u;
    /* 133D1A: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133D1F: push 0x3ad1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD1C0u;
    /* 133D24: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133D28: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D29: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133D2D: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133D32: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D33: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133D38: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133D3E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133D41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133D43: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133D45: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133D47: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D48: lea eax, [esi + 0x150] */
    eax = (esi + 0x150u);
    /* 133D4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D4F: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133D52: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D53: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133D55: mov ecx, 0x3ad1c0 */
    ecx = 0x3AD1C0u;
    /* 133D5A: mov edx, 0x3ad188 */
    edx = 0x3AD188u;
    /* 133D5F: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133D64: push 0x3ad1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD1C0u;
    /* 133D69: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133D6D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D6E: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133D72: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133D77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D78: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133D7D: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133D83: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133D86: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133D88: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133D8A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133D8C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D8D: lea ecx, [esi + 0x154] */
    ecx = (esi + 0x154u);
    /* 133D93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D94: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133D97: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133D98: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133D9A: mov ecx, 0x3ad1c0 */
    ecx = 0x3AD1C0u;
    /* 133D9F: mov edx, 0x3ad178 */
    edx = 0x3AD178u;
    /* 133DA4: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133DA9: push 0x3ad1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD1C0u;
    /* 133DAE: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133DB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133DB3: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133DB7: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133DBC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133DBD: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133DC2: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133DC7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133DCA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133DCC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133DCE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133DD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133DD1: lea edx, [esi + 0x158] */
    edx = (esi + 0x158u);
    /* 133DD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133DD8: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133DDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133DDC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133DDE: mov ecx, 0x3ad1c0 */
    ecx = 0x3AD1C0u;
    /* 133DE3: mov edx, 0x3ad16c */
    edx = 0x3AD16Cu;
    /* 133DE8: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133DED: push 0x3ad1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD1C0u;
    /* 133DF2: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133DF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133DF7: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133DFB: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133E00: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E01: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133E06: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133E09: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E0B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E0D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E10: lea eax, [esi + 0x190] */
    eax = (esi + 0x190u);
    /* 133E16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E17: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133E1D: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133E20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E21: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133E23: mov ecx, 0x3ad1c0 */
    ecx = 0x3AD1C0u;
    /* 133E28: mov edx, 0x3ad3bc */
    edx = 0x3AD3BCu;
    /* 133E2D: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133E32: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 133E37: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133E3B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E3C: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133E40: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133E45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E46: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133E4B: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133E51: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133E54: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E56: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E58: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E5B: lea ecx, [esi + 0x160] */
    ecx = (esi + 0x160u);
    /* 133E61: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E62: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133E65: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E66: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133E68: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 133E6D: mov edx, 0x3ad150 */
    edx = 0x3AD150u;
    /* 133E72: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133E77: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 133E7C: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133E80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E81: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133E85: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133E8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E8B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133E90: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133E95: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133E98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E9A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E9C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133E9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133E9F: lea edx, [esi + 0x164] */
    edx = (esi + 0x164u);
    /* 133EA5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133EA6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133EA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133EAA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133EAC: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 133EB1: mov edx, 0x3ad144 */
    edx = 0x3AD144u;
    /* 133EB6: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133EBB: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 133EC0: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133EC4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133EC5: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133EC9: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133ECE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133ECF: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133ED4: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133EDA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133EDD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133EDF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133EE1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133EE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133EE4: lea eax, [esi + 0x168] */
    eax = (esi + 0x168u);
    /* 133EEA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133EEB: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133EEE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133EEF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133EF1: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 133EF6: mov edx, 0x3ad130 */
    edx = 0x3AD130u;
    /* 133EFB: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133F00: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 133F05: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133F09: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F0A: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133F0E: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133F13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F14: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133F19: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133F1C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133F1E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133F20: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133F22: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133F28: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F29: lea ecx, [esi + 0x16c] */
    ecx = (esi + 0x16Cu);
    /* 133F2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F30: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133F33: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F34: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133F36: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 133F3B: mov edx, 0x3ad11c */
    edx = 0x3AD11Cu;
    /* 133F40: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133F45: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 133F4A: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 133F4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F4F: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 133F53: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133F58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F59: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133F5E: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 133F63: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133F66: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133F68: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133F6A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133F6C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F6D: lea edx, [esi + 0x170] */
    edx = (esi + 0x170u);
    /* 133F73: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F74: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133F77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F78: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133F7A: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 133F7F: mov edx, 0x3ad108 */
    edx = 0x3AD108u;
    /* 133F84: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133F89: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 133F8E: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 133F92: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F93: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 133F97: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133F9C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133F9D: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133FA2: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 133FA8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133FAB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133FAD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133FAF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133FB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133FB2: lea eax, [esi + 0x174] */
    eax = (esi + 0x174u);
    /* 133FB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133FB9: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133FBC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133FBD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 133FBF: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 133FC4: mov edx, 0x3ad0fc */
    edx = 0x3AD0FCu;
    /* 133FC9: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 133FCE: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 133FD3: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 133FD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133FD8: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 133FDC: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 133FE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133FE2: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 133FE7: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 133FED: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 133FF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133FF2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133FF4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 133FF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133FF7: lea ecx, [esi + 0x194] */
    ecx = (esi + 0x194u);
    /* 133FFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 133FFE: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134001: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134002: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134004: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 134009: mov edx, 0x3ad0ec */
    edx = 0x3AD0ECu;
    /* 13400E: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 134013: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 134018: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 13401C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13401D: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 134021: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 134026: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134027: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13402C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13402F: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 134034: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 134036: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 134038: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13403A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13403B: lea edx, [esi + 0x198] */
    edx = (esi + 0x198u);
    /* 134041: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134042: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134045: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134046: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134048: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 13404D: mov edx, 0x3ad0d8 */
    edx = 0x3AD0D8u;
    /* 134052: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 134057: push 0x3ad15c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD15Cu;
    /* 13405C: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 134060: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134061: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 134065: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13406A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13406B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 134070: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 134076: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134079: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13407B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13407D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13407F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134080: lea eax, [esi + 0x1a0] */
    eax = (esi + 0x1A0u);
    /* 134086: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134087: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13408A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13408B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13408D: mov ecx, 0x3ad15c */
    ecx = 0x3AD15Cu;
    /* 134092: mov edx, 0x3ad0c8 */
    edx = 0x3AD0C8u;
    /* 134097: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13409C: push 0x3ad0a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD0A4u;
    /* 1340A1: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1340A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1340A6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1340AA: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1340AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1340B0: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1340B5: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 1340BB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1340BE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1340C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1340C2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1340C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1340C5: lea ecx, [esi + 0x1bc] */
    ecx = (esi + 0x1BCu);
    /* 1340CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1340CC: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1340CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1340D0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1340D2: mov ecx, 0x3ad0a4 */
    ecx = 0x3AD0A4u;
    /* 1340D7: mov edx, 0x3ad090 */
    edx = 0x3AD090u;
    /* 1340DC: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1340E1: push 0x3ad0a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD0A4u;
    /* 1340E6: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1340EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1340EB: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1340EF: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1340F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1340F5: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1340FA: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 1340FF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134102: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 134104: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 134106: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 134108: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134109: lea edx, [esi + 0x1c0] */
    edx = (esi + 0x1C0u);
    /* 13410F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134110: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134113: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134114: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 134116: mov ecx, 0x3ad0a4 */
    ecx = 0x3AD0A4u;
    /* 13411B: mov edx, 0x3ad070 */
    edx = 0x3AD070u;
    /* 134120: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 134125: push 0x3ad0a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD0A4u;
    /* 13412A: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 13412E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13412F: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 134134: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 134138: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134139: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13413E: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 134144: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134147: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 134149: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13414B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13414D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13414E: lea eax, [esi + 0x1c4] */
    eax = (esi + 0x1C4u);
    /* 134154: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134155: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 134158: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134159: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13415B: mov ecx, 0x3ad0a4 */
    ecx = 0x3AD0A4u;
    /* 134160: mov edx, 0x3ad050 */
    edx = 0x3AD050u;
    /* 134165: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13416A: push 0x3ad0a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD0A4u;
    /* 13416F: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 134173: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134174: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 134178: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 13417D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13417E: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 134183: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 134189: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13418C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13418E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 134190: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 134192: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 134193: lea ecx, [esi + 0x1c8] */
    ecx = (esi + 0x1C8u);
    /* 134199: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13419A: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13419D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13419E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1341A0: mov ecx, 0x3ad0a4 */
    ecx = 0x3AD0A4u;
    /* 1341A5: mov edx, 0x3ad038 */
    edx = 0x3AD038u;
    /* 1341AA: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1341AF: push 0x3ad0a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD0A4u;
    /* 1341B4: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1341B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1341B9: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1341BD: push 0x3aa8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8BCu;
    /* 1341C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1341C3: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1341C8: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 1341CE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1341D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1341D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1341D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1341D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1341D8: add esi, 0x1cc */
    esi = lf_add(&fl, esi, 0x1CCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1341DE: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1341E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1341E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1341E3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1341E5: mov ecx, 0x3ad0a4 */
    ecx = 0x3AD0A4u;
    /* 1341EA: mov edx, 0x3ad024 */
    edx = 0x3AD024u;
    /* 1341EF: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1341F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1341F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1341F6: add esp, 0x90 */
    esp = lf_add(&fl, esp, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1341FC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
