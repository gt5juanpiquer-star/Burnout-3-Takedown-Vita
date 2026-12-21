extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
#include <psp2/io/stat.h>
/* 0x001AE100 — elevado automáticamente de 1166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "platform/vita/efectos_carrera.h"
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_00038F20(void);
extern void fn_00039350(void);
extern void fn_0003A950(void);
extern void fn_0003AA50(void);
extern void fn_0003ACE0(void);
extern void fn_001AD1A0(void);
extern void fn_001AD8B0(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001AE100_elev(uint32_t a_s0)
{
    XB_COV(3775);
    extern int a950_dif; extern void a950_soltar(void);
    {   static int on_ = -1; if (on_ < 0) { uint32_t st_[64]; on_ = sceIoGetstat("ux0:data/burnout3/material_ya.on", (SceIoStat *)(void *)st_) < 0; }      /* (14-dic) material_ya.on: sin aplazar */
        a950_dif = on_; { extern int a950_dif_tipos; a950_dif_tipos = on_; } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 336 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1AE100: ;
    /* 1AE100: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE103: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE104: mov ebp, dword ptr [esp + 0x4c] */
    ebp = P_U32((esp + 0x4Cu), 0);
    /* 1AE108: mov al, byte ptr [ebp + 0x44] */
    SET_LO8(eax, U8((ebp + 0x44u), 0));
    /* 1AE10B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE10D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE10E: mov edi, dword ptr [0x739b64] */
    edi = U32(0x00739B64u, 0);
    /* 1AE114: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 1AE118: je 0x1ae58f */
    if (CC_E(fl)) goto L_1AE58F;
    /* 1AE11E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE11F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE120: call 0x38f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00038F20)();
    /* 1AE125: lea eax, [ebp + 0xbc] */
    eax = (ebp + 0xBCu);
    /* 1AE12B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1AE12F: lea eax, [ebp + 0x78] */
    eax = (ebp + 0x78u);
    /* 1AE132: mov ebx, 0x10 */
    ebx = 0x10u;
    /* 1AE137: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1AE13B: jmp 0x1ae140 */
    goto L_1AE140;
