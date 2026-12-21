extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0017FB80 — elevado automáticamente de 802 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000301F0(void);
extern void fn_00034340(void);
extern void fn_00035C90(void);
extern void fn_00036150(void);
extern void fn_00036280(void);
extern void fn_000369D0(void);
extern void fn_00038410(void);
extern void fn_00038BF0(void);
extern void fn_00042DD0(void);
extern void fn_00043230(void);
extern void fn_00043490(void);
extern void fn_00044680(void);
extern void fn_00044A70(void);
extern void fn_00044C30(void);
extern void fn_00188AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0017FB80_elev(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3608);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_17FB80: ;
    /* 17FB80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB81: mov ebp, esp */
    ebp = esp;
    /* 17FB83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FB86: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FB89: mov al, byte ptr [0x4d6594] */
    SET_LO8(eax, U8(0x004D6594u, 0));
    /* 17FB8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FB90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB93: je 0x17fe99 */
    if (CC_E(fl)) goto L_17FE99;
    /* 17FB99: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 17FB9C: mov eax, ecx */
    eax = ecx;
    /* 17FB9E: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17FBA4: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17FBAA: mov dl, byte ptr [eax + 0x73be7a] */
    SET_LO8(edx, U8((eax + 0x73BE7Au), 0));
    /* 17FBB0: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 17FBB4: lea eax, [ecx + 0x4d0b00] */
    eax = (ecx + 0x4D0B00u);
    /* 17FBBA: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 17FBBE: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 17FBC0: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FBC3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17FBC5: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17FBC7: mov byte ptr [esp + 0x14], dl */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(edx));
    /* 17FBCB: mov byte ptr [esp + 0x18], 1 */
    P_U8((esp + 0x18u), 0) = (uint8_t)(0x1u);
    /* 17FBD0: jne 0x17fbd6 */
    if (CC_NE(fl)) goto L_17FBD6;
    /* 17FBD2: mov byte ptr [esp + 0x18], cl */
    P_U8((esp + 0x18u), 0) = (uint8_t)(LO8(ecx));
