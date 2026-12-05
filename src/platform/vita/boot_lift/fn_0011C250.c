/* 0x0011C250 — elevado automáticamente de 1576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0011BE50`'s main path over substeps: force pass `FUN_0011D460`, suspension || (`FUN_0011BE50` → `FUN_00123000`) integrates. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00109930(void);
extern void fn_00109F80(void);
extern void fn_0010E070(void);
extern void fn_0010E0F0(void);
extern void fn_00118810(void);
extern void fn_0011B2F0(void);
extern void fn_0011C060(void);
extern void fn_0011CB20(void);
extern void fn_0011D860(void);
extern void fn_001203A0(void);
extern void fn_00121960(void);
extern void fn_00123400(void);
extern void fn_00123DC0(void);
extern void fn_001243D0(void);
extern void fn_00125500(void);
extern void fn_00126920(void);
extern void fn_00127140(void);
extern void fn_0018DDA0(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0011C250(uint32_t ecx, uint32_t a_s0)
{
    { extern void xk_colstat(int, uint32_t); xk_colstat(0, ecx); }   /*DIAG*/
    XB_COV(3099);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 432 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_11C250: ;
    /* 11C250: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C251: mov ebp, esp */
    ebp = esp;
    /* 11C253: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C256: sub esp, 0xd4 */
    esp = lf_sub(&fl, esp, 0xD4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C25C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C25D: mov ebx, ecx */
    ebx = ecx;
    /* 11C25F: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 11C265: mov cl, byte ptr [eax + 0x19a8] */
    SET_LO8(ecx, U8((eax + 0x19A8u), 0));
    /* 11C26B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11C26D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C26E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C26F: je 0x11c881 */
    if (CC_E(fl)) goto L_11C881;
    /* 11C275: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 11C27B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C27D: je 0x11c30c */
    if (CC_E(fl)) goto L_11C30C;
    /* 11C283: movss xmm0, dword ptr [ebx + 0x1530] */
    xm0.u[0] = U32((ebx + 0x1530u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C28B: mov eax, dword ptr [ebx + 0x14c8] */
    eax = U32((ebx + 0x14C8u), 0);
    /* 11C291: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C293: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* 11C298: movss dword ptr [ebx + 0x1530], xmm0 */
    U32((ebx + 0x1530u), 0) = xm0.u[0];
    /* 11C2A0: je 0x11c2c6 */
    if (CC_E(fl)) goto L_11C2C6;
    /* 11C2A2: movss xmm0, dword ptr [0x39b670] */
    xm0.u[0] = U32(0x0039B670u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C2AA: mov dword ptr [ebx + 0x14c8], 0 */
    U32((ebx + 0x14C8u), 0) = (uint32_t)(0x0u);
    /* 11C2B4: mov dword ptr [ebx + 0x14a4], 1 */
    U32((ebx + 0x14A4u), 0) = (uint32_t)(0x1u);
    /* 11C2BE: movss dword ptr [ebx + 0x14a0], xmm0 */
    U32((ebx + 0x14A0u), 0) = xm0.u[0];
L_11C2C6: ;
    /* 11C2C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11C2C8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11C2CA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11C2CC: lea esi, [ebx + 0x1448] */
    esi = (ebx + 0x1448u);
    /* 11C2D2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C2D4: call 0x121960 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u)fn_00121960)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    esp += 12;
    /* 11C2D9: fstp st(0) */
    /* 11C2DB: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 11C2E1: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 11C2E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C2E9: jne 0x11c2f1 */
    if (CC_NE(fl)) goto L_11C2F1;
    /* 11C2EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C2EC: call 0x118810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00118810)(P_U32(esp, 0));
    esp += 4;
L_11C2F1: ;
    /* 11C2F1: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 11C2F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C2F5: mov ecx, ebx */
    ecx = ebx;
    /* 11C2F7: call 0x123400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00123400)(ecx, P_U32(esp, 0));
    /* 11C2FC: mov eax, ebx */
    eax = ebx;
    /* 11C2FE: call 0x11cb20 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0011CB20)(eax);      /* EAXT: fn_0011CB20 no escribe EAX en x86 (17-nov) */
    /* 11C303: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C304: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11C305: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11C306: mov esp, ebp */
    esp = ebp;
    /* 11C308: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C309: ret 4 */
    goto Lret;
L_11C30C: ;
    /* 11C30C: mov al, byte ptr [ebx + 0x153f] */
    SET_LO8(eax, U8((ebx + 0x153Fu), 0));
    /* 11C312: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C314: je 0x11c33f */
    if (CC_E(fl)) goto L_11C33F;
    /* 11C316: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C31E: subss xmm0, dword ptr [ebx + 0x1538] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x1538u), 0);
    /* 11C326: comiss xmm0, dword ptr [0x3b1aac] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AACu, 0));
    /* 11C32D: jbe 0x11c338 */
    if (CC_BE(fl)) goto L_11C338;
    /* 11C32F: mov byte ptr [ebx + 0x153f], 0 */
    U8((ebx + 0x153Fu), 0) = (uint8_t)(0x0u);
    /* 11C336: jmp 0x11c33f */
    goto L_11C33F;
L_11C338: ;
    /* 11C338: or byte ptr [ebx + 0x1353], 0x10 */
    U8((ebx + 0x1353u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x1353u), 0) | 0x10u, 0xFFu, 0x80u));
L_11C33F: ;
    /* 11C33F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C341: mov esi, ebx */
    esi = ebx;
    /* 11C343: call 0x11c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0011C060)(esi, eax);
    /* 11C348: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 11C34A: mov ecx, ebx */
    ecx = ebx;
    /* 11C34C: call dword ptr [eax + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x24u), 0))(ecx);
    /* 11C34F: mov ecx, dword ptr [ebx + 0xcc0] */
    ecx = U32((ebx + 0xCC0u), 0);
    /* 11C355: mov byte ptr [ecx + 0x58], 0 */
    U8((ecx + 0x58u), 0) = (uint8_t)(0x0u);
    /* 11C359: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 11C35F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C361: jne 0x11c3ef */
    if (CC_NE(fl)) goto L_11C3EF;
    /* 11C367: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 11C36D: mov al, byte ptr [edx + 0x101b] */
    SET_LO8(eax, U8((edx + 0x101Bu), 0));
    /* 11C373: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C375: jne 0x11c3ef */
    if (CC_NE(fl)) goto L_11C3EF;
    /* 11C377: mov eax, dword ptr [ebx + 0x14c8] */
    eax = U32((ebx + 0x14C8u), 0);
    /* 11C37D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C37F: je 0x11c3c7 */
    if (CC_E(fl)) goto L_11C3C7;
    /* 11C381: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 11C387: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 11C38D: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C390: je 0x11c3b3 */
    if (CC_E(fl)) goto L_11C3B3;
    /* 11C392: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C394: jne 0x11c3a0 */
    if (CC_NE(fl)) goto L_11C3A0;
    /* 11C396: mov al, byte ptr [ecx + 0x27d8] */
    SET_LO8(eax, U8((ecx + 0x27D8u), 0));
    /* 11C39C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C39E: jne 0x11c3b3 */
    if (CC_NE(fl)) goto L_11C3B3;
L_11C3A0: ;
    /* 11C3A0: movss xmm0, dword ptr [ebx + 0x1420] */
    xm0.u[0] = U32((ebx + 0x1420u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C3A8: comiss xmm0, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D84u, 0));
    /* 11C3AF: jbe 0x11c3c7 */
    if (CC_BE(fl)) goto L_11C3C7;
    /* 11C3B1: jmp 0x11c3bd */
    goto L_11C3BD;
L_11C3B3: ;
    /* 11C3B3: mov al, byte ptr [ebx + 0x1552] */
    SET_LO8(eax, U8((ebx + 0x1552u), 0));
    /* 11C3B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C3BB: je 0x11c3c7 */
    if (CC_E(fl)) goto L_11C3C7;
L_11C3BD: ;
    /* 11C3BD: mov eax, dword ptr [ebx + 0xcc0] */
    eax = U32((ebx + 0xCC0u), 0);
    /* 11C3C3: or byte ptr [eax + 0x58], 0x10 */
    U8((eax + 0x58u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x58u), 0) | 0x10u, 0xFFu, 0x80u));