L_1AE140: ;
    /* 1AE140: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE142: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1AE144: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE147: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1AE14B: je 0x1ae1a1 */
    if (CC_E(fl)) goto L_1AE1A1;
    /* 1AE14D: mov al, byte ptr [0x4d6587] */
    SET_LO8(eax, U8(0x004D6587u, 0));
    /* 1AE152: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE154: je 0x1ae1a1 */
    if (CC_E(fl)) goto L_1AE1A1;
    /* 1AE156: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1AE15A: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1AE15C: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1AE15E: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE161: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE162: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AE164: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1AE169: mov eax, dword ptr [ebp + 0x1c4] */
    eax = U32((ebp + 0x1C4u), 0);
    /* 1AE16F: movsx esi, byte ptr [eax + 0x73] */
    esi = SX8(U8((eax + 0x73u), 0));
    /* 1AE173: movsx ecx, byte ptr [eax + 0x71] */
    ecx = SX8(U8((eax + 0x71u), 0));
    /* 1AE177: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE179: jge 0x1ae1a1 */
    if (CC_GE(fl)) goto L_1AE1A1;
    /* 1AE17B: cmp dword ptr [esp + 0x2c], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x2Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE180: sete byte ptr [esp + 0x28] */
    P_U8((esp + 0x28u), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
L_1AE185: ;
    /* 1AE185: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1AE189: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE18A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE18B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE18C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE18D: call 0x1ad8b0 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_MALLAS)) eax = 0; else eax = ((lfs_uint32_t_u_u_u_u)fn_001AD8B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1AE192: mov eax, dword ptr [ebp + 0x1c4] */
    eax = U32((ebp + 0x1C4u), 0);
    /* 1AE198: movsx ecx, byte ptr [eax + 0x71] */
    ecx = SX8(U8((eax + 0x71u), 0));
    /* 1AE19C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE19D: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE19F: jl 0x1ae185 */
    if (CC_L(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_1; if (++lc_1 % 100000u == 0) boot_log("DIAGLOOP fn_001AE100 L_1AE185 n=%u", lc_1); } goto L_1AE185; }
L_1AE1A1: ;
    /* 1AE1A1: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1AE1A5: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1AE1A9: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE1AA: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE1AD: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE1B0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE1B2: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1AE1B6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1AE1BA: jge 0x1ae140 */
    if (CC_GE(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_2; if (++lc_2 % 100000u == 0) boot_log("DIAGLOOP fn_001AE100 L_1AE140 n=%u", lc_2); } goto L_1AE140; }
    /* 1AE1BC: mov al, byte ptr [0x4d6589] */
    SET_LO8(eax, U8(0x004D6589u, 0));
    /* 1AE1C1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE1C3: je 0x1ae542 */
    if (CC_E(fl)) goto L_1AE542;
    /* 1AE1C9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    {   /*DIAG*/ extern void boot_log(const char *, ...); static unsigned dn; dn++; if (dn < 6 || (dn & 0x3FFu) == 0) boot_log("DIAG1AE100 llamada#%u edi=%X contador[+0x34]=%d [edi+0x30]=%X [edi+0x38]=%X", dn, edi, (int)(int16_t)U16((edi + 0x34u), 0), U32((edi + 0x30u), 0), U32((edi + 0x38u), 0)); }
    /* 1AE1CB: cmp word ptr [edi + 0x34], si */
    (void)lf_sub(&fl, U16((edi + 0x34u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 1AE1CF: jle 0x1ae542 */
    if (CC_LE(fl)) goto L_1AE542;
    /* 1AE1D5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE1D7: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1AE1DB: jmp 0x1ae1e5 */
    goto L_1AE1E5;
L_1AE1DD: ;
    /* 1AE1DD: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1AE1E1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_1AE1E5: ;
    /* 1AE1E5: mov edx, dword ptr [edi + 0x38] */
    edx = U32((edi + 0x38u), 0);
    /* 1AE1E8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AE1EB: mov bp, word ptr [edx + eax + 0x5c] */
    SET_LO16(ebp, U16((edx + eax + 0x5Cu), 0));
    /* 1AE1F0: lea ecx, [edx + eax] */
    ecx = (edx + eax);
    /* 1AE1F3: test byte ptr [ecx + 0x62], 4 */
    (void)lf_logic(&fl, U8((ecx + 0x62u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1AE1F7: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 1AE1FC: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1AE202: je 0x1ae218 */
    if (CC_E(fl)) goto L_1AE218;
    /* 1AE204: mov ecx, dword ptr [edi + 0x38] */
    ecx = U32((edi + 0x38u), 0);
    /* 1AE207: movss xmm0, dword ptr [ecx + eax + 0x6c] */
    xm0.u[0] = U32((ecx + eax + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AE20D: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 1AE212: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_1AE218: ;
    /* 1AE218: mov edx, dword ptr [edi + 0x38] */
    edx = U32((edi + 0x38u), 0);
    /* 1AE21B: movsx ecx, byte ptr [edx + eax + 0x62] */
    ecx = SX8(U8((edx + eax + 0x62u), 0));
    /* 1AE220: movss xmm0, dword ptr [eax + edx + 0x68] */
    xm0.u[0] = U32((eax + edx + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AE226: movss xmm1, dword ptr [eax + edx + 0x64] */
    xm1.u[0] = lf_f2u(xb_pf(24, xb_u2f(U32((eax + edx + 0x64u), 0)))); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;  /*PARCHE*/
    /* 1AE22C: mov bl, byte ptr [esp + 0x13] */
    SET_LO8(ebx, P_U8((esp + 0x13u), 0));
    /* 1AE230: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE232: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1AE236: movsx ebp, bp */
    ebp = SX16(LO16(ebp));
    /* 1AE239: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE23A: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 1AE23D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1AE240: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE243: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1AE247: lea ebp, [ebp + ebp*4] */
    ebp = (ebp + ebp * 4);
    /* 1AE24B: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 1AE251: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE254: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1AE257: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1AE25B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1AE260: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE262: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE263: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE264: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE267: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE26A: mov edi, 0x54a210 */
    edi = 0x54A210u;
    /* 1AE26F: call 0x3a950 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0003A950)(eax, ecx, ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1AE274: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AE278: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1AE27B: test byte ptr [ecx + ebp + 0x24], 0x10 */
    (void)lf_logic(&fl, U8((ecx + ebp + 0x24u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1AE280: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 1AE284: mov ebx, 0x11 */
    ebx = 0x11u;
    /* 1AE289: je 0x1ae310 */
    if (CC_E(fl)) goto L_1AE310;
    /* 1AE28F: lea edi, [eax + 0x10c] */
    edi = (eax + 0x10Cu);
    /* 1AE295: lea ebp, [eax + 0x58] */
    ebp = (eax + 0x58u);
L_1AE298: ;
    /* 1AE298: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE29A: mov al, byte ptr [ebp] */
    SET_LO8(eax, U8((ebp), 0));
    /* 1AE29D: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE2A0: je 0x1ae302 */
    if (CC_E(fl)) goto L_1AE302;
    /* 1AE2A2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1AE2A4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1AE2A6: cmp byte ptr [esi + ecx], 0 */
    (void)lf_sub(&fl, U8((esi + ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 1AE2AA: je 0x1ae302 */
    if (CC_E(fl)) goto L_1AE302;
    /* 1AE2AC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE2AF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1AE2B1: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1AE2B4: mov ecx, dword ptr [ecx + esi*4] */
    ecx = U32((ecx + esi * 4), 0);
    /* 1AE2B7: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1AE2BA: mov byte ptr [esp + 0x20], dl */
    P_U8((esp + 0x20u), 0) = (uint8_t)(LO8(edx));
    /* 1AE2BE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1AE2C0: mov al, byte ptr [esi + edx] */
    SET_LO8(eax, U8((esi + edx), 0));
    /* 1AE2C3: mov dl, byte ptr [0x54a2d0] */
    SET_LO8(edx, U8(0x0054A2D0u, 0));
    /* 1AE2C9: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AE2CB: mov byte ptr [esp + 0x30], al */
    P_U8((esp + 0x30u), 0) = (uint8_t)(LO8(eax));
    /* 1AE2CF: jne 0x1ae2f3 */
    if (CC_NE(fl)) goto L_1AE2F3;
    /* 1AE2D1: mov edx, dword ptr [0x54a2d4] */
    edx = U32(0x0054A2D4u, 0);
    /* 1AE2D7: cmp dword ptr [edx], 9 */
    (void)lf_sub(&fl, U32((edx), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE2DA: je 0x1ae2f3 */
    if (CC_E(fl)) goto L_1AE2F3;
    /* 1AE2DC: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1AE2E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE2E1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE2E2: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1AE2E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE2E7: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE2EC: call 0x3aa50 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((lfs_uint32_t_u_u_u_u)fn_0003AA50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 1AE2F1: jmp 0x1ae302 */
    goto L_1AE302;
L_1AE2F3: ;
    /* 1AE2F3: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1AE2F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE2F8: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE2FD: call 0x3ace0 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0003ACE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1AE302: ;
    /* 1AE302: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE305: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE308: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE309: jne 0x1ae298 */
    if (CC_NE(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_3; if (++lc_3 % 100000u == 0) boot_log("DIAGLOOP fn_001AE100 L_1AE298 n=%u", lc_3); } goto L_1AE298; }
    /* 1AE30B: jmp 0x1ae393 */
    goto L_1AE393;
L_1AE310: ;
    /* 1AE310: lea edi, [eax + 0x14c] */
    edi = (eax + 0x14Cu);
    /* 1AE316: add eax, 0x78 */
    eax = lf_add(&fl, eax, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE319: mov ebp, eax */
    ebp = eax;
    /* 1AE31B: jmp 0x1ae320 */
    goto L_1AE320;
L_1AE320: ;
    /* 1AE320: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE322: mov al, byte ptr [ebp] */
    SET_LO8(eax, U8((ebp), 0));
    /* 1AE325: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE328: je 0x1ae38a */
    if (CC_E(fl)) goto L_1AE38A;
    /* 1AE32A: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1AE32C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AE32E: cmp byte ptr [esi + edx], 0 */
    (void)lf_sub(&fl, U8((esi + edx), 0), 0x0u, 0xFFu, 0x80u);
    /* 1AE332: je 0x1ae38a */
    if (CC_E(fl)) goto L_1AE38A;
    /* 1AE334: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE337: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1AE33A: mov byte ptr [esp + 0x24], al */
    P_U8((esp + 0x24u), 0) = (uint8_t)(LO8(eax));
    /* 1AE33E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1AE340: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1AE342: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1AE345: mov al, byte ptr [esi + edx] */
    SET_LO8(eax, U8((esi + edx), 0));
    /* 1AE348: mov dl, byte ptr [0x54a2d0] */
    SET_LO8(edx, U8(0x0054A2D0u, 0));
    /* 1AE34E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AE350: mov ecx, dword ptr [ecx + esi*4] */
    ecx = U32((ecx + esi * 4), 0);
    /* 1AE353: mov byte ptr [esp + 0x34], al */
    P_U8((esp + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* 1AE357: jne 0x1ae37b */
    if (CC_NE(fl)) goto L_1AE37B;
    /* 1AE359: mov edx, dword ptr [0x54a2d4] */
    edx = U32(0x0054A2D4u, 0);
    /* 1AE35F: cmp dword ptr [edx], 9 */
    (void)lf_sub(&fl, U32((edx), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE362: je 0x1ae37b */
    if (CC_E(fl)) goto L_1AE37B;
    /* 1AE364: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1AE368: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE369: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE36A: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 1AE36E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE36F: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE374: call 0x3aa50 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((lfs_uint32_t_u_u_u_u)fn_0003AA50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 1AE379: jmp 0x1ae38a */
    goto L_1AE38A;
L_1AE37B: ;
    /* 1AE37B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1AE37F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE380: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE385: call 0x3ace0 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0003ACE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1AE38A: ;
    /* 1AE38A: sub ebp, 2 */
    ebp = lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE38D: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE390: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE391: jne 0x1ae320 */
    if (CC_NE(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_4; if (++lc_4 % 100000u == 0) boot_log("DIAGLOOP fn_001AE100 L_1AE320 n=%u", lc_4); } goto L_1AE320; }
L_1AE393: ;
    /* 1AE393: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1AE397: mov ecx, dword ptr [edx + 0x38] */
    ecx = U32((edx + 0x38u), 0);
    /* 1AE39A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1AE39E: test byte ptr [ecx + eax + 0x62], 1 */
    (void)lf_logic(&fl, U8((ecx + eax + 0x62u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1AE3A3: je 0x1ae522 */
    if (CC_E(fl)) goto L_1AE522;
    /* 1AE3A9: movss xmm0, dword ptr [eax + ecx + 0x68] */
    xm0.u[0] = U32((eax + ecx + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AE3AF: movss xmm1, dword ptr [eax + ecx + 0x64] */
    xm1.u[0] = lf_f2u(xb_pf(25, xb_u2f(U32((eax + ecx + 0x64u), 0)))); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;  /*PARCHE*/
    /* 1AE3B5: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1AE3B8: mov bl, byte ptr [esp + 0x13] */
    SET_LO8(ebx, P_U8((esp + 0x13u), 0));
    /* 1AE3BC: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE3BE: mov cx, word ptr [eax + 0x5e] */
    SET_LO16(ecx, U16((eax + 0x5Eu), 0));
    /* 1AE3C2: movsx ebp, cx */
    ebp = SX16(LO16(ecx));
    /* 1AE3C5: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1AE3C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE3CA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1AE3CD: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE3D0: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1AE3D4: lea ebp, [ebp + ebp*4] */
    ebp = (ebp + ebp * 4);
    /* 1AE3D8: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 1AE3DE: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE3E1: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1AE3E4: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1AE3E8: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1AE3ED: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE3EF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE3F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE3F1: add eax, 0x34 */
    eax = lf_add(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE3F4: mov ecx, 2 */
    ecx = 0x2u;
    /* 1AE3F9: mov edi, 0x54a210 */
    edi = 0x54A210u;
    /* 1AE3FE: call 0x3a950 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0003A950)(eax, ecx, ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1AE403: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AE407: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1AE40A: test byte ptr [ecx + ebp + 0x24], 0x10 */
    (void)lf_logic(&fl, U8((ecx + ebp + 0x24u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1AE40F: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 1AE413: mov ebp, 0x11 */
    ebp = 0x11u;
    /* 1AE418: je 0x1ae49e */
    if (CC_E(fl)) goto L_1AE49E;
    /* 1AE41E: lea edi, [eax + 0x10c] */
    edi = (eax + 0x10Cu);
    /* 1AE424: lea ebx, [eax + 0x58] */
    ebx = (eax + 0x58u);
L_1AE427: ;
    /* 1AE427: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE429: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 1AE42B: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE42E: je 0x1ae490 */
    if (CC_E(fl)) goto L_1AE490;
    /* 1AE430: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1AE432: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1AE434: cmp byte ptr [esi + ecx], 0 */
    (void)lf_sub(&fl, U8((esi + ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 1AE438: je 0x1ae490 */
    if (CC_E(fl)) goto L_1AE490;
    /* 1AE43A: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE43D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1AE43F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1AE442: mov ecx, dword ptr [ecx + esi*4] */
    ecx = U32((ecx + esi * 4), 0);
    /* 1AE445: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1AE448: mov byte ptr [esp + 0x28], dl */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(edx));
    /* 1AE44C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1AE44E: mov al, byte ptr [esi + edx] */
    SET_LO8(eax, U8((esi + edx), 0));
    /* 1AE451: mov dl, byte ptr [0x54a2d0] */
    SET_LO8(edx, U8(0x0054A2D0u, 0));
    /* 1AE457: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AE459: mov byte ptr [esp + 0x38], al */
    P_U8((esp + 0x38u), 0) = (uint8_t)(LO8(eax));
    /* 1AE45D: jne 0x1ae481 */
    if (CC_NE(fl)) goto L_1AE481;
    /* 1AE45F: mov edx, dword ptr [0x54a2d4] */
    edx = U32(0x0054A2D4u, 0);
    /* 1AE465: cmp dword ptr [edx], 9 */
    (void)lf_sub(&fl, U32((edx), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE468: je 0x1ae481 */
    if (CC_E(fl)) goto L_1AE481;
    /* 1AE46A: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1AE46E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE46F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE470: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 1AE474: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE475: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE47A: call 0x3aa50 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((lfs_uint32_t_u_u_u_u)fn_0003AA50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 1AE47F: jmp 0x1ae490 */
    goto L_1AE490;
L_1AE481: ;
    /* 1AE481: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1AE485: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE486: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE48B: call 0x3ace0 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0003ACE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1AE490: ;
    /* 1AE490: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE493: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE496: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE497: jne 0x1ae427 */
    if (CC_NE(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_5; if (++lc_5 % 100000u == 0) boot_log("DIAGLOOP fn_001AE100 L_1AE427 n=%u", lc_5); } goto L_1AE427; }
    /* 1AE499: jmp 0x1ae522 */
    goto L_1AE522;
L_1AE49E: ;
    /* 1AE49E: lea edi, [eax + 0x14c] */
    edi = (eax + 0x14Cu);
    /* 1AE4A4: add eax, 0x78 */
    eax = lf_add(&fl, eax, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE4A7: mov ebx, eax */
    ebx = eax;
    /* 1AE4A9: lea esp, [esp] */
    esp = (esp);
L_1AE4B0: ;
    /* 1AE4B0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE4B2: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 1AE4B4: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE4B7: je 0x1ae519 */
    if (CC_E(fl)) goto L_1AE519;
    /* 1AE4B9: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1AE4BB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AE4BD: cmp byte ptr [esi + edx], 0 */
    (void)lf_sub(&fl, U8((esi + edx), 0), 0x0u, 0xFFu, 0x80u);
    /* 1AE4C1: je 0x1ae519 */
    if (CC_E(fl)) goto L_1AE519;
    /* 1AE4C3: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE4C6: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1AE4C9: mov byte ptr [esp + 0x2c], al */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(LO8(eax));
    /* 1AE4CD: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1AE4CF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1AE4D1: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1AE4D4: mov al, byte ptr [esi + edx] */
    SET_LO8(eax, U8((esi + edx), 0));
    /* 1AE4D7: mov dl, byte ptr [0x54a2d0] */
    SET_LO8(edx, U8(0x0054A2D0u, 0));
    /* 1AE4DD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AE4DF: mov ecx, dword ptr [ecx + esi*4] */
    ecx = U32((ecx + esi * 4), 0);
    /* 1AE4E2: mov byte ptr [esp + 0x3c], al */
    P_U8((esp + 0x3Cu), 0) = (uint8_t)(LO8(eax));
    /* 1AE4E6: jne 0x1ae50a */
    if (CC_NE(fl)) goto L_1AE50A;
    /* 1AE4E8: mov edx, dword ptr [0x54a2d4] */
    edx = U32(0x0054A2D4u, 0);
    /* 1AE4EE: cmp dword ptr [edx], 9 */
    (void)lf_sub(&fl, U32((edx), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE4F1: je 0x1ae50a */
    if (CC_E(fl)) goto L_1AE50A;
    /* 1AE4F3: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1AE4F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE4F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE4F9: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1AE4FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE4FE: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE503: call 0x3aa50 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((lfs_uint32_t_u_u_u_u)fn_0003AA50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 1AE508: jmp 0x1ae519 */
    goto L_1AE519;
L_1AE50A: ;
    /* 1AE50A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1AE50E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE50F: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AE514: call 0x3ace0 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_GRUPOS)) eax = 0; else eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0003ACE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1AE519: ;
    /* 1AE519: sub ebx, 2 */
    ebx = lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE51C: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE51F: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE520: jne 0x1ae4b0 */
    if (CC_NE(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_6; if (++lc_6 % 100000u == 0) boot_log("DIAGLOOP fn_001AE100 L_1AE4B0 n=%u", lc_6); } goto L_1AE4B0; }
L_1AE522: ;
    /* 1AE522: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1AE526: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AE52A: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE52D: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1AE531: movsx ecx, word ptr [eax + 0x34] */
    ecx = SX16(U16((eax + 0x34u), 0));
    /* 1AE535: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE536: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE538: jl 0x1ae1dd */
    if (CC_L(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_7; if (++lc_7 % 100000u == 0) boot_log("DIAGLOOP fn_001AE100 L_1AE1DD n=%u", lc_7); } goto L_1AE1DD; }
    a950_soltar(); a950_dif = 0;      /* (14-dic) material aplazado: antes de 1AD1A0 y 39350 */
    /* 1AE53E: mov ebp, dword ptr [esp + 0x58] */
    ebp = P_U32((esp + 0x58u), 0);
L_1AE542: ;
    /* 1AE542: mov al, byte ptr [0x4d658b] */
    SET_LO8(eax, U8(0x004D658Bu, 0));
    /* 1AE547: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE549: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AE54A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AE54B: je 0x1ae58a */
    if (CC_E(fl)) goto L_1AE58A;
    /* 1AE54D: mov ebp, dword ptr [ebp + 0x1c8] */
    ebp = U32((ebp + 0x1C8u), 0);
    /* 1AE553: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE555: lea ecx, [ebp + 0x12a] */
    ecx = (ebp + 0x12Au);
    /* 1AE55B: jmp 0x1ae560 */
    goto L_1AE560;
L_1AE560: ;
    /* 1AE560: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1AE562: mov byte ptr [esp + eax + 0x38], dl */
    U8((esp + eax + 0x38u), 0) = (uint8_t)(LO8(edx));
    /* 1AE566: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE567: add ecx, 0xa9 */
    ecx = lf_add(&fl, ecx, 0xA9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE56D: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE570: jl 0x1ae560 */
    if (CC_L(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_8; if (++lc_8 % 100000u == 0) boot_log("DIAGLOOP fn_001AE100 L_1AE560 n=%u", lc_8); } goto L_1AE560; }
    /* 1AE572: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE574: mov cx, word ptr [ebp + 4] */
    SET_LO16(ecx, U16((ebp + 0x4u), 0));
    /* 1AE578: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 1AE57C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE57D: mov edi, 0x737a24 */
    edi = 0x737A24u;
    /* 1AE582: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE583: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 1AE585: call 0x1ad1a0 */
    xb_pila_sp = esp - 16;
    if (!xb_int(INT_OBJ_TIPOS)) eax = 0; else eax = ((lfs_uint32_t_u_u_u_u)fn_001AD1A0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1AE58A: ;
    /* 1AE58A: call 0x39350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00039350)();
L_1AE58F: ;
    /* 1AE58F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AE590: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AE591: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE594: ret 4 */
    goto Lret;
Lret:
    a950_soltar(); a950_dif = 0;
    xk_cr(21, "001AE100", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_001AE100_nat(uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_001AE100(uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x001AE100U)) return fn_001AE100_elev(a_s0); 
    return fn_001AE100_nat(a_s0);      /* (18-dic) dibujo: sin comparador (dibujaría dos veces) */
    if (!cmp_on_()) return fn_001AE100_nat(a_s0);
    {
        uint32_t re_, rn_;
        re_ = fn_001AE100_elev(a_s0);
        rn_ = fn_001AE100_nat(a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 1AE100 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1AE100 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
