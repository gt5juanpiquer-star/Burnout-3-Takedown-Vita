/* 0x001120D0 — elevado automáticamente de 1172 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * **the OBJECT arm — RECOVERED (props & traffic lifecycle CLOSED).** Retail `FUN_00111CD0` || (`FUN_00111CD0` @0x00110DF4) -> `[car+0x1353]` clear pass -> `FUN_00114E60` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011570(void);
extern void fn_00011640(void);
extern void fn_000173D0(void);
extern void fn_0010C920(void);
extern void fn_0010EA60(void);
extern void fn_0010FF20(void);
extern void fn_0010FF50(void);
extern void fn_00112570(void);
extern void fn_001125F0(void);
extern void fn_00113270(void);
extern void fn_001139E0(void);
extern void fn_00113C90(void);
extern void fn_00113D60(void);
extern void fn_0012FE40(void);
extern void fn_0017E0C0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_f_u)(uint32_t, uint32_t, float, float, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);

uint32_t fn_001120D0(uint32_t eax, uint32_t a_s0)
{
    { extern void xk_parstat(uint32_t); xk_parstat(eax); }   /*DIAG*/
    XB_COV(3062);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1120D0: ;
    /* 1120D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1120D1: mov ebp, esp */
    ebp = esp;
    /* 1120D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1120D6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1120D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1120DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1120DB: mov esi, eax */
    esi = eax;
    /* 1120DD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1120E0: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 1120E3: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 1120E7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1120EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1120EB: mov edi, dword ptr [esi + 0x24] */
    edi = U32((esi + 0x24u), 0);
    /* 1120EE: mov byte ptr [esi + 0x2c], 0 */
    U8((esi + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 1120F2: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 1120F7: mov byte ptr [esi + 0x2d], 0 */
    U8((esi + 0x2Du), 0) = (uint8_t)(0x0u);
    /* 1120FB: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 1120FD: cmp dl, 8 */
    (void)lf_sub(&fl, LO8(edx), 0x8u, 0xFFu, 0x80u);
    /* 112100: je 0x11255b */
    if (CC_E(fl)) goto L_11255B;
    /* 112106: mov ebx, dword ptr [esi + 0x28] */
    ebx = U32((esi + 0x28u), 0);
    /* 112109: mov cl, byte ptr [ebx] */
    SET_LO8(ecx, U8((ebx), 0));
    /* 11210B: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 11210E: je 0x11255b */
    if (CC_E(fl)) goto L_11255B;
    /* 112114: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 112116: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 112118: je 0x11212e */
    if (CC_E(fl)) goto L_11212E;
    /* 11211A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11211C: je 0x11212e */
    if (CC_E(fl)) goto L_11212E;
    /* 11211E: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 112120: je 0x11212e */
    if (CC_E(fl)) goto L_11212E;
    /* 112122: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 112124: je 0x11212e */
    if (CC_E(fl)) goto L_11212E;
    /* 112126: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 112128: je 0x11212e */
    if (CC_E(fl)) goto L_11212E;
    /* 11212A: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 11212C: jne 0x112133 */
    if (CC_NE(fl)) goto L_112133;
L_11212E: ;
    /* 11212E: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 112131: je 0x112152 */
    if (CC_E(fl)) goto L_112152;
L_112133: ;
    /* 112133: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 112135: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 112137: je 0x11214d */
    if (CC_E(fl)) goto L_11214D;
    /* 112139: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11213B: je 0x11214d */
    if (CC_E(fl)) goto L_11214D;
    /* 11213D: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 11213F: je 0x11214d */
    if (CC_E(fl)) goto L_11214D;
    /* 112141: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 112143: je 0x11214d */
    if (CC_E(fl)) goto L_11214D;
    /* 112145: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 112147: je 0x11214d */
    if (CC_E(fl)) goto L_11214D;
    /* 112149: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 11214B: jne 0x112190 */
    if (CC_NE(fl)) goto L_112190;
L_11214D: ;
    /* 11214D: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 112150: jne 0x112190 */
    if (CC_NE(fl)) goto L_112190;
L_112152: ;
    /* 112152: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 112155: jne 0x11215d */
    if (CC_NE(fl)) goto L_11215D;
    /* 112157: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 11215A: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
L_11215D: ;
    /* 11215D: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 112160: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 112162: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 112164: je 0x112172 */
    if (CC_E(fl)) goto L_112172;
    /* 112166: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112168: je 0x112172 */
    if (CC_E(fl)) goto L_112172;
    /* 11216A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 11216C: je 0x112172 */
    if (CC_E(fl)) goto L_112172;
    /* 11216E: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 112170: jne 0x112181 */
    if (CC_NE(fl)) goto L_112181;
L_112172: ;
    /* 112172: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 112175: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112176: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112177: call 0x113270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00113270)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11217C: jmp 0x112253 */
    goto L_112253;
L_112181: ;
    /* 112181: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 112184: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112185: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112186: call 0x1139e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001139E0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11218B: jmp 0x112253 */
    goto L_112253;
L_112190: ;
    /* 112190: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 112192: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 112194: je 0x11219e */
    if (CC_E(fl)) goto L_11219E;
    /* 112196: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112198: je 0x11219e */
    if (CC_E(fl)) goto L_11219E;
    /* 11219A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 11219C: jne 0x1121eb */
    if (CC_NE(fl)) goto L_1121EB;
L_11219E: ;
    /* 11219E: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 1121A0: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 1121A2: je 0x1121ac */
    if (CC_E(fl)) goto L_1121AC;
    /* 1121A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1121A6: je 0x1121ac */
    if (CC_E(fl)) goto L_1121AC;
    /* 1121A8: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 1121AA: jne 0x1121eb */
    if (CC_NE(fl)) goto L_1121EB;
L_1121AC: ;
    /* 1121AC: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1121AF: mov al, byte ptr [edx + 0x210] */
    SET_LO8(eax, U8((edx + 0x210u), 0));
    /* 1121B5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1121B7: jne 0x1121d1 */
    if (CC_NE(fl)) goto L_1121D1;
    /* 1121B9: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1121BC: mov cl, byte ptr [eax + 0x210] */
    SET_LO8(ecx, U8((eax + 0x210u), 0));
    /* 1121C2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1121C4: jne 0x1121d1 */
    if (CC_NE(fl)) goto L_1121D1;
    /* 1121C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1121C7: call 0x1125f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001125F0)(P_U32(esp, 0));
    esp += 4;
    /* 1121CC: jmp 0x112253 */
    goto L_112253;
L_1121D1: ;
    /* 1121D1: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 1121D4: mov al, byte ptr [ecx + 0x210] */
    SET_LO8(eax, U8((ecx + 0x210u), 0));
    /* 1121DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1121DC: jne 0x1121e4 */
    if (CC_NE(fl)) goto L_1121E4;
    /* 1121DE: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 1121E1: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
L_1121E4: ;
    /* 1121E4: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1121E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1121E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1121E9: jmp 0x11224e */
    goto L_11224E;
L_1121EB: ;
    { extern int xk_colcnt(void); extern void boot_log(const char *, ...); static unsigned h_[16][16]; static unsigned long long u_; if (xk_colcnt()) { unsigned ta_ = U8(edi, 0) & 15u, tb_ = U8(ebx, 0) & 15u; extern unsigned long long sceKernelGetProcessTimeWide(void); unsigned long long a_ = sceKernelGetProcessTimeWide(); h_[ta_][tb_]++; if (a_ - u_ > 4000000ull) { extern int snprintf(char *, unsigned long, const char *, ...); char b_[700]; int o_ = 0, i_, j_; u_ = a_; for (i_ = 0; i_ < 16; i_++) for (j_ = 0; j_ < 16; j_++) if (h_[i_][j_] && o_ < 640) o_ += snprintf(b_ + o_, 30, " %u-%u:%u", i_, j_, h_[i_][j_]); boot_log("PARES1121EB (tipo edi - tipo ebx : veces)%s", b_); } } }
    /* 1121EB: mov eax, edi */
    eax = edi;
    /* 1121ED: call 0x10ff20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FF20)(eax);
    /* 1121F2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1121F4: je 0x1121fb */
    if (CC_E(fl)) goto L_1121FB;
    /* 1121F6: cmp byte ptr [ebx], 5 */
    (void)lf_sub(&fl, U8((ebx), 0), 0x5u, 0xFFu, 0x80u);
    /* 1121F9: je 0x11220b */
    if (CC_E(fl)) goto L_11220B;
L_1121FB: ;
    /* 1121FB: mov eax, ebx */
    eax = ebx;
    /* 1121FD: call 0x10ff20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FF20)(eax);
    /* 112202: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112204: je 0x112222 */
    if (CC_E(fl)) goto L_112222;
    /* 112206: cmp byte ptr [edi], 5 */
    (void)lf_sub(&fl, U8((edi), 0), 0x5u, 0xFFu, 0x80u);
    /* 112209: jne 0x112222 */
    if (CC_NE(fl)) goto L_112222;
L_11220B: ;
    /* 11220B: cmp byte ptr [edi], 5 */
    (void)lf_sub(&fl, U8((edi), 0), 0x5u, 0xFFu, 0x80u);
    /* 11220E: jne 0x112216 */
    if (CC_NE(fl)) goto L_112216;
    /* 112210: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 112213: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
L_112216: ;
    /* 112216: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 112219: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11221A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11221B: call 0x113c90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00113C90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 112220: jmp 0x112253 */
    goto L_112253;
L_112222: ;
    /* 112222: mov eax, edi */
    eax = edi;
    /* 112224: call 0x10ff20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FF20)(eax);
    /* 112229: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11222B: je 0x112253 */
    if (CC_E(fl)) goto L_112253;
    /* 11222D: mov eax, ebx */
    eax = ebx;
    /* 11222F: call 0x10ff20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FF20)(eax);
    /* 112234: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112236: je 0x112253 */
    if (CC_E(fl)) goto L_112253;
    /* 112238: mov eax, ebx */
    eax = ebx;
    /* 11223A: call 0x10c920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010C920)(eax);
    /* 11223F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112241: je 0x112249 */
    if (CC_E(fl)) goto L_112249;
    /* 112243: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 112246: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
L_112249: ;
    /* 112249: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 11224C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11224D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_11224E: ;
    /* 11224E: call 0x113d60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00113D60)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_112253: ;
    /* 112253: mov al, byte ptr [esi + 0x2c] */
    SET_LO8(eax, U8((esi + 0x2Cu), 0));
    /* 112256: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112258: je 0x11255b */
    if (CC_E(fl)) goto L_11255B;
    /* 11225E: mov edi, dword ptr [esi + 0x24] */
    edi = U32((esi + 0x24u), 0);
    /* 112261: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 112263: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 112265: je 0x112277 */
    if (CC_E(fl)) goto L_112277;
    /* 112267: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112269: je 0x112277 */
    if (CC_E(fl)) goto L_112277;
    /* 11226B: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 11226D: je 0x112277 */
    if (CC_E(fl)) goto L_112277;
    /* 11226F: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 112271: jne 0x11255b */
    if (CC_NE(fl)) goto L_11255B;
L_112277: ;
    /* 112277: mov ebx, dword ptr [esi + 0x28] */
    ebx = U32((esi + 0x28u), 0);
    /* 11227A: mov eax, ebx */
    eax = ebx;
    /* 11227C: call 0x10ff50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FF50)(eax);
    /* 112281: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112283: je 0x11255b */
    if (CC_E(fl)) goto L_11255B;
    /* 112289: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 11228C: mov al, byte ptr [edx + 0x210] */
    SET_LO8(eax, U8((edx + 0x210u), 0));
    /* 112292: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112294: je 0x11255b */
    if (CC_E(fl)) goto L_11255B;
    /* 11229A: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 11229D: mov cl, byte ptr [eax + 0x210] */
    SET_LO8(ecx, U8((eax + 0x210u), 0));
    /* 1122A3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1122A5: je 0x11255b */
    if (CC_E(fl)) goto L_11255B;
    /* 1122AB: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1122B0: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1122B5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1122B7: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 1122BB: je 0x1122d7 */
    if (CC_E(fl)) goto L_1122D7;
    /* 1122BD: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1122C3: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1122C9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1122CB: call dword ptr [edx + 0xa8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA8u), 0))(ecx);
    /* 1122D1: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 1122D5: jmp 0x1122dc */
    goto L_1122DC;
L_1122D7: ;
    /* 1122D7: mov byte ptr [esp + 0x12], 0 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x0u);
L_1122DC: ;
    /* 1122DC: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1122DF: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1122E2: mov edi, dword ptr [esi + 0x24] */
    edi = U32((esi + 0x24u), 0);
    /* 1122E5: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1122E8: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1122EC: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 1122F0: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1122F3: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1122F7: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 1122FC: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 112301: mov ebx, dword ptr [edi + 0xc] */
    ebx = U32((edi + 0xCu), 0);
    /* 112304: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 112307: cmp byte ptr [eax], 4 */
    (void)lf_sub(&fl, U8((eax), 0), 0x4u, 0xFFu, 0x80u);
    /* 11230A: mov edx, dword ptr [ebx + 0xcc0] */
    edx = U32((ebx + 0xCC0u), 0);
    /* 112310: mov edi, dword ptr [ebx + 0xcc4] */
    edi = U32((ebx + 0xCC4u), 0);
    /* 112316: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 11231A: jne 0x112374 */
    if (CC_NE(fl)) goto L_112374;
    /* 11231C: movzx eax, byte ptr [ebx + 0x242a] */
    eax = U8((ebx + 0x242Au), 0);
    /* 112323: mov ecx, dword ptr [eax*8 + 0x647f20] */
    ecx = U32((eax * 8 + 0x647F20u), 0);
    /* 11232A: mov edx, dword ptr [eax*8 + 0x647f24] */
    edx = U32((eax * 8 + 0x647F24u), 0);
    /* 112331: mov eax, dword ptr [ebx + 0x2420] */
    eax = U32((ebx + 0x2420u), 0);
    /* 112337: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 11233B: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 11233E: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 112342: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 112346: call 0x10c920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010C920)(eax);
    /* 11234B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11234D: je 0x112364 */
    if (CC_E(fl)) goto L_112364;
    /* 11234F: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 112352: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 112355: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 112359: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11235A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11235B: mov ecx, ebx */
    ecx = ebx;
    /* 11235D: call 0x112570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00112570)(ecx, LO8(eax), P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 112362: jmp 0x112396 */
    goto L_112396;
L_112364: ;
    /* 112364: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 112368: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11236A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11236B: mov ecx, ebx */
    ecx = ebx;
    /* 11236D: call 0x112570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00112570)(ecx, LO8(eax), P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 112372: jmp 0x112396 */
    goto L_112396;
L_112374: ;
    /* 112374: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 11237A: mov eax, dword ptr [edx + 0x1970] */
    eax = U32((edx + 0x1970u), 0);
    /* 112380: mov ecx, dword ptr [edx + 0x1974] */
    ecx = U32((edx + 0x1974u), 0);
    /* 112386: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 11238A: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 11238E: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
L_112396: ;
    /* 112396: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 11239A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11239C: je 0x1123ac */
    if (CC_E(fl)) goto L_1123AC;
    /* 11239E: movss xmm0, dword ptr [edi + 0x370] */
    xm0.u[0] = U32((edi + 0x370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1123A6: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
L_1123AC: ;
    /* 1123AC: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 1123AF: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 1123B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1123B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123B5: movsx edx, byte ptr [ecx] */
    edx = SX8(U8((ecx), 0));
    /* 1123B8: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1123BC: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 1123C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123C1: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1123C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1123C8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123C9: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 1123CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123CE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123CF: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 1123D3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123D5: lea eax, [edi + 0x300] */
    eax = (edi + 0x300u);
    /* 1123DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1123DC: mov eax, edi */
    eax = edi;
    /* 1123DE: call 0x12fe40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_f_u)fn_0012FE40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_F32(esp, 36), P_U32(esp, 40));
    esp += 44;   /* ret 44 del llamado: stdcall limpia sus argumentos */
    /* 1123E3: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 1123E7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1123E9: je 0x11240d */
    if (CC_E(fl)) goto L_11240D;
    /* 1123EB: movss xmm0, dword ptr [edi + 0x370] */
    xm0.u[0] = U32((edi + 0x370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1123F3: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 1123F9: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1123FC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1123FF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 112405: jbe 0x11240d */
    if (CC_BE(fl)) goto L_11240D;
    /* 112407: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
L_11240D: ;
    /* 11240D: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 112410: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 112413: mov ecx, dword ptr [edi + 0xcc4] */
    ecx = U32((edi + 0xCC4u), 0);
    /* 112419: mov edx, dword ptr [edi + 0xcc0] */
    edx = U32((edi + 0xCC0u), 0);
    /* 11241F: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 112423: cmp byte ptr [eax], 4 */
    (void)lf_sub(&fl, U8((eax), 0), 0x4u, 0xFFu, 0x80u);
    /* 112426: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 11242A: jne 0x11248c */
    if (CC_NE(fl)) goto L_11248C;
    /* 11242C: movzx eax, byte ptr [edi + 0x242a] */
    eax = U8((edi + 0x242Au), 0);
    /* 112433: mov ecx, dword ptr [eax*8 + 0x647f20] */
    ecx = U32((eax * 8 + 0x647F20u), 0);
    /* 11243A: mov edx, dword ptr [eax*8 + 0x647f24] */
    edx = U32((eax * 8 + 0x647F24u), 0);
    /* 112441: mov eax, dword ptr [edi + 0x2420] */
    eax = U32((edi + 0x2420u), 0);
    /* 112447: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 11244B: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 11244E: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 112452: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 112456: call 0x10c920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010C920)(eax);
    /* 11245B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11245D: je 0x112478 */
    if (CC_E(fl)) goto L_112478;
    /* 11245F: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 112462: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 112465: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 112469: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 11246D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11246E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11246F: mov ecx, edi */
    ecx = edi;
    /* 112471: call 0x112570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00112570)(ecx, LO8(eax), P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 112476: jmp 0x1124ae */
    goto L_1124AE;
L_112478: ;
    /* 112478: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 11247C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11247E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11247F: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 112483: mov ecx, edi */
    ecx = edi;
    /* 112485: call 0x112570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00112570)(ecx, LO8(eax), P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11248A: jmp 0x1124ae */
    goto L_1124AE;
L_11248C: ;
    /* 11248C: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 112492: mov edx, dword ptr [ecx + 0x1970] */
    edx = U32((ecx + 0x1970u), 0);
    /* 112498: mov eax, dword ptr [ecx + 0x1974] */
    eax = U32((ecx + 0x1974u), 0);
    /* 11249E: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1124A2: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1124A6: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
L_1124AE: ;
    /* 1124AE: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 1124B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1124B4: je 0x1124c8 */
    if (CC_E(fl)) goto L_1124C8;
    /* 1124B6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1124BA: movss xmm0, dword ptr [ecx + 0x370] */
    xm0.u[0] = U32((ecx + 0x370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1124C2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
L_1124C8: ;
    /* 1124C8: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 1124CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1124CD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1124CE: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 1124D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1124D3: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 1124D7: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1124DC: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 1124DF: movsx edx, byte ptr [ecx] */
    edx = SX8(U8((ecx), 0));
    /* 1124E2: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1124E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1124E7: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1124EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1124EC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1124EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1124EF: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 1124F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1124F4: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1124F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1124F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1124FA: lea ecx, [eax + 0x300] */
    ecx = (eax + 0x300u);
    /* 112500: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112501: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112502: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 112506: call 0x12fe40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_f_u)fn_0012FE40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_F32(esp, 36), P_U32(esp, 40));
    esp += 44;   /* ret 44 del llamado: stdcall limpia sus argumentos */
    /* 11250B: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 11250F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112511: je 0x112550 */
    if (CC_E(fl)) goto L_112550;
    /* 112513: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 112517: movss xmm0, dword ptr [edx + 0x370] */
    xm0.u[0] = U32((edx + 0x370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11251F: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 112525: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 112528: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11252B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 112531: jbe 0x112539 */
    if (CC_BE(fl)) goto L_112539;
    /* 112533: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
L_112539: ;
    /* 112539: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 11253D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 112541: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112542: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112543: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112544: mov ecx, ebx */
    ecx = ebx;
    /* 112546: mov eax, 0x73a010 */
    eax = 0x73A010u;
    /* 11254B: call 0x17e0c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_u)fn_0017E0C0)(eax, ecx, P_F32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_112550: ;
    /* 112550: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112551: mov esi, 0x64b098 */
    esi = 0x64B098u;
    /* 112556: call 0x10ea60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010EA60)(P_U32(esp, 0), esi);
    esp += 4;
L_11255B: ;
    /* 11255B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11255C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11255D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11255E: mov esp, ebp */
    esp = ebp;
    /* 112560: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 112561: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