L_11C3C7: ;
    /* 11C3C7: cmp dword ptr [ebx + 0x14c8], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x14C8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11C3CE: jne 0x11c3da */
    if (CC_NE(fl)) goto L_11C3DA;
    /* 11C3D0: mov eax, dword ptr [ebx + 0xcc0] */
    eax = U32((ebx + 0xCC0u), 0);
    /* 11C3D6: or byte ptr [eax + 0x58], 0x80 */
    U8((eax + 0x58u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x58u), 0) | 0x80u, 0xFFu, 0x80u));
L_11C3DA: ;
    /* 11C3DA: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 11C3E0: mov eax, dword ptr [ebx + 0xcc0] */
    eax = U32((ebx + 0xCC0u), 0);
    /* 11C3E6: mov dl, byte ptr [ecx + 0x18ff] */
    SET_LO8(edx, U8((ecx + 0x18FFu), 0));
    /* 11C3EC: or byte ptr [eax + 0x58], dl */
    U8((eax + 0x58u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x58u), 0) | LO8(edx), 0xFFu, 0x80u));
L_11C3EF: ;
    /* 11C3EF: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 11C3F5: mov eax, dword ptr [eax + 0x1920] */
    eax = U32((eax + 0x1920u), 0);
    /* 11C3FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C3FD: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 11C402: jne 0x11c409 */
    if (CC_NE(fl)) goto L_11C409;
    /* 11C404: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_11C409: ;
    /* 11C409: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C40C: jne 0x11c433 */
    if (CC_NE(fl)) goto L_11C433;
    /* 11C40E: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 11C414: mov eax, dword ptr [ecx + 0x1b8] */
    eax = U32((ecx + 0x1B8u), 0);
    /* 11C41A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C41C: je 0x11c433 */
    if (CC_E(fl)) goto L_11C433;
    /* 11C41E: cmp eax, 0x4d53bc */
    (void)lf_sub(&fl, eax, 0x4D53BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 11C423: je 0x11c42c */
    if (CC_E(fl)) goto L_11C42C;
    /* 11C425: cmp eax, 0x4d5430 */
    (void)lf_sub(&fl, eax, 0x4D5430u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C42A: jne 0x11c433 */
    if (CC_NE(fl)) goto L_11C433;
L_11C42C: ;
    /* 11C42C: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 11C431: jmp 0x11c43b */
    goto L_11C43B;
L_11C433: ;
    /* 11C433: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 11C437: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C439: je 0x11c491 */
    if (CC_E(fl)) goto L_11C491;
L_11C43B: ;
    /* 11C43B: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C440: mov al, byte ptr [ebx + 0x1169] */
    SET_LO8(eax, U8((ebx + 0x1169u), 0));
    /* 11C446: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C448: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 11C450: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 11C455: mov esi, 2 */
    esi = 0x2u;
    /* 11C45A: jle 0x11c496 */
    if (CC_LE(fl)) goto L_11C496;
    /* 11C45C: movsx edx, byte ptr [ebx + 0x1169] */
    edx = SX8(U8((ebx + 0x1169u), 0));
    /* 11C463: lea eax, [ebx + 0x830] */
    eax = (ebx + 0x830u);
    /* 11C469: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C46B: jmp 0x11c470 */
    goto L_11C470;
L_11C470: ;
    /* 11C470: movaps xmm0, xmmword ptr [eax - 0x10] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFF0u));
    /* 11C474: movaps xmmword ptr [esp + ecx + 0x20], xmm0 */
    lf_store_ps((esp + ecx + 0x20u), &xm0);
    /* 11C479: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11C47C: movaps xmmword ptr [esp + ecx + 0x80], xmm0 */
    lf_store_ps((esp + ecx + 0x80u), &xm0);
    /* 11C484: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C489: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C48C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C48D: jne 0x11c470 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11C470; }
    /* 11C48F: jmp 0x11c496 */
    goto L_11C496;
L_11C491: ;
    /* 11C491: mov esi, 1 */
    esi = 0x1u;
L_11C496: ;
    /* 11C496: mov edi, esi */
    edi = esi;
    /* 11C498: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 11C49B: jmp 0x11c4a0 */
    goto L_11C4A0;
L_11C4A0: ;
    /* 11C4A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C4A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C4A2: call 0x11d860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011D860)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11C4A7: mov ecx, ebx */
    ecx = ebx;
    /* 11C4A9: mov byte ptr [ebx + 0x212], 0 */
    U8((ebx + 0x212u), 0) = (uint8_t)(0x0u);
    /* 11C4B0: mov byte ptr [ebx + 0x213], 0 */
    U8((ebx + 0x213u), 0) = (uint8_t)(0x0u);
    /* 11C4B7: call 0x11b2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011B2F0)(ecx);
    /* 11C4BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C4BE: je 0x11c4d3 */
    if (CC_E(fl)) goto L_11C4D3;
    /* 11C4C0: mov dword ptr [ebx + 0x1524], 3 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x3u);
    /* 11C4CA: mov byte ptr [ebx + 0x212], 1 */
    U8((ebx + 0x212u), 0) = (uint8_t)(0x1u);
    /* 11C4D1: jmp 0x11c4e6 */
    goto L_11C4E6;
L_11C4D3: ;
    /* 11C4D3: cmp dword ptr [ebx + 0x1524], 3 */
    (void)lf_sub(&fl, U32((ebx + 0x1524u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C4DA: jne 0x11c4e6 */
    if (CC_NE(fl)) goto L_11C4E6;
    /* 11C4DC: mov dword ptr [ebx + 0x1524], 0 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x0u);
L_11C4E6: ;
    /* 11C4E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C4E7: call 0x123dc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00123DC0)(P_U32(esp, 0));
    esp += 4;
    /* 11C4EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C4ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C4EE: call 0x1243d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_001243D0)(ecx, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 11C4F3: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C4FB: comiss xmm0, dword ptr [ebx + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0xBCu), 0));
    /* 11C502: jbe 0x11c515 */
    if (CC_BE(fl)) goto L_11C515;
    /* 11C504: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C50C: comiss xmm0, dword ptr [ebx + 0x1400] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1400u), 0));
    /* 11C513: jae 0x11c52a */
    if (CC_AE(fl)) goto L_11C52A;
L_11C515: ;
    /* 11C515: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 11C51B: mov eax, dword ptr [edx + 0x179c] */
    eax = U32((edx + 0x179Cu), 0);
    /* 11C521: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C523: je 0x11c52a */
    if (CC_E(fl)) goto L_11C52A;
    /* 11C525: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C528: jne 0x11c55d */
    if (CC_NE(fl)) goto L_11C55D;
L_11C52A: ;
    /* 11C52A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11C52D: movss dword ptr [ebx + 0xb0], xmm0 */
    U32((ebx + 0xB0u), 0) = xm0.u[0];
    /* 11C535: movss dword ptr [ebx + 0xb4], xmm0 */
    U32((ebx + 0xB4u), 0) = xm0.u[0];
    /* 11C53D: movss dword ptr [ebx + 0xb8], xmm0 */
    U32((ebx + 0xB8u), 0) = xm0.u[0];
    /* 11C545: movss dword ptr [ebx + 0xbc], xmm0 */
    U32((ebx + 0xBCu), 0) = xm0.u[0];
    /* 11C54D: movss dword ptr [ebx + 0xf0], xmm0 */
    U32((ebx + 0xF0u), 0) = xm0.u[0];
    /* 11C555: movss dword ptr [ebx + 0xf8], xmm0 */
    U32((ebx + 0xF8u), 0) = xm0.u[0];
L_11C55D: ;
    /* 11C55D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C55E: mov ecx, ebx */
    ecx = ebx;
    /* 11C560: call 0x109930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00109930)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 11C565: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C566: jne 0x11c4a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11C4A0; }
    /* 11C56C: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 11C570: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C572: je 0x11c5cb */
    if (CC_E(fl)) goto L_11C5CB;
    /* 11C574: mov al, byte ptr [ebx + 0x1169] */
    SET_LO8(eax, U8((ebx + 0x1169u), 0));
    /* 11C57A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C57C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C57E: jle 0x11c5b9 */
    if (CC_LE(fl)) goto L_11C5B9;
    /* 11C580: lea ecx, [ebx + 0x860] */
    ecx = (ebx + 0x860u);
    /* 11C586: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C588: jmp 0x11c590 */
    goto L_11C590;
L_11C590: ;
    /* 11C590: movaps xmm0, xmmword ptr [esp + eax + 0x20] */
    lf_load_ps(&xm0, (esp + eax + 0x20u));
    /* 11C595: movaps xmmword ptr [ecx - 0x10], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm0);
    /* 11C599: movaps xmm0, xmmword ptr [esp + eax + 0x80] */
    lf_load_ps(&xm0, (esp + eax + 0x80u));
    /* 11C5A1: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 11C5A4: movsx esi, byte ptr [ebx + 0x1169] */
    esi = SX8(U8((ebx + 0x1169u), 0));
    /* 11C5AB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C5AC: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C5AF: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C5B5: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C5B7: jl 0x11c590 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11C590; }
L_11C5B9: ;
    /* 11C5B9: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C5BE: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 11C5C6: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
L_11C5CB: ;
    /* 11C5CB: movss xmm0, dword ptr [ebx + 0x152c] */
    xm0.u[0] = U32((ebx + 0x152Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C5D3: comiss xmm0, dword ptr [0x3b2244] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B2244u, 0));
    /* 11C5DA: jb 0x11c5e9 */
    if (CC_B(fl)) goto L_11C5E9;
    /* 11C5DC: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* 11C5E1: movss dword ptr [ebx + 0x152c], xmm0 */
    U32((ebx + 0x152Cu), 0) = xm0.u[0];
L_11C5E9: ;
    /* 11C5E9: mov eax, dword ptr [ebx + 0xcc0] */
    eax = U32((ebx + 0xCC0u), 0);
    /* 11C5EF: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 11C5F2: mov al, byte ptr [ecx + 0xc] */
    SET_LO8(eax, U8((ecx + 0xCu), 0));
    /* 11C5F5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C5F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C5F9: jle 0x11c635 */
    if (CC_LE(fl)) goto L_11C635;
    /* 11C5FB: jmp 0x11c600 */
    goto L_11C600;
L_11C600: ;
    /* 11C600: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 11C606: cmp byte ptr [edx + edi + 0x4b2], 2 */
    (void)lf_sub(&fl, U8((edx + edi + 0x4B2u), 0), 0x2u, 0xFFu, 0x80u);
    /* 11C60E: jne 0x11c623 */
    if (CC_NE(fl)) goto L_11C623;
    /* 11C610: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C611: mov esi, ebx */
    esi = ebx;
    /* 11C613: call 0x127140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00127140)(esi, P_U32(esp, 0));
    esp += 4;
    /* 11C618: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 11C61B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C61C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C61D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C61E: call 0x126920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00126920)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_11C623: ;
    /* 11C623: mov ecx, dword ptr [ebx + 0xcc0] */
    ecx = U32((ebx + 0xCC0u), 0);
    /* 11C629: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 11C62C: movsx eax, byte ptr [edx + 0xc] */
    eax = SX8(U8((edx + 0xCu), 0));
    /* 11C630: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C631: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C633: jl 0x11c600 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11C600; }
L_11C635: ;
    /* 11C635: mov esi, dword ptr [ebx + 0x13f4] */
    esi = U32((ebx + 0x13F4u), 0);
    /* 11C63B: call 0x18dda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018DDA0)(esi);
    /* 11C640: mov eax, ebx */
    eax = ebx;
    /* 11C642: call 0x11cb20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011CB20)(eax);
    /* 11C647: mov esi, ebx */
    esi = ebx;
    /* 11C649: call 0x1203a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001203A0)(esi);
    /* 11C64E: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 11C654: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C65C: comiss xmm0, dword ptr [ecx + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x14u), 0));
    /* 11C660: jbe 0x11c688 */
    if (CC_BE(fl)) goto L_11C688;
    /* 11C662: cmp byte ptr [ebx + 0x215], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x215u), 0), 0x3u, 0xFFu, 0x80u);
    /* 11C669: je 0x11c688 */
    if (CC_E(fl)) goto L_11C688;
    /* 11C66B: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 11C671: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 11C678: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C679: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C67A: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 11C67F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C681: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C683: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
L_11C688: ;
    /* 11C688: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 11C68D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C68F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C691: je 0x11c881 */
    if (CC_E(fl)) goto L_11C881;
    /* 11C697: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 11C69D: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C69F: je 0x11c881 */
    if (CC_E(fl)) goto L_11C881;
    /* 11C6A5: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 11C6A7: mov ecx, esi */
    ecx = esi;
    /* 11C6A9: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x90u), 0))(ecx);
    /* 11C6AF: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C6B2: je 0x11c6e5 */
    if (CC_E(fl)) goto L_11C6E5;
    /* 11C6B4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 11C6B6: mov ecx, esi */
    ecx = esi;
    /* 11C6B8: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 11C6BE: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C6C1: je 0x11c6e5 */
    if (CC_E(fl)) goto L_11C6E5;
    /* 11C6C3: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 11C6C5: mov ecx, esi */
    ecx = esi;
    /* 11C6C7: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 11C6CD: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C6D0: je 0x11c6e5 */
    if (CC_E(fl)) goto L_11C6E5;
    /* 11C6D2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 11C6D4: mov ecx, esi */
    ecx = esi;
    /* 11C6D6: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 11C6DC: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C6DF: jne 0x11c881 */
    if (CC_NE(fl)) goto L_11C881;
L_11C6E5: ;
    /* 11C6E5: cmp byte ptr [ebx + 0x215], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x215u), 0), 0x3u, 0xFFu, 0x80u);
    /* 11C6EC: je 0x11c881 */
    if (CC_E(fl)) goto L_11C881;
    /* 11C6F2: mov al, byte ptr [ebx + 0x1540] */
    SET_LO8(eax, U8((ebx + 0x1540u), 0));
    /* 11C6F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C6FA: jne 0x11c742 */
    if (CC_NE(fl)) goto L_11C742;
    /* 11C6FC: mov cl, byte ptr [ebx + 0x1169] */
    SET_LO8(ecx, U8((ebx + 0x1169u), 0));
    /* 11C702: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C704: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11C706: jle 0x11c881 */
    if (CC_LE(fl)) goto L_11C881;
    /* 11C70C: lea ecx, [ebx + 0x8d0] */
    ecx = (ebx + 0x8D0u);
L_11C712: ;
    /* 11C712: cmp byte ptr [ecx], 0x26 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x26u, 0xFFu, 0x80u);
    /* 11C715: je 0x11c732 */
    if (CC_E(fl)) goto L_11C732;
    /* 11C717: movsx edx, byte ptr [ebx + 0x1169] */
    edx = SX8(U8((ebx + 0x1169u), 0));
    /* 11C71E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C71F: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C725: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C727: jl 0x11c712 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11C712; }
    /* 11C729: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C72A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11C72B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11C72C: mov esp, ebp */
    esp = ebp;
    /* 11C72E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C72F: ret 4 */
    goto Lret;
L_11C732: ;
    /* 11C732: mov byte ptr [ebx + 0x1540], 1 */
    U8((ebx + 0x1540u), 0) = (uint8_t)(0x1u);
    /* 11C739: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C73A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11C73B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11C73C: mov esp, ebp */
    esp = ebp;
    /* 11C73E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C73F: ret 4 */
    goto Lret;
L_11C742: ;
    /* 11C742: mov eax, ebx */
    eax = ebx;
    /* 11C744: call 0x109f80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00109F80)(eax);
    /* 11C749: mov cl, byte ptr [ebx + 0x1169] */
    SET_LO8(ecx, U8((ebx + 0x1169u), 0));
    /* 11C74F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C751: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11C753: jle 0x11c77b */
    if (CC_LE(fl)) goto L_11C77B;
    /* 11C755: lea ecx, [ebx + 0x8d3] */
    ecx = (ebx + 0x8D3u);
    /* 11C75B: jmp 0x11c760 */
    goto L_11C760;
L_11C760: ;
    /* 11C760: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 11C763: jne 0x11c881 */
    if (CC_NE(fl)) goto L_11C881;
    /* 11C769: movsx edx, byte ptr [ebx + 0x1169] */
    edx = SX8(U8((ebx + 0x1169u), 0));
    /* 11C770: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C771: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C777: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C779: jl 0x11c760 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11C760; }
L_11C77B: ;
    /* 11C77B: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 11C781: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 11C787: mov byte ptr [esp + 0x11], 0 */
    P_U8((esp + 0x11u), 0) = (uint8_t)(0x0u);
    /* 11C78C: mov byte ptr [esp + 0x10], 1 */
    P_U8((esp + 0x10u), 0) = (uint8_t)(0x1u);
    /* 11C791: mov dword ptr [esp + 0x14], 0x26 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x26u);
    /* 11C799: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 11C79D: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 11C7A1: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 11C7A7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11C7A9: movsx esi, byte ptr [eax + 0x19bc] */
    esi = SX8(U8((eax + 0x19BCu), 0));
    /* 11C7B0: call dword ptr [edx + 0xa0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xA0u), 0))(ecx);
    /* 11C7B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C7B8: jne 0x11c7e2 */
    if (CC_NE(fl)) goto L_11C7E2;
    /* 11C7BA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 11C7BF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C7C1: je 0x11c7de */
    if (CC_E(fl)) goto L_11C7DE;
    /* 11C7C3: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 11C7C9: cmp eax, 0x4d50b4 */
    (void)lf_sub(&fl, eax, 0x4D50B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C7CE: je 0x11c7e2 */
    if (CC_E(fl)) goto L_11C7E2;
    /* 11C7D0: cmp eax, 0x4d5164 */
    (void)lf_sub(&fl, eax, 0x4D5164u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C7D5: je 0x11c7e2 */
    if (CC_E(fl)) goto L_11C7E2;
    /* 11C7D7: cmp eax, 0x4d53bc */
    (void)lf_sub(&fl, eax, 0x4D53BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 11C7DC: je 0x11c7e2 */
    if (CC_E(fl)) goto L_11C7E2;
L_11C7DE: ;
    /* 11C7DE: mov ecx, esi */
    ecx = esi;
    /* 11C7E0: jmp 0x11c7ef */
    goto L_11C7EF;
L_11C7E2: ;
    /* 11C7E2: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 11C7E8: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
L_11C7EF: ;
    /* 11C7EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C7F0: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 11C7F4: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 11C7F9: call 0x10e0f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E0F0)(eax, ecx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11C7FE: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 11C804: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 11C80B: mov eax, dword ptr [edx*4 + 0x735798] */
    eax = U32((edx * 4 + 0x735798u), 0);
    /* 11C812: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C815: jne 0x11c84e */
    if (CC_NE(fl)) goto L_11C84E;
    /* 11C817: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11C81D: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C820: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C821: push 0x3f266666 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F266666u;
    /* 11C826: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 11C828: mov esi, ebx */
    esi = ebx;
    /* 11C82A: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11C82F: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 11C835: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C838: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C839: push 0x3f666666 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F666666u;
    /* 11C83E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 11C840: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11C845: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C846: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11C847: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11C848: mov esp, ebp */
    esp = ebp;
    /* 11C84A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C84B: ret 4 */
    goto Lret;
L_11C84E: ;
    /* 11C84E: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C851: jne 0x11c881 */
    if (CC_NE(fl)) goto L_11C881;
    /* 11C853: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 11C859: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C85C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C85D: push 0x3f266666 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F266666u;
    /* 11C862: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 11C864: mov esi, ebx */
    esi = ebx;
    /* 11C866: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11C86B: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11C871: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C874: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C875: push 0x3f666666 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F666666u;
    /* 11C87A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 11C87C: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_11C881: ;
    /* 11C881: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C882: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11C883: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11C884: mov esp, ebp */
    esp = ebp;
    /* 11C886: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C887: ret 4 */
    goto Lret;
Lret:
    xk_cr(13, "0011C250", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
