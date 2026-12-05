/* 0x0006ACC0 — elevado automáticamente de 303 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0006A330(void);
extern void fn_0006B440(void);
extern void fn_0006B4D0(void);
extern void fn_00076280(void);
extern void fn_00087E30(void);
extern void fn_000FF2E0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0006ACC0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1803);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6ACC0: ;
    /* 6ACC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ACC1: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6ACC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ACC7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6ACC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ACCA: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 6ACD0: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 6ACD3: mov dword ptr [edi + 0x24], ecx */
    U32((edi + 0x24u), 0) = (uint32_t)(ecx);
    /* 6ACD6: mov ecx, dword ptr [0x5a37b0] */
    ecx = U32(0x005A37B0u, 0);
    /* 6ACDC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6ACDE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6ACE0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6ACE2: jle 0x6ad00 */
    if (CC_LE(fl)) goto L_6AD00;
    /* 6ACE4: mov ecx, 0x5a357d */
    ecx = 0x5A357Du;
    /* 6ACE9: lea esp, [esp] */
    esp = (esp);
L_6ACF0: ;
    /* 6ACF0: mov byte ptr [ecx], bl */
    U8((ecx), 0) = (uint8_t)(LO8(ebx));
    /* 6ACF2: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 6ACF8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6ACF9: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 6ACFC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6ACFE: jl 0x6acf0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6ACF0; }
L_6AD00: ;
    /* 6AD00: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6AD02: mov ecx, esi */
    ecx = esi;
    /* 6AD04: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 6AD0A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AD0D: ja 0x6adeb */
    if (CC_A(fl)) goto L_6ADEB;
    /* 6AD13: jmp dword ptr [eax*4 + 0x6adf0] */
    switch (eax) {
    case 0: goto L_6AD1A;
    case 1: goto L_6ADEB;
    case 2: goto L_6AD1A;
    case 3: goto L_6AD2B;
    case 4: goto L_6AD5C;
    case 5: goto L_6ADA7;
    default: goto Lret;
    }
L_6AD1A: ;
    /* 6AD1A: mov esi, 0x55a460 */
    esi = 0x55A460u;
    /* 6AD1F: call 0x76280 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u)fn_00076280)(esi);
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 6AD24: mov dword ptr [edi + 0x18], ebx */
    U32((edi + 0x18u), 0) = (uint32_t)(ebx);
    /* 6AD27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AD28: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AD29: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6AD2A: ret  */
    goto Lret;
L_6AD2B: ;
    /* 6AD2B: mov eax, edi */
    eax = edi;
    /* 6AD2D: mov dword ptr [edi + 0x18], ebx */
    U32((edi + 0x18u), 0) = (uint32_t)(ebx);
    /* 6AD30: call 0x6b4d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006B4D0)(eax, esi);
    /* 6AD35: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AD36: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6AD38: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AD3D: call 0x87e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087E30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6AD42: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 6AD44: mov ecx, esi */
    ecx = esi;
    /* 6AD46: call dword ptr [eax + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x98u), 0))(ecx);
    /* 6AD4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AD4D: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6AD52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AD53: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6AD58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AD59: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AD5A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6AD5B: ret  */
    goto Lret;
L_6AD5C: ;
    /* 6AD5C: mov eax, edi */
    eax = edi;
    /* 6AD5E: mov dword ptr [edi + 0x18], ebx */
    U32((edi + 0x18u), 0) = (uint32_t)(ebx);
    /* 6AD61: call 0x6b440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006B440)(eax, esi);
    /* 6AD66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AD67: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6AD69: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AD6E: call 0x87e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087E30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6AD73: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* 6AD78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6AD7A: je 0x6adeb */
    if (CC_E(fl)) goto L_6ADEB;
    /* 6AD7C: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 6AD82: mov edx, dword ptr [ecx + 0x1b8] */
    edx = U32((ecx + 0x1B8u), 0);
    /* 6AD88: cmp byte ptr [edx + 0x73], bl */
    (void)lf_sub(&fl, U8((edx + 0x73u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6AD8B: je 0x6adeb */
    if (CC_E(fl)) goto L_6ADEB;
    /* 6AD8D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 6AD8F: mov ecx, esi */
    ecx = esi;
    /* 6AD91: call dword ptr [eax + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x98u), 0))(ecx);
    /* 6AD97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AD98: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6AD9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AD9E: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6ADA3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6ADA4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6ADA5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6ADA6: ret  */
    goto Lret;
L_6ADA7: ;
    /* 6ADA7: mov dword ptr [edi + 0x18], 1 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 6ADAE: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6ADB0: mov ecx, esi */
    ecx = esi;
    /* 6ADB2: call dword ptr [edx + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xD0u), 0))(ecx);
    /* 6ADB8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ADB9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6ADBB: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6ADC0: call 0x87e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087E30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6ADC5: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6ADCA: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 6ADD0: cmp byte ptr [ecx + 0x72], bl */
    (void)lf_sub(&fl, U8((ecx + 0x72u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6ADD3: je 0x6adeb */
    if (CC_E(fl)) goto L_6ADEB;
    /* 6ADD5: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6ADD7: mov ecx, esi */
    ecx = esi;
    /* 6ADD9: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x98u), 0))(ecx);
    /* 6ADDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ADE0: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6ADE5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ADE6: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
L_6ADEB: ;
    /* 6ADEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6ADEC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6ADED: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6ADEE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
