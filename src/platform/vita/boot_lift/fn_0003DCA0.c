extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0003DCA0 — elevado automáticamente de 2693 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (`FUN_0003E520`, 2×2 box), presented by `FUN_0003DA90` via || | The present pass `FUN_0003DA90` composites **`out = 2 × (scene + C0.a × blur)`** into the back buffer, one full-screen quad, blending OFF | **[C] — the present is OVER-UNITY**  */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
#include "decomp/lift_ext.h"
extern void fn_000404D0(void);
extern void fn_001D7400(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034ED40(void);
extern void fn_00350680(void);
extern void fn_003506C0(void);
extern void fn_00351C80(void);
extern void fn_00359350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0003DCA0(uint32_t eax, uint32_t a_s0)
{
    { extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); static int ce_ = -1; if (ce_ < 0) { ce_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); } if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(3, nat_vs_hash(), 1, 0x0003DCA0U); }      /* (18-nov) censo: quién escribe dibujos a mano (paso = esta función) */
    XB_COV(1539);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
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
    esp = lf_base + 624 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3DCA0: ;
    /* 3DCA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DCA1: mov ebp, esp */
    ebp = esp;
    /* 3DCA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DCA6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DCA9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DCAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DCAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DCAC: mov esi, eax */
    esi = eax;
    /* 3DCAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DCAF: call 0x404d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000404D0)(P_U32(esp, 0));
    esp += 4;
    /* 3DCB4: cmp dword ptr [0x4d5730], 0x4d4b58 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DCBE: jne 0x3dccd */
    if (CC_NE(fl)) goto L_3DCCD;
    /* 3DCC0: mov al, byte ptr [0x753130] */
    SET_LO8(eax, U8(0x00753130u, 0));
    /* 3DCC5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3DCC7: jne 0x3dccd */
    if (CC_NE(fl)) goto L_3DCCD;
    /* 3DCC9: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 3DCCB: jmp 0x3dccf */
    goto L_3DCCF;
