/* 0x00014530 — elevado automáticamente de 614 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: CB3DebugManager__RenderPerfMonDataCallback [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013C40(void);
extern void fn_00014230(void);
extern void fn_001B3000(void);
extern void fn_001C1610(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_f_f_u)(uint32_t, uint32_t, float, float, float, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_00014530(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(1126);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(848), esp;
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
    esp = lf_base + 848 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_14530: ;
    /* 14530: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14531: mov ebp, esp */
    ebp = esp;
    /* 14533: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14536: sub esp, 0x230 */
    esp = lf_sub(&fl, esp, 0x230u, 0xFFFFFFFFu, 0x80000000u);
    /* 1453C: mov al, byte ptr [ebp + 0x18] */
    SET_LO8(eax, U8((ebp + 0x18u), 0));
    /* 1453F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14541: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14549: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1454F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 14554: je 0x14567 */
    if (CC_E(fl)) goto L_14567;
    /* 14556: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14559: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 1455F: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 14565: jmp 0x14573 */
    goto L_14573;
L_14567: ;
    /* 14567: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1456D: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_14573: ;
    /* 14573: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 14576: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 1457B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1457F: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 14584: mov ecx, dword ptr [0x4a7554] */
    ecx = U32(0x004A7554u, 0);
    /* 1458A: mov edx, dword ptr [0x4a7550] */
    edx = U32(0x004A7550u, 0);
    /* 14590: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14593: lea eax, [esp] */
    eax = (esp);
    /* 14596: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14597: push 0x41a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41A00000u;
    /* 1459C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1459D: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* 145A3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 145A4: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 145A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 145A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 145AA: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 145AF: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 145B2: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 145B5: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 145B8: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 145BC: push 0x3a86c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3A86C0u;
    /* 145C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 145C2: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 145C7: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 145CC: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 145D0: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 145D4: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 145D9: mov ecx, dword ptr [0x4a7554] */
    ecx = U32(0x004A7554u, 0);
    /* 145DF: movss xmm0, dword ptr [0x4a7550] */
    xm0.u[0] = U32(0x004A7550u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 145E7: addss xmm0, dword ptr [0x396268] */
    xm0.f[0] = xm0.f[0] + F32(0x00396268u, 0);
    /* 145EF: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 145F2: lea eax, [esp] */
    eax = (esp);
    /* 145F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 145F6: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 145FB: push 0x41a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41A00000u;
    /* 14600: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14601: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14602: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 14607: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 1460B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1460C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1460D: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 14612: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 14615: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 14618: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 1461B: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1461F: push 0x3a86c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3A86C0u;
    /* 14624: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14625: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1462A: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 1462F: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 14633: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 14637: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 1463C: mov eax, dword ptr [0x4a7554] */
    eax = U32(0x004A7554u, 0);
    /* 14641: movss xmm0, dword ptr [0x4a7550] */
    xm0.u[0] = U32(0x004A7550u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14649: addss xmm0, dword ptr [0x398738] */
    xm0.f[0] = xm0.f[0] + F32(0x00398738u, 0);
    /* 14651: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 14654: lea edx, [esp] */
    edx = (esp);
    /* 14657: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14658: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 1465E: push 0x41a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41A00000u;
    /* 14663: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14664: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14665: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1466A: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 1466E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1466F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14670: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 14675: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 14678: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1467B: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 1467E: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 14682: push 0x3a86c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3A86C0u;
    /* 14687: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14688: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1468D: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 14692: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 14696: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1469A: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 1469F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 146A2: mov edx, dword ptr [0x4a7554] */
    edx = U32(0x004A7554u, 0);
    /* 146A8: movss xmm0, dword ptr [0x4a7550] */
    xm0.u[0] = U32(0x004A7550u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146B0: addss xmm0, dword ptr [0x3b248c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B248Cu, 0);
    /* 146B8: lea ecx, [esp] */
    ecx = (esp);
    /* 146BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146BC: push 0x41a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41A00000u;
    /* 146C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146C3: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* 146C9: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 146CE: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 146D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146D4: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 146D9: mov al, byte ptr [0x4a7558] */
    SET_LO8(eax, U8(0x004A7558u, 0));
    /* 146DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 146E0: je 0x1476a */
    if (CC_E(fl)) goto L_1476A;
    /* 146E6: movss xmm0, dword ptr [ebp + 0x14] */
    xm0.u[0] = U32((ebp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146EB: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 146F2: jbe 0x1476a */
    if (CC_BE(fl)) goto L_1476A;
    /* 146F4: movss xmm1, dword ptr [ebp + 0x10] */
    xm1.u[0] = U32((ebp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146F9: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 146FD: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14705: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 14709: mulss xmm0, dword ptr [0x3b1ce0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1CE0u, 0);
    /* 14711: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 14713: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 14717: mov eax, 1 */
    eax = 0x1u;
    /* 1471C: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1471E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14720: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14721: call 0x13c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013C40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 14726: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 14729: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1472B: jle 0x1476a */
    if (CC_LE(fl)) goto L_1476A;
    /* 1472D: mov byte ptr [esp + eax + 0x10], 0 */
    U8((esp + eax + 0x10u), 0) = (uint8_t)(0x0u);
    /* 14732: mov cl, 0x2a */
    SET_LO8(ecx, 0x2Au);
L_14734: ;
    /* 14734: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14735: mov byte ptr [esp + eax + 0x10], cl */
    U8((esp + eax + 0x10u), 0) = (uint8_t)(LO8(ecx));
    /* 14739: jne 0x14734 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_14734; }
    /* 1473B: mov edx, dword ptr [0x4a7554] */
    edx = U32(0x004A7554u, 0);
    /* 14741: movss xmm0, dword ptr [0x4a7550] */
    xm0.u[0] = U32(0x004A7550u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14749: addss xmm0, dword ptr [0x3a2bc8] */
    xm0.f[0] = xm0.f[0] + F32(0x003A2BC8u, 0);
    /* 14751: lea ecx, [esp] */
    ecx = (esp);
    /* 14754: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14755: push 0x41a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41A00000u;
    /* 1475A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1475B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1475C: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 14760: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 14765: call 0x14230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00014230)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_1476A: ;
    /* 1476A: movss xmm0, dword ptr [0x4a7550] */
    xm0.u[0] = U32(0x004A7550u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14772: movss dword ptr [0x4a7550], xmm0 */
    U32(0x004A7550u, 0) = xm0.u[0];
    /* 1477A: movss xmm0, dword ptr [0x4a7554] */
    xm0.u[0] = U32(0x004A7554u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14782: addss xmm0, dword ptr [0x3984b8] */
    xm0.f[0] = xm0.f[0] + F32(0x003984B8u, 0);
    /* 1478A: movss dword ptr [0x4a7554], xmm0 */
    U32(0x004A7554u, 0) = xm0.u[0];
    /* 14792: mov esp, ebp */
    esp = ebp;
    /* 14794: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14795: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
