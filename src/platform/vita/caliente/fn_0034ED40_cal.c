extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0034ED40 — elevado automáticamente de 708 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0034ED40_elev(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(8454);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34ED40: ;
    /* 34ED40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ED41: mov ebp, esp */
    ebp = esp;
    /* 34ED43: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34ED46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34ED48: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 34ED4E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ED4F: mov edi, ecx */
    edi = ecx;
    /* 34ED51: mov ecx, dword ptr [edx + 0x784] */
    ecx = U32((edx + 0x784u), 0);
    /* 34ED57: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 34ED5A: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34ED5D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 34ED60: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 34ED63: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 34ED66: je 0x34effd */
    if (CC_E(fl)) goto L_34EFFD;
    /* 34ED6C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34ED6D: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34ED70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34ED71: ;
    /* 34ED71: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34ED74: movups xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 34ED77: minps xmm0, xmmword ptr [0x3f7fb0] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003F7FB0u);
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 34ED7E: maxps xmm0, xmmword ptr [0x4a22c0] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x004A22C0u);
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 34ED85: mulps xmm0, xmmword ptr [0x3f7fc0] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003F7FC0u);
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 34ED8C: cvtss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 34ED90: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34ED93: shufps xmm0, xmm0, 0x39 */
    lf_shufps(&xm0, &xm0, 0x39);
    /* 34ED97: cvtss2si ebx, xmm0 */
    ebx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 34ED9B: shl ebx, 8 */
    ebx = lf_shl(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34ED9E: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34EDA0: shufps xmm0, xmm0, 0x39 */
    lf_shufps(&xm0, &xm0, 0x39);
    /* 34EDA4: cvtss2si ebx, xmm0 */
    ebx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 34EDA8: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34EDAA: shufps xmm0, xmm0, 0x39 */
    lf_shufps(&xm0, &xm0, 0x39);
    /* 34EDAE: cvtss2si ebx, xmm0 */
    ebx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 34EDB2: shl ebx, 0x18 */
    ebx = lf_shl(&fl, ebx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EDB5: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34EDB7: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 34EDBA: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 34EDBD: mov dword ptr [edx + edi*4 + 0x8e4], esi */
    U32((edx + edi * 4 + 0x8E4u), 0) = (uint32_t)(esi);
    /* 34EDC4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    {   /*DIAG*/ extern void boot_log(const char *, ...); extern uint32_t xk_pb_base; static unsigned dn, dk; uint32_t lim_ = U32((edx + 4u), 0); int malo_ = (eax & 3u) || eax >= 0x4000000u || lim_ >= 0x4000000u || lim_ < eax || lim_ - eax > 0x400000u;
        if (malo_ && dn == 0) { extern void xk_anillo_txt2(char *, int, int, int); char ab_[400]; xk_anillo_txt2(ab_, 400, 0, 40); boot_log("DIAG34ED40 anillo[0..] %s", ab_); xk_anillo_txt2(ab_, 400, 40, 40); boot_log("DIAG34ED40 anillo[40..] %s", ab_); }
        if ((malo_ && dn++ < 12) || (!malo_ && dk++ < 6)) boot_log("DIAG34ED40 %s dev=%X cursor=%X limite=%X base=%X idx=%X cuenta=%X [dev+8]=%X [dev+C]=%X ra=%X ecx=%X [ebp-4]=%X", malo_ ? "MALO" : "ok", edx, eax, lim_, xk_pb_base, edi, U32((ebp + 0xFFFFFFF8u), 0), U32((edx + 8u), 0), U32((edx + 0xCu), 0), (unsigned)(uintptr_t)__builtin_return_address(0), (unsigned)ecx, (unsigned)U32((ebp + 0xFFFFFFFCu), 0)); }
    /* 34EDC6: cmp eax, dword ptr [edx + 4] */
    (void)lf_sub(&fl, eax, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34EDC9: jb 0x34eddc */
    if (CC_B(fl)) goto L_34EDDC;
    /* 34EDCB: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34EDD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EDD1: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EDD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34EDD4: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34EDD9: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
L_34EDDC: ;
    /* 34EDDC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34EDDF: mov ecx, dword ptr [ecx + 0xe4] */
    ecx = U32((ecx + 0xE4u), 0);
    /* 34EDE5: xor ecx, dword ptr [edi*4 + 0x3f7fd0] */
    ecx = lf_logic(&fl, ecx ^ U32((edi * 4 + 0x3F7FD0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34EDEC: test cl, 0xf */
    (void)lf_logic(&fl, LO8(ecx) & 0xFu, 0xFFu, 0x80u);
    /* 34EDEF: jne 0x34ee03 */
    if (CC_NE(fl)) goto L_34EE03;
    /* 34EDF1: mov dword ptr [0x35ff20], esi */
    U32(0x0035FF20u, 0) = (uint32_t)(esi);
    /* 34EDF7: mov dword ptr [eax], 0x40a60 */
    U32((eax), 0) = (uint32_t)(0x40A60u);
    /* 34EDFD: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EE00: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EE03: ;
    /* 34EE03: test cl, 0xf0 */
    (void)lf_logic(&fl, LO8(ecx) & 0xF0u, 0xFFu, 0x80u);
    /* 34EE06: jne 0x34ee1a */
    if (CC_NE(fl)) goto L_34EE1A;
    /* 34EE08: mov dword ptr [0x35ff24], esi */
    U32(0x0035FF24u, 0) = (uint32_t)(esi);
    /* 34EE0E: mov dword ptr [eax], 0x40a64 */
    U32((eax), 0) = (uint32_t)(0x40A64u);
    /* 34EE14: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EE17: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EE1A: ;
    /* 34EE1A: test ch, 0xf */
    (void)lf_logic(&fl, HI8(ecx) & 0xFu, 0xFFu, 0x80u);
    /* 34EE1D: jne 0x34ee31 */
    if (CC_NE(fl)) goto L_34EE31;
    /* 34EE1F: mov dword ptr [0x35ff28], esi */
    U32(0x0035FF28u, 0) = (uint32_t)(esi);
    /* 34EE25: mov dword ptr [eax], 0x40a68 */
    U32((eax), 0) = (uint32_t)(0x40A68u);
    /* 34EE2B: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EE2E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EE31: ;
    /* 34EE31: test ch, 0xf0 */
    (void)lf_logic(&fl, HI8(ecx) & 0xF0u, 0xFFu, 0x80u);
    /* 34EE34: jne 0x34ee48 */
    if (CC_NE(fl)) goto L_34EE48;
    /* 34EE36: mov dword ptr [0x35ff2c], esi */
    U32(0x0035FF2Cu, 0) = (uint32_t)(esi);
    /* 34EE3C: mov dword ptr [eax], 0x40a6c */
    U32((eax), 0) = (uint32_t)(0x40A6Cu);
    /* 34EE42: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EE45: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EE48: ;
    /* 34EE48: test ecx, 0xf0000 */
    (void)lf_logic(&fl, ecx & 0xF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EE4E: jne 0x34ee62 */
    if (CC_NE(fl)) goto L_34EE62;
    /* 34EE50: mov dword ptr [0x35ff30], esi */
    U32(0x0035FF30u, 0) = (uint32_t)(esi);
    /* 34EE56: mov dword ptr [eax], 0x40a70 */
    U32((eax), 0) = (uint32_t)(0x40A70u);
    /* 34EE5C: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EE5F: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EE62: ;
    /* 34EE62: test ecx, 0xf00000 */
    (void)lf_logic(&fl, ecx & 0xF00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EE68: jne 0x34ee7c */
    if (CC_NE(fl)) goto L_34EE7C;
    /* 34EE6A: mov dword ptr [0x35ff34], esi */
    U32(0x0035FF34u, 0) = (uint32_t)(esi);
    /* 34EE70: mov dword ptr [eax], 0x40a74 */
    U32((eax), 0) = (uint32_t)(0x40A74u);
    /* 34EE76: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EE79: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EE7C: ;
    /* 34EE7C: test ecx, 0xf000000 */
    (void)lf_logic(&fl, ecx & 0xF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EE82: jne 0x34ee96 */
    if (CC_NE(fl)) goto L_34EE96;
    /* 34EE84: mov dword ptr [0x35ff38], esi */
    U32(0x0035FF38u, 0) = (uint32_t)(esi);
    /* 34EE8A: mov dword ptr [eax], 0x40a78 */
    U32((eax), 0) = (uint32_t)(0x40A78u);
    /* 34EE90: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EE93: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EE96: ;
    /* 34EE96: test ecx, 0xf0000000 */
    (void)lf_logic(&fl, ecx & 0xF0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EE9C: jne 0x34eeb0 */
    if (CC_NE(fl)) goto L_34EEB0;
    /* 34EE9E: mov dword ptr [0x35ff3c], esi */
    U32(0x0035FF3Cu, 0) = (uint32_t)(esi);
    /* 34EEA4: mov dword ptr [eax], 0x40a7c */
    U32((eax), 0) = (uint32_t)(0x40A7Cu);
    /* 34EEAA: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EEAD: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EEB0: ;
    /* 34EEB0: mov ecx, dword ptr [edi*4 + 0x3f7fd0] */
    ecx = U32((edi * 4 + 0x3F7FD0u), 0);
    /* 34EEB7: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34EEBA: xor ecx, dword ptr [ebx + 0xe8] */
    ecx = lf_logic(&fl, ecx ^ U32((ebx + 0xE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34EEC0: test cl, 0xf */
    (void)lf_logic(&fl, LO8(ecx) & 0xFu, 0xFFu, 0x80u);
    /* 34EEC3: jne 0x34eed7 */
    if (CC_NE(fl)) goto L_34EED7;
    /* 34EEC5: mov dword ptr [0x35ff40], esi */
    U32(0x0035FF40u, 0) = (uint32_t)(esi);
    /* 34EECB: mov dword ptr [eax], 0x40a80 */
    U32((eax), 0) = (uint32_t)(0x40A80u);
    /* 34EED1: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EED4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EED7: ;
    /* 34EED7: test cl, 0xf0 */
    (void)lf_logic(&fl, LO8(ecx) & 0xF0u, 0xFFu, 0x80u);
    /* 34EEDA: jne 0x34eeee */
    if (CC_NE(fl)) goto L_34EEEE;
    /* 34EEDC: mov dword ptr [0x35ff44], esi */
    U32(0x0035FF44u, 0) = (uint32_t)(esi);
    /* 34EEE2: mov dword ptr [eax], 0x40a84 */
    U32((eax), 0) = (uint32_t)(0x40A84u);
    /* 34EEE8: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EEEB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EEEE: ;
    /* 34EEEE: test ch, 0xf */
    (void)lf_logic(&fl, HI8(ecx) & 0xFu, 0xFFu, 0x80u);
    /* 34EEF1: jne 0x34ef05 */
    if (CC_NE(fl)) goto L_34EF05;
    /* 34EEF3: mov dword ptr [0x35ff48], esi */
    U32(0x0035FF48u, 0) = (uint32_t)(esi);
    /* 34EEF9: mov dword ptr [eax], 0x40a88 */
    U32((eax), 0) = (uint32_t)(0x40A88u);
    /* 34EEFF: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EF02: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EF05: ;
    /* 34EF05: test ch, 0xf0 */
    (void)lf_logic(&fl, HI8(ecx) & 0xF0u, 0xFFu, 0x80u);
    /* 34EF08: jne 0x34ef1c */
    if (CC_NE(fl)) goto L_34EF1C;
    /* 34EF0A: mov dword ptr [0x35ff4c], esi */
    U32(0x0035FF4Cu, 0) = (uint32_t)(esi);
    /* 34EF10: mov dword ptr [eax], 0x40a8c */
    U32((eax), 0) = (uint32_t)(0x40A8Cu);
    /* 34EF16: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EF19: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EF1C: ;
    /* 34EF1C: test ecx, 0xf0000 */
    (void)lf_logic(&fl, ecx & 0xF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EF22: jne 0x34ef36 */
    if (CC_NE(fl)) goto L_34EF36;
    /* 34EF24: mov dword ptr [0x35ff50], esi */
    U32(0x0035FF50u, 0) = (uint32_t)(esi);
    /* 34EF2A: mov dword ptr [eax], 0x40a90 */
    U32((eax), 0) = (uint32_t)(0x40A90u);
    /* 34EF30: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EF33: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EF36: ;
    /* 34EF36: test ecx, 0xf00000 */
    (void)lf_logic(&fl, ecx & 0xF00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EF3C: jne 0x34ef50 */
    if (CC_NE(fl)) goto L_34EF50;
    /* 34EF3E: mov dword ptr [0x35ff54], esi */
    U32(0x0035FF54u, 0) = (uint32_t)(esi);
    /* 34EF44: mov dword ptr [eax], 0x40a94 */
    U32((eax), 0) = (uint32_t)(0x40A94u);
    /* 34EF4A: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EF4D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EF50: ;
    /* 34EF50: test ecx, 0xf000000 */
    (void)lf_logic(&fl, ecx & 0xF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EF56: jne 0x34ef6a */
    if (CC_NE(fl)) goto L_34EF6A;
    /* 34EF58: mov dword ptr [0x35ff58], esi */
    U32(0x0035FF58u, 0) = (uint32_t)(esi);
    /* 34EF5E: mov dword ptr [eax], 0x40a98 */
    U32((eax), 0) = (uint32_t)(0x40A98u);
    /* 34EF64: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EF67: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EF6A: ;
    /* 34EF6A: test ecx, 0xf0000000 */
    (void)lf_logic(&fl, ecx & 0xF0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EF70: jne 0x34ef84 */
    if (CC_NE(fl)) goto L_34EF84;
    /* 34EF72: mov dword ptr [0x35ff5c], esi */
    U32(0x0035FF5Cu, 0) = (uint32_t)(esi);
    /* 34EF78: mov dword ptr [eax], 0x40a9c */
    U32((eax), 0) = (uint32_t)(0x40A9Cu);
    /* 34EF7E: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EF81: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EF84: ;
    /* 34EF84: mov ecx, dword ptr [edi*4 + 0x3f7fd0] */
    ecx = U32((edi * 4 + 0x3F7FD0u), 0);
    /* 34EF8B: xor ecx, dword ptr [ebx + 0xec] */
    ecx = lf_logic(&fl, ecx ^ U32((ebx + 0xECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34EF91: test cl, 0xf */
    (void)lf_logic(&fl, LO8(ecx) & 0xFu, 0xFFu, 0x80u);
    /* 34EF94: jne 0x34efa8 */
    if (CC_NE(fl)) goto L_34EFA8;
    /* 34EF96: mov dword ptr [0x35ffa4], esi */
    U32(0x0035FFA4u, 0) = (uint32_t)(esi);
    /* 34EF9C: mov dword ptr [eax], 0x41e20 */
    U32((eax), 0) = (uint32_t)(0x41E20u);
    /* 34EFA2: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EFA5: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EFA8: ;
    /* 34EFA8: test cl, 0xf0 */
    (void)lf_logic(&fl, LO8(ecx) & 0xF0u, 0xFFu, 0x80u);
    /* 34EFAB: jne 0x34efbf */
    if (CC_NE(fl)) goto L_34EFBF;
    /* 34EFAD: mov dword ptr [0x35ffa8], esi */
    U32(0x0035FFA8u, 0) = (uint32_t)(esi);
    /* 34EFB3: mov dword ptr [eax], 0x41e24 */
    U32((eax), 0) = (uint32_t)(0x41E24u);
    /* 34EFB9: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34EFBC: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34EFBF: ;
    /* 34EFBF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34EFC1: jne 0x34efe2 */
    if (CC_NE(fl)) goto L_34EFE2;
    /* 34EFC3: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34EFC6: mov dword ptr [eax], 0xc181c */
    U32((eax), 0) = (uint32_t)(0xC181Cu);
    /* 34EFCC: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 34EFCE: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 34EFD1: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 34EFD3: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 34EFD6: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 34EFD9: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 34EFDC: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 34EFDF: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_34EFE2: ;
    /* 34EFE2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 34EFE5: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 34EFE7: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34EFEA: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34EFED: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34EFEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34EFEF: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 34EFF2: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34EFF5: jne 0x34ed71 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34ED71; }
    /* 34EFFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34EFFC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_34EFFD: ;
    /* 34EFFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34EFFE: mov esp, ebp */
    esp = ebp;
    /* 34F000: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34F001: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}

/* selector (21-nov): elevada si elev_caliente.txt la pide; nativa por defecto. Comparador (B3_CMPNAT / comparar_nat.on): corre la elevada,
 * guarda lo que escribió en el búfer de órdenes y en el estado del dispositivo (dispositivo+0x8E4, 0x35FF20..0x35FFAC), vuelve atrás el
 * cursor y esos estados, corre la nativa en modo truncar (como el elevador) y compara; si la elevada tuvo que pedir sitio, no se compara. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0034ED40_nat(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0);
extern int p34ed40_trunca;
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0034ED40(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    static unsigned n_, d_, sk_; uint32_t dev, c0, c1, c2, re_; uint8_t d0[64], d1[64], s0[0x90], s1[0x90], pb[2048];
    if (xk_elev_cal(0x0034ED40U)) return fn_0034ED40_elev(eax, ecx, ebx, a_s0);
    if (!cmp_on_()) return fn_0034ED40_nat(eax, ecx, ebx, a_s0);
    dev = U32(0x35FEE8u, 0); c0 = U32(dev, 0);
    memcpy(d0, (void *)&U8(dev + 0x8E4u, 0), 64); memcpy(s0, (void *)&U8(0x35FF20u, 0), 0x90);
    re_ = fn_0034ED40_elev(eax, ecx, ebx, a_s0);
    c1 = U32(dev, 0);
    if (c1 < c0 || c1 - c0 > sizeof pb) { sk_++; return re_; }
    memcpy(pb, (void *)&U8(c0, 0), c1 - c0); memcpy(d1, (void *)&U8(dev + 0x8E4u, 0), 64); memcpy(s1, (void *)&U8(0x35FF20u, 0), 0x90);
    U32(dev, 0) = c0; memcpy((void *)&U8(dev + 0x8E4u, 0), d0, 64); memcpy((void *)&U8(0x35FF20u, 0), s0, 0x90);
    p34ed40_trunca = 1; fn_0034ED40_nat(eax, ecx, ebx, a_s0); p34ed40_trunca = 0;
    c2 = U32(dev, 0); n_++;
    if (c2 != c1 || memcmp(pb, (void *)&U8(c0, 0), c1 - c0) || memcmp(d1, (void *)&U8(dev + 0x8E4u, 0), 64) || memcmp(s1, (void *)&U8(0x35FF20u, 0), 0x90)) {
        if (d_++ < 20) boot_log("CMPNAT 34ED40 distinta: n=%u reg=%u cursor elev +%X nat +%X (la elevada cede a mitad: otro escritor puede meter órdenes entre las suyas)", eax, ecx, c1 - c0, c2 - c0);
        U32(dev, 0) = c1; memcpy((void *)&U8(c0, 0), pb, c1 - c0); memcpy((void *)&U8(dev + 0x8E4u, 0), d1, 64); memcpy((void *)&U8(0x35FF20u, 0), s1, 0x90); }
    if ((n_ & 0x3FFFu) == 0) boot_log("CMPNAT 34ED40 llamadas=%u diferencias=%u sin_comparar=%u", n_, d_, sk_);
    return re_;
}