L_3DCCD: ;
    /* 3DCCD: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_3DCCF: ;
    /* 3DCCF: mov eax, dword ptr [0x75dd20] */
    eax = U32(0x0075DD20u, 0);
    /* 3DCD4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DCD6: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DCD8: lea edi, [esi + 0x890] */
    edi = (esi + 0x890u);
    /* 3DCDE: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 3DCE4: mov ecx, 1 */
    ecx = 0x1u;
    /* 3DCE9: jne 0x3dd0a */
    if (CC_NE(fl)) goto L_3DD0A;
    /* 3DCEB: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3DCF0: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DCF3: mov dword ptr [eax + 0x75d660], edx */
    U32((eax + 0x75D660u), 0) = (uint32_t)(edx);
    /* 3DCF9: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3DCFE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3DCFF: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 3DD05: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3DD0A: ;
    /* 3DD0A: cmp dword ptr [0x75dd30], edx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DD10: mov eax, 3 */
    eax = 0x3u;
    /* 3DD15: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 3DD1A: jne 0x3dd39 */
    if (CC_NE(fl)) goto L_3DD39;
    /* 3DD1C: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 3DD22: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DD25: mov dword ptr [edx + 0x75d660], ecx */
    U32((edx + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 3DD2B: inc dword ptr [0x75dd00] */
    { uint32_t lf_c = fl.cf;
      U32(0x0075DD00u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0075DD00u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3DD31: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 3DD37: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_3DD39: ;
    /* 3DD39: cmp dword ptr [0x75dd24], edx */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DD3F: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 3DD44: jne 0x3dd67 */
    if (CC_NE(fl)) goto L_3DD67;
    /* 3DD46: mov edx, dword ptr [0x75dd04] */
    edx = U32(0x0075DD04u, 0);
    /* 3DD4C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DD4F: mov dword ptr [edx + 0x75d664], 0 */
    U32((edx + 0x75D664u), 0) = (uint32_t)(0x0u);
    /* 3DD59: inc dword ptr [0x75dd04] */
    { uint32_t lf_c = fl.cf;
      U32(0x0075DD04u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0075DD04u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3DD5F: mov dword ptr [0x75dd24], ecx */
    U32(0x0075DD24u, 0) = (uint32_t)(ecx);
    /* 3DD65: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_3DD67: ;
    /* 3DD67: cmp dword ptr [0x75dd34], edx */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DD6D: mov dword ptr [0x75db04], eax */
    U32(0x0075DB04u, 0) = (uint32_t)(eax);
    /* 3DD72: jne 0x3dd91 */
    if (CC_NE(fl)) goto L_3DD91;
    /* 3DD74: mov edx, dword ptr [0x75dd04] */
    edx = U32(0x0075DD04u, 0);
    /* 3DD7A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DD7D: mov dword ptr [edx + 0x75d664], ecx */
    U32((edx + 0x75D664u), 0) = (uint32_t)(ecx);
    /* 3DD83: inc dword ptr [0x75dd04] */
    { uint32_t lf_c = fl.cf;
      U32(0x0075DD04u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0075DD04u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3DD89: mov dword ptr [0x75dd34], ecx */
    U32(0x0075DD34u, 0) = (uint32_t)(ecx);
    /* 3DD8F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_3DD91: ;
    /* 3DD91: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 3DD96: cmp dword ptr [0x75e17c], edx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DD9C: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3DDA1: jne 0x3ddba */
    if (CC_NE(fl)) goto L_3DDBA;
    /* 3DDA3: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 3DDAE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3DDAF: mov dword ptr [0x75e17c], ecx */
    U32(0x0075E17Cu, 0) = (uint32_t)(ecx);
    /* 3DDB5: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3DDBA: ;
    /* 3DDBA: cmp dword ptr [0x75e18c], edx */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DDC0: mov dword ptr [0x75da9c], edx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(edx);
    /* 3DDC6: jne 0x3dddf */
    if (CC_NE(fl)) goto L_3DDDF;
    /* 3DDC8: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3DDD3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3DDD4: mov dword ptr [0x75e18c], ecx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ecx);
    /* 3DDDA: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3DDDF: ;
    /* 3DDDF: cmp dword ptr [0x75e02c], edx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DDE5: mov dword ptr [0x75daac], edx */
    U32(0x0075DAACu, 0) = (uint32_t)(edx);
    /* 3DDEB: jne 0x3de04 */
    if (CC_NE(fl)) goto L_3DE04;
    /* 3DDED: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3DDF8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3DDF9: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 3DDFF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3DE04: ;
    /* 3DE04: cmp dword ptr [0x75e030], edx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DE0A: mov dword ptr [0x75d94c], edx */
    U32(0x0075D94Cu, 0) = (uint32_t)(edx);
    /* 3DE10: jne 0x3de29 */
    if (CC_NE(fl)) goto L_3DE29;
    /* 3DE12: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 3DE1D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3DE1E: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 3DE24: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3DE29: ;
    /* 3DE29: mov dword ptr [0x75d950], edx */
    U32(0x0075D950u, 0) = (uint32_t)(edx);
    /* 3DE2F: mov eax, dword ptr [esi + 0x494] */
    eax = U32((esi + 0x494u), 0);
    /* 3DE35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DE36: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3DE3B: mov ecx, dword ptr [esi + 0x4a4] */
    ecx = U32((esi + 0x4A4u), 0);
    /* 3DE41: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DE42: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3DE47: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3DE4A: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = lf_f2u(xb_pf(13, xb_u2f(U32((eax + 0x4u), 0)))); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;  /*PARCHE*/
    /* 3DE4F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DE52: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* 3DE59: jbe 0x3de65 */
    if (CC_BE(fl)) goto L_3DE65;
    /* 3DE5B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3DE63: jmp 0x3de72 */
    goto L_3DE72;
L_3DE65: ;
    /* 3DE65: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = lf_f2u(xb_pf(14, xb_u2f(U32((eax + 0x4u), 0)))); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;  /*PARCHE*/
    /* 3DE6A: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
L_3DE72: ;
    /* 3DE72: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 3DE75: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 3DE79: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DE7A: mov eax, 1 */
    eax = 0x1u;
    /* 3DE7F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DE81: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 3DE87: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 3DE8D: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 3DE93: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 3DE99: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 3DE9E: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 3DEA0: lea eax, [esi + 0x8d8] */
    eax = (esi + 0x8D8u);
    /* 3DEA6: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 3DEAC: mov dword ptr [0x75df34], eax */
    U32(0x0075DF34u, 0) = (uint32_t)(eax);
    /* 3DEB1: mov eax, dword ptr [esi + 0x3c0] */
    eax = U32((esi + 0x3C0u), 0);
    /* 3DEB7: je 0x3ded6 */
    if (CC_E(fl)) goto L_3DED6;
    /* 3DEB9: movss xmm0, dword ptr [0x399080] */
    xm0.u[0] = U32(0x00399080u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3DEC1: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3DEC2: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3DEC4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 3DECA: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3DED2: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DED4: jmp 0x3def4 */
    goto L_3DEF4;
L_3DED6: ;
    /* 3DED6: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3DEDE: mov ecx, dword ptr [esi + 0x9b8] */
    ecx = U32((esi + 0x9B8u), 0);
    /* 3DEE4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 3DEEA: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3DEF2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_3DEF4: ;
    /* 3DEF4: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 3DEF8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 3DEFE: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 3DF03: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3DF09: call 0x359350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359350)();
    /* 3DF0E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3DF10: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3DF13: jb 0x3df23 */
    if (CC_B(fl)) goto L_3DF23;
    /* 3DF15: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3DF1A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DF1B: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DF1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DF1E: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3DF23: ;
    /* 3DF23: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 3DF29: mov dword ptr [eax + 4], 8 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x8u);
    /* 3DF30: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 3DF33: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DF36: or ecx, 0x800 */
    ecx = lf_logic(&fl, ecx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DF3C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 3DF3E: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3DF40: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 3DF43: je 0x3e2e0 */
    if (CC_E(fl)) goto L_3E2E0;
    /* 3DF49: mov ecx, dword ptr [0x754b50] */
    ecx = U32(0x00754B50u, 0);
    /* 3DF4F: and ecx, 0x80000001 */
    ecx = lf_logic(&fl, ecx & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DF55: jns 0x3df5c */
    if (CC_NS(fl)) goto L_3DF5C;
    /* 3DF57: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3DF58: or ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 3DF5B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3DF5C: ;
    /* 3DF5C: jne 0x3e0fd */
    if (CC_NE(fl)) goto L_3E0FD;
    /* 3DF62: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3DF68: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3DF6A: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3DF6D: jb 0x3df7d */
    if (CC_B(fl)) goto L_3DF7D;
    /* 3DF6F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3DF74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DF75: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DF77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DF78: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3DF7D: ;
    /* 3DF7D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3DF80: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3DF86: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3DF8B: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3DF90: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3DF93: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3DF95: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3DF9B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3DF9D: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3DFA0: jb 0x3dfb3 */
    if (CC_B(fl)) goto L_3DFB3;
    /* 3DFA2: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3DFA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DFA8: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DFAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3DFAB: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3DFB0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_3DFB3: ;
    /* 3DFB3: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3DFB9: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3DFBE: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3DFC3: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3DFC6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3DFC9: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3DFCB: cvtsi2ss xmm0, dword ptr [esi + 0x9b8] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B8u), 0);
    /* 3DFD3: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 3DFD9: cvtsi2ss xmm0, dword ptr [esi + 0x9b0] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B0u), 0);
    /* 3DFE1: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 3DFE6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3DFE8: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3DFED: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3DFF3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3DFF5: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3DFF8: jb 0x3e008 */
    if (CC_B(fl)) goto L_3E008;
    /* 3DFFA: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3DFFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E000: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E002: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E003: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E008: ;
    /* 3E008: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E010: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E015: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E018: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3E01E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E023: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E026: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E028: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E02E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E030: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E033: jb 0x3e043 */
    if (CC_B(fl)) goto L_3E043;
    /* 3E035: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E03A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E03B: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E03D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E03E: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E043: ;
    /* 3E043: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E04B: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E050: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E053: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E058: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3E05E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E061: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E063: mov edx, dword ptr [esi + 0x3bc] */
    edx = U32((esi + 0x3BCu), 0);
    /* 3E069: mov edi, dword ptr [esi + 0x9b4] */
    edi = U32((esi + 0x9B4u), 0);
    /* 3E06F: cvtsi2ss xmm0, dword ptr [esi + 0x9b8] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B8u), 0);
    /* 3E077: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E07A: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 3E080: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3E082: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 3E086: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 3E08B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E08D: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E092: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 3E096: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E097: push 0x44200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x44200000u;
    /* 3E09C: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3E09E: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E0A3: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 3E0A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E0A8: push 0x43200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43200000u;
    /* 3E0AD: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 3E0AF: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E0B4: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 3E0B8: mov ecx, dword ptr [esi + 0x3bc] */
    ecx = U32((esi + 0x3BCu), 0);
    /* 3E0BE: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3E0C2: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3E0C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E0C7: sub ecx, dword ptr [esi + 0x9b4] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x9B4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E0CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E0CE: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 3E0D2: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 3E0D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E0D9: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E0DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E0DF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E0E1: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3E0E3: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E0E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E0E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E0EB: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 3E0ED: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E0F2: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 3E0F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E0F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E0F8: jmp 0x3e2c1 */
    goto L_3E2C1;
L_3E0FD: ;
    /* 3E0FD: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 3E101: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E102: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E104: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3E106: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E10B: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 3E10F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E110: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E112: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 3E114: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E119: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 3E11D: cvtsi2ss xmm0, dword ptr [esi + 0x9b0] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B0u), 0);
    /* 3E125: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3E129: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3E12D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E12E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E12F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 3E134: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E136: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E13B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E13C: push 0x44200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x44200000u;
    /* 3E141: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3E143: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E148: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E149: push 0x43200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43200000u;
    /* 3E14E: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 3E150: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E155: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 3E159: mov edx, dword ptr [esi + 0x3bc] */
    edx = U32((esi + 0x3BCu), 0);
    /* 3E15F: mov ebx, dword ptr [esi + 0x9b4] */
    ebx = U32((esi + 0x9B4u), 0);
    /* 3E165: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E166: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E168: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E169: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 3E16D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 3E172: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E174: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E179: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E17F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E181: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E184: jb 0x3e194 */
    if (CC_B(fl)) goto L_3E194;
    /* 3E186: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E18B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E18C: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E18E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E18F: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E194: ;
    /* 3E194: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E19C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E1A1: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E1A9: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3E1AF: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E1B4: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E1B7: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E1B9: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E1BF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E1C1: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E1C4: jb 0x3e1d4 */
    if (CC_B(fl)) goto L_3E1D4;
    /* 3E1C6: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E1CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E1CC: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E1CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E1CF: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E1D4: ;
    /* 3E1D4: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E1DC: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E1E1: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E1E9: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E1EE: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3E1F4: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E1F7: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E1F9: mov ecx, dword ptr [esi + 0x9b8] */
    ecx = U32((esi + 0x9B8u), 0);
    /* 3E1FF: mov eax, dword ptr [esi + 0x3c0] */
    eax = U32((esi + 0x3C0u), 0);
    /* 3E205: mov ebx, dword ptr [esi + 0x9b4] */
    ebx = U32((esi + 0x9B4u), 0);
    /* 3E20B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E20D: mov ecx, dword ptr [esi + 0x3bc] */
    ecx = U32((esi + 0x3BCu), 0);
    /* 3E213: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E216: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 3E21A: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 3E220: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E222: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 3E226: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 3E22B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E22D: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E232: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E238: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E23A: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E23D: jb 0x3e24d */
    if (CC_B(fl)) goto L_3E24D;
    /* 3E23F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E244: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E245: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E247: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E248: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E24D: ;
    /* 3E24D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E250: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E255: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E25D: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3E263: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E268: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E26B: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E26D: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E273: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E275: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E278: jb 0x3e288 */
    if (CC_B(fl)) goto L_3E288;
    /* 3E27A: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E27F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E280: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E282: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E283: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E288: ;
    /* 3E288: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E28B: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E290: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E298: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E29D: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3E2A3: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E2A6: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E2A8: mov edx, dword ptr [esi + 0x3c0] */
    edx = U32((esi + 0x3C0u), 0);
    /* 3E2AE: sub edx, dword ptr [esi + 0x9b8] */
    edx = lf_sub(&fl, edx, U32((esi + 0x9B8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E2B4: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E2B7: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 3E2BB: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
L_3E2C1: ;
    /* 3E2C1: cvtsi2ss xmm0, dword ptr [esi + 0x9b0] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B0u), 0);
    /* 3E2C9: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 3E2CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3E2D0: call 0x350680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00350680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E2D5: inc dword ptr [0x754b50] */
    { uint32_t lf_c = fl.cf;
      U32(0x00754B50u, 0) = (uint32_t)(lf_inc(&fl, U32(0x00754B50u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3E2DB: jmp 0x3e60a */
    goto L_3E60A;
L_3E2E0: ;
    /* 3E2E0: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E2E6: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E2E8: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E2EB: jb 0x3e2fb */
    if (CC_B(fl)) goto L_3E2FB;
    /* 3E2ED: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E2F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E2F3: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E2F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E2F6: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E2FB: ;
    /* 3E2FB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E2FE: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3E304: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E309: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E30E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E311: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E313: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E319: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E31B: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E31E: jb 0x3e32e */
    if (CC_B(fl)) goto L_3E32E;
    /* 3E320: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E325: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E326: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E328: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E329: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E32E: ;
    /* 3E32E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E331: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3E337: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E33C: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E341: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E344: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E346: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E34C: cvtsi2ss xmm0, dword ptr [esi + 0x9b8] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B8u), 0);
    /* 3E354: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E356: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E359: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 3E35F: cvtsi2ss xmm0, dword ptr [esi + 0x9b0] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B0u), 0);
    /* 3E367: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3E36D: jb 0x3e37d */
    if (CC_B(fl)) goto L_3E37D;
    /* 3E36F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E374: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E375: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E377: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E378: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E37D: ;
    /* 3E37D: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E383: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E388: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E38E: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3E394: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E399: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E39C: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E39E: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E3A4: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E3A6: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E3A9: jb 0x3e3b9 */
    if (CC_B(fl)) goto L_3E3B9;
    /* 3E3AB: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E3B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E3B1: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E3B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E3B4: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E3B9: ;
    /* 3E3B9: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E3C1: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E3C6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E3C9: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3E3CF: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E3D4: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E3D7: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E3D9: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E3DF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E3E1: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E3E4: jb 0x3e3f4 */
    if (CC_B(fl)) goto L_3E3F4;
    /* 3E3E6: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E3EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E3EC: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E3EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E3EF: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E3F4: ;
    /* 3E3F4: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E3FC: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E401: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E404: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E409: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3E40F: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E412: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E414: mov eax, dword ptr [esi + 0x3bc] */
    eax = U32((esi + 0x3BCu), 0);
    /* 3E41A: mov edx, dword ptr [esi + 0x9b4] */
    edx = U32((esi + 0x9B4u), 0);
    /* 3E420: cvtsi2ss xmm0, dword ptr [esi + 0x9b8] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B8u), 0);
    /* 3E428: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E42E: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 3E431: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E433: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3E439: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 3E43D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E43F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E441: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 3E447: jb 0x3e457 */
    if (CC_B(fl)) goto L_3E457;
    /* 3E449: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E44E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E44F: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E451: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E452: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E457: ;
    /* 3E457: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E45D: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E462: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E468: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3E46E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E473: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E476: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E478: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E47E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E480: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E483: jb 0x3e493 */
    if (CC_B(fl)) goto L_3E493;
    /* 3E485: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E48A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E48B: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E48D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E48E: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E493: ;
    /* 3E493: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E49B: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E4A0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E4A6: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3E4AC: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E4B1: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E4B4: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E4B6: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E4BC: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E4BE: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E4C1: jb 0x3e4d1 */
    if (CC_B(fl)) goto L_3E4D1;
    /* 3E4C3: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E4C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E4C9: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E4CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E4CC: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E4D1: ;
    /* 3E4D1: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E4D9: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E4DE: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E4E4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E4E9: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3E4EF: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E4F2: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E4F4: mov ecx, dword ptr [esi + 0x3bc] */
    ecx = U32((esi + 0x3BCu), 0);
    /* 3E4FA: mov edx, dword ptr [esi + 0x9b4] */
    edx = U32((esi + 0x9B4u), 0);
    /* 3E500: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E506: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E508: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E50A: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 3E50E: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E511: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 3E517: jb 0x3e527 */
    if (CC_B(fl)) goto L_3E527;
    /* 3E519: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E51E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E51F: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E521: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E522: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E527: ;
    /* 3E527: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E52D: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E532: cvtsi2ss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0xCu), 0);
    /* 3E538: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3E53E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E543: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E546: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E548: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E54E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E550: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E553: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 3E559: jb 0x3e569 */
    if (CC_B(fl)) goto L_3E569;
    /* 3E55B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E560: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E561: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E563: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E564: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E569: ;
    /* 3E569: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E56C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E571: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E577: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3E57D: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E582: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E585: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E587: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 3E58D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3E58F: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E592: jb 0x3e5a2 */
    if (CC_B(fl)) goto L_3E5A2;
    /* 3E594: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E599: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E59A: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E59C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E59D: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E5A2: ;
    /* 3E5A2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3E5A5: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E5AA: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E5B0: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3E5B6: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E5BB: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E5BE: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3E5C0: cvtsi2ss xmm0, dword ptr [esi + 0x9b0] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x9B0u), 0);
    /* 3E5C8: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3E5CE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3E5D0: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3E5D3: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 3E5D9: jb 0x3e5e9 */
    if (CC_B(fl)) goto L_3E5E9;
    /* 3E5DB: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3E5E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E5E1: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E5E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E5E4: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3E5E9: ;
    /* 3E5E9: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E5EF: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3E5F4: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E5FA: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3E600: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3E605: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3E608: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_3E60A: ;
    /* 3E60A: call 0x3506c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003506C0)();
    /* 3E60F: mov eax, dword ptr [0x75dd20] */
    eax = U32(0x0075DD20u, 0);
    /* 3E614: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E616: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E618: mov eax, 1 */
    eax = 0x1u;
    /* 3E61D: jne 0x3e63c */
    if (CC_NE(fl)) goto L_3E63C;
    /* 3E61F: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 3E625: mov esi, edx */
    esi = edx;
    /* 3E627: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E62A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E62B: mov dword ptr [0x75dd20], eax */
    U32(0x0075DD20u, 0) = (uint32_t)(eax);
    /* 3E630: mov dword ptr [esi + 0x75d660], ecx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 3E636: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
L_3E63C: ;
    /* 3E63C: cmp dword ptr [0x75dd30], ecx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E642: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 3E647: jne 0x3e666 */
    if (CC_NE(fl)) goto L_3E666;
    /* 3E649: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 3E64F: mov esi, edx */
    esi = edx;
    /* 3E651: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E654: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E655: mov dword ptr [0x75dd30], eax */
    U32(0x0075DD30u, 0) = (uint32_t)(eax);
    /* 3E65A: mov dword ptr [esi + 0x75d660], eax */
    U32((esi + 0x75D660u), 0) = (uint32_t)(eax);
    /* 3E660: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
L_3E666: ;
    /* 3E666: cmp dword ptr [0x75dd24], ecx */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E66C: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 3E671: jne 0x3e690 */
    if (CC_NE(fl)) goto L_3E690;
    /* 3E673: mov edx, dword ptr [0x75dd04] */
    edx = U32(0x0075DD04u, 0);
    /* 3E679: mov esi, edx */
    esi = edx;
    /* 3E67B: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E67E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E67F: mov dword ptr [0x75dd24], eax */
    U32(0x0075DD24u, 0) = (uint32_t)(eax);
    /* 3E684: mov dword ptr [esi + 0x75d664], ecx */
    U32((esi + 0x75D664u), 0) = (uint32_t)(ecx);
    /* 3E68A: mov dword ptr [0x75dd04], edx */
    U32(0x0075DD04u, 0) = (uint32_t)(edx);
L_3E690: ;
    /* 3E690: cmp dword ptr [0x75dd34], ecx */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E696: mov dword ptr [0x75db04], eax */
    U32(0x0075DB04u, 0) = (uint32_t)(eax);
    /* 3E69B: jne 0x3e6ba */
    if (CC_NE(fl)) goto L_3E6BA;
    /* 3E69D: mov edx, dword ptr [0x75dd04] */
    edx = U32(0x0075DD04u, 0);
    /* 3E6A3: mov esi, edx */
    esi = edx;
    /* 3E6A5: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E6A8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E6A9: mov dword ptr [0x75dd34], eax */
    U32(0x0075DD34u, 0) = (uint32_t)(eax);
    /* 3E6AE: mov dword ptr [esi + 0x75d664], eax */
    U32((esi + 0x75D664u), 0) = (uint32_t)(eax);
    /* 3E6B4: mov dword ptr [0x75dd04], edx */
    U32(0x0075DD04u, 0) = (uint32_t)(edx);
L_3E6BA: ;
    /* 3E6BA: cmp dword ptr [0x75e17c], ecx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E6C0: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 3E6C5: mov dword ptr [0x75df34], ecx */
    U32(0x0075DF34u, 0) = (uint32_t)(ecx);
    /* 3E6CB: jne 0x3e6ea */
    if (CC_NE(fl)) goto L_3E6EA;
    /* 3E6CD: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 3E6D3: mov dword ptr [edx*4 + 0x75e1e0], 0x8f */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 3E6DE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E6DF: mov dword ptr [0x75e17c], eax */
    U32(0x0075E17Cu, 0) = (uint32_t)(eax);
    /* 3E6E4: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_3E6EA: ;
    /* 3E6EA: cmp dword ptr [0x75e18c], ecx */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E6F0: mov dword ptr [0x75da9c], eax */
    U32(0x0075DA9Cu, 0) = (uint32_t)(eax);
    /* 3E6F5: mov dword ptr [0x75daac], 0x900 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x900u);
    /* 3E6FF: jne 0x3e71c */
    if (CC_NE(fl)) goto L_3E71C;
    /* 3E701: mov dword ptr [0x75e18c], eax */
    U32(0x0075E18Cu, 0) = (uint32_t)(eax);
    /* 3E706: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3E70B: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3E716: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E717: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3E71C: ;
    /* 3E71C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3E71D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3E71E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3E71F: mov esp, ebp */
    esp = ebp;
    /* 3E721: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3E722: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