L_17FBD6: ;
    /* 17FBD6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 17FBD8: je 0x17fc07 */
    if (CC_E(fl)) goto L_17FC07;
    /* 17FBDA: call 0x44680 */
    xb_pila_sp = esp - 16;
    {  xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_v)fn_00044680)();
    {  ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 17FBDF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 17FBE2: add esi, 0x1890 */
    esi = lf_add(&fl, esi, 0x1890u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FBE8: mov edi, 4 */
    edi = 0x4u;
    /* 17FBED: lea ecx, [ecx] */
    ecx = (ecx);
L_17FBF0: ;
    /* 17FBF0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FBF1: call 0x44a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00044A70)(P_U32(esp, 0));
    /* 17FBF6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FBF9: add esi, 0xe150 */
    esi = lf_add(&fl, esi, 0xE150u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FBFF: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17FC00: jne 0x17fbf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17FBF0; }
    /* 17FC02: call 0x44c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00044C30)();
L_17FC07: ;
    /* 17FC07: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 17FC0B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 17FC0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FC10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FC11: call 0x36150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00036150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 17FC16: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 17FC19: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 17FC1D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FC20: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 17FC24: mov dword ptr [esp + 0x1c], 0x80000000 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x80000000u);
    /* 17FC2C: add ebx, 0xa8 */
    ebx = lf_add(&fl, ebx, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FC32: mov dword ptr [esp + 0x18], 0x18 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x18u);
    /* 17FC3A: lea ebx, [ebx] */
    ebx = (ebx);
L_17FC40: ;
    /* 17FC40: mov eax, dword ptr [0x60e520] */
    eax = U32(0x0060E520u, 0);
    /* 17FC45: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FC48: add eax, 0x60e4a0 */
    eax = lf_add(&fl, eax, 0x60E4A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FC4D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 17FC4F: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 17FC52: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 17FC56: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 17FC59: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 17FC5D: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 17FC60: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 17FC64: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 17FC68: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 17FC6C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17FC72: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 17FC76: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 17FC79: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 17FC7E: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 17FC82: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 17FC86: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 17FC8A: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 17FC8E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 17FC91: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 17FC95: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 17FC99: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 17FC9D: lea esi, [ebx - 0x18] */
    esi = (ebx + 0xFFFFFFE8u);
    /* 17FCA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FCA1: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 17FCA5: add ecx, 0x64530 */
    ecx = lf_add(&fl, ecx, 0x64530u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FCAB: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 17FCAF: call 0x35c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00035C90)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 17FCB4: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 17FCB7: mov al, byte ptr [ecx + 0x5d] */
    SET_LO8(eax, U8((ecx + 0x5Du), 0));
    /* 17FCBA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FCBC: jne 0x17fcc7 */
    if (CC_NE(fl)) goto L_17FCC7;
    /* 17FCBE: mov al, byte ptr [0x45d551] */
    SET_LO8(eax, U8(0x0045D551u, 0));
    /* 17FCC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FCC5: jne 0x17fd17 */
    if (CC_NE(fl)) goto L_17FD17;
L_17FCC7: ;
    /* 17FCC7: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17FCCF: movss xmm2, dword ptr [ebx - 4] */
    xm2.u[0] = U32((ebx + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17FCD4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17FCD7: subss xmm1, dword ptr [ebx] */
    xm1.f[0] = xm1.f[0] - F32((ebx), 0);
    /* 17FCDB: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 17FCDE: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 17FCE4: jbe 0x17fcf4 */
    if (CC_BE(fl)) goto L_17FCF4;
    /* 17FCE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FCE7: mov edi, esi */
    edi = esi;
    /* 17FCE9: call 0x34340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00034340)(edi, P_U32(esp, 0));
    esp += 4;
    /* 17FCEE: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_17FCF4: ;
    /* 17FCF4: mov al, byte ptr [0x45d550] */
    SET_LO8(eax, U8(0x0045D550u, 0));
    /* 17FCF9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FCFB: je 0x17fd17 */
    if (CC_E(fl)) goto L_17FD17;
    /* 17FCFD: subss xmm0, dword ptr [ebx + 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x1Cu), 0);
    /* 17FD02: movss xmm1, dword ptr [ebx + 0x18] */
    xm1.u[0] = U32((ebx + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17FD07: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17FD0A: jbe 0x17fd17 */
    if (CC_BE(fl)) goto L_17FD17;
    /* 17FD0C: lea edx, [ebx + 4] */
    edx = (ebx + 0x4u);
    /* 17FD0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FD10: mov edi, esi */
    edi = esi;
    /* 17FD12: call 0x34340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00034340)(edi, P_U32(esp, 0));
    esp += 4;
L_17FD17: ;
    /* 17FD17: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 17FD1B: add ebx, 0x100 */
    ebx = lf_add(&fl, ebx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FD21: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17FD22: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 17FD26: jne 0x17fc40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17FC40; }
    /* 17FD2C: call 0x36280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00036280)();
    /* 17FD31: call 0x43230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043230)();
    /* 17FD36: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 17FD39: lea ebx, [esi + 0xc] */
    ebx = (esi + 0xCu);
    /* 17FD3C: add esi, 0x64560 */
    esi = lf_add(&fl, esi, 0x64560u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FD42: mov edi, 3 */
    edi = 0x3u;
L_17FD47: ;
    /* 17FD47: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 17FD49: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FD4A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FD4B: call 0x42dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00042DD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 17FD50: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FD53: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FD56: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17FD59: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17FD5A: jne 0x17fd47 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17FD47; }
    /* 17FD5C: call 0x43490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043490)();
    /* 17FD61: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 17FD65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FD66: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 17FD69: call 0x38410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00038410)(ecx, P_U32(esp, 0));
    /* 17FD6E: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 17FD71: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FD74: lea esi, [ebx + 0x39dd0] */
    esi = (ebx + 0x39DD0u);
    /* 17FD7A: mov edi, 6 */
    edi = 0x6u;
    /* 17FD7F: nop  */
L_17FD80: ;
    /* 17FD80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FD81: call 0x369d0 */
    xb_pila_sp = esp - 16;
    {  xb_ho_edi = edi; }
    ((lfs_void_u)fn_000369D0)(P_U32(esp, 0));
    {  edi = xb_ho_edi; } /*HIDOUT*/
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 17FD86: add esi, 0xf0 */
    esi = lf_add(&fl, esi, 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FD8C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17FD8D: jne 0x17fd80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17FD80; }
    /* 17FD8F: call 0x38bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00038BF0)();
    /* 17FD94: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 17FD98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FD9A: je 0x17fe4d */
    if (CC_E(fl)) goto L_17FE4D;
    /* 17FDA0: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 17FDA4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 17FDA6: and eax, 0x2000 */
    eax = lf_logic(&fl, eax & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FDAB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17FDAD: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17FDAF: jne 0x17fe4d */
    if (CC_NE(fl)) goto L_17FE4D;
    /* 17FDB5: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 17FDB9: mov eax, dword ptr [eax + 0x73c9c0] */
    eax = U32((eax + 0x73C9C0u), 0);
    /* 17FDBF: movss xmm0, dword ptr [eax + 0x3a74] */
    xm0.u[0] = U32((eax + 0x3A74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17FDC7: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 17FDCA: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 17FDCD: jbe 0x17fe50 */
    if (CC_BE(fl)) goto L_17FE50;
    /* 17FDD3: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17FDDB: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 17FDDF: subss xmm1, dword ptr [0x3b1e38] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1E38u, 0);
    /* 17FDE7: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 17FDEA: ja 0x17fe50 */
    if (CC_A(fl)) goto L_17FE50;
    /* 17FDEC: movss xmm0, dword ptr [0x3a5e04] */
    xm0.u[0] = U32(0x003A5E04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17FDF4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17FDF7: jae 0x17fe50 */
    if (CC_AE(fl)) goto L_17FE50;
    /* 17FDF9: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 17FDFD: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17FE05: mulss xmm0, dword ptr [0x3b2410] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2410u, 0);
    /* 17FE0D: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 17FE13: movss xmm1, dword ptr [0x3b1ab0] */
    xm1.u[0] = U32(0x003B1AB0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17FE1B: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 17FE21: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17FE29: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 17FE2F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 17FE31: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 17FE35: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17FE38: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 17FE3C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FE3D: mov eax, 0x4d6530 */
    eax = 0x4D6530u;
    /* 17FE42: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 17FE48: call 0x301f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000301F0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_17FE4D: ;
    /* 17FE4D: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_17FE50: ;
    /* 17FE50: mov al, byte ptr [0x753131] */
    SET_LO8(eax, U8(0x00753131u, 0));
    /* 17FE55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FE57: je 0x17fe92 */
    if (CC_E(fl)) goto L_17FE92;
    /* 17FE59: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17FE61: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 17FE63: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 17FE67: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 17FE6D: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17FE75: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FE76: mov eax, 0x4d6530 */
    eax = 0x4D6530u;
    /* 17FE7B: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 17FE81: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 17FE87: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 17FE8D: call 0x301f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000301F0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_17FE92: ;
    /* 17FE92: mov eax, ebx */
    eax = ebx;
    /* 17FE94: call 0x188af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00188AF0)(eax);
L_17FE99: ;
    /* 17FE99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17FE9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17FE9B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17FE9C: mov esp, ebp */
    esp = ebp;
    /* 17FE9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17FE9F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0017FB80_nat(uint32_t a_s0, uint32_t a_s1);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0017FB80(uint32_t a_s0, uint32_t a_s1)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0017FB80U)) return fn_0017FB80_elev(a_s0, a_s1); 
    if (!cmp_on_()) return fn_0017FB80_nat(a_s0, a_s1);
    {
        uint32_t re_, rn_;
        re_ = fn_0017FB80_elev(a_s0, a_s1);
        rn_ = fn_0017FB80_nat(a_s0, a_s1); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 17FB80 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 17FB80 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
