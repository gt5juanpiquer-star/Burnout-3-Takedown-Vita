/* 0x00117C70 — elevado automáticamente de 1811 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00104E90(void);
extern void fn_0011C250(void);
extern void fn_001ABBC0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00117C70(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3078);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_117C70: ;
    /* 117C70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117C71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117C72: mov esi, ecx */
    esi = ecx;
    uint32_t dg_v0 = U32(esi, 0), dg_paso = 0;   /* DIAG (20-nov): ¿quién pisa la tabla virtual del objeto (FALTA 0x10067 en resultados)? */
    /* 117C74: mov eax, dword ptr [esi + 0x1580] */
    eax = U32((esi + 0x1580u), 0);
    /* 117C7A: cmp dword ptr [eax + 0x134c], 3 */
    (void)lf_sub(&fl, U32((eax + 0x134Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 117C81: mov ecx, dword ptr [eax + 0x27d0] */
    ecx = U32((eax + 0x27D0u), 0);
    /* 117C87: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117C88: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 117C8C: je 0x117c9c */
    if (CC_E(fl)) goto L_117C9C;
    /* 117C8E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117C8F: lea ecx, [esi + 0x1590] */
    ecx = (esi + 0x1590u);
    /* 117C95: call 0x1abbc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001ABBC0)(ecx, P_U32(esp, 0));
    if (U32(esi, 0) != dg_v0 && !dg_paso) dg_paso = 0x1ABBC0;
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 117C9A: jmp 0x117ca6 */
    goto L_117CA6;
L_117C9C: ;
    /* 117C9C: mov dword ptr [esi + 0x3a50], 0 */
    U32((esi + 0x3A50u), 0) = (uint32_t)(0x0u);
L_117CA6: ;
    /* 117CA6: mov eax, dword ptr [esi + 0x1580] */
    eax = U32((esi + 0x1580u), 0);
    /* 117CAC: mov cl, byte ptr [eax + 0x27d8] */
    SET_LO8(ecx, U8((eax + 0x27D8u), 0));
    /* 117CB2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 117CB4: je 0x117cc4 */
    if (CC_E(fl)) goto L_117CC4;
    /* 117CB6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 117CBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117CBB: mov ecx, esi */
    ecx = esi;
    /* 117CBD: call 0x104e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00104E90)(ecx, P_U32(esp, 0));
    if (U32(esi, 0) != dg_v0 && !dg_paso) dg_paso = 0x104E90;
    esp += 4;
    /* 117CC2: jmp 0x117cd0 */
    goto L_117CD0;
L_117CC4: ;
    /* 117CC4: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 117CC8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 117CC9: mov ecx, esi */
    ecx = esi;
    /* 117CCB: call 0x11c250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011C250)(ecx, P_U32(esp, 0));
    if (U32(esi, 0) != dg_v0 && !dg_paso) dg_paso = 0x11C250;
    esp += 4;
L_117CD0: ;
    /* 117CD0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    { uint32_t r_ = U32(eax + 0x1Cu, 0); static unsigned nd_;
      if ((dg_paso || r_ < 0x10000u || r_ >= 0x400000u) && nd_++ < 6) { extern void boot_log(const char *, ...);
        boot_log("DIAG117C70 obj=%X tabla entrada=%X ahora=%X (cambió tras %X) rutina+1C=%X | obj+0: %08X %08X %08X %08X +1580=%X", esi, dg_v0, eax, dg_paso, r_,
                 U32(esi, 0), U32(esi, 4), U32(esi, 8), U32(esi, 12), U32(esi, 0x1580)); } }
    /* 117CD2: mov ecx, esi */
    ecx = esi;
    /* 117CD4: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x1Cu), 0))(ecx);
    /* 117CD7: mov cl, byte ptr [esi + 0x1169] */
    SET_LO8(ecx, U8((esi + 0x1169u), 0));
    /* 117CDD: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 117CE0: mov edi, dword ptr [0x557e30] */
    edi = U32(0x00557E30u, 0);
    /* 117CE6: movss xmm2, dword ptr [0x3843c8] */
    xm2.u[0] = U32(0x003843C8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 117CEE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 117CF0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 117CF2: jle 0x117ed8 */
    if (CC_LE(fl)) goto L_117ED8;
    /* 117CF8: movss xmm0, dword ptr [0x389d0c] */
    xm0.u[0] = U32(0x00389D0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117D00: movss xmm1, dword ptr [0x3a7d10] */
    xm1.u[0] = U32(0x003A7D10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 117D08: lea ecx, [esi + 0x8d2] */
    ecx = (esi + 0x8D2u);
    /* 117D0E: mov edi, edi */
    edi = edi;
L_117D10: ;
    /* 117D10: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 117D13: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 117D15: je 0x117d2d */
    if (CC_E(fl)) goto L_117D2D;
    /* 117D17: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 117D1A: je 0x117d2d */
    if (CC_E(fl)) goto L_117D2D;
    /* 117D1C: movss xmm4, dword ptr [esi + 0xbc] */
    xm4.u[0] = U32((esi + 0xBCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 117D24: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 117D28: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 117D2B: ja 0x117d44 */
    if (CC_A(fl)) goto L_117D44;
L_117D2D: ;
    /* 117D2D: movsx edx, byte ptr [esi + 0x1169] */
    edx = SX8(U8((esi + 0x1169u), 0));
    /* 117D34: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 117D35: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 117D3B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 117D3D: jl 0x117d10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_117D10; }
    /* 117D3F: jmp 0x117ed8 */
    goto L_117ED8;
L_117D44: ;
    /* 117D44: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 117D46: mov eax, dword ptr [0x4a2060] */
    eax = U32(0x004A2060u, 0);
    /* 117D4B: je 0x117def */
    if (CC_E(fl)) goto L_117DEF;
    /* 117D51: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 117D54: je 0x117e85 */
    if (CC_E(fl)) goto L_117E85;
    /* 117D5A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 117D5B: jne 0x117ed8 */
    if (CC_NE(fl)) goto L_117ED8;
    /* 117D61: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 117D66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117D68: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117D6E: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 117D73: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117D75: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117D7B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 117D7D: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117D83: mov dl, byte ptr [esp + 8] */
    SET_LO8(edx, P_U8((esp + 0x8u), 0));
    /* 117D87: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 117D8A: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 117D91: cmp byte ptr [ecx + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 117D98: je 0x117ef8 */
    if (CC_E(fl)) goto L_117EF8;
    /* 117D9E: movss xmm0, dword ptr [0x3c8800] */
    xm0.u[0] = U32(0x003C8800u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117DA6: comiss xmm0, dword ptr [eax*4 + 0x4af138] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF138u), 0));
    /* 117DAE: lea ecx, [eax*4 + 0x4af138] */
    ecx = (eax * 4 + 0x4AF138u);
    /* 117DB5: jbe 0x117ef8 */
    if (CC_BE(fl)) goto L_117EF8;
    /* 117DBB: movss dword ptr [eax*4 + 0x4af130], xmm0 */
    U32((eax * 4 + 0x4AF130u), 0) = xm0.u[0];
    /* 117DC4: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 117DC8: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117DD0: movss dword ptr [eax*4 + 0x4af140], xmm0 */
    U32((eax * 4 + 0x4AF140u), 0) = xm0.u[0];
    /* 117DD9: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117DDD: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 117DE0: jbe 0x117edc */
    if (CC_BE(fl)) goto L_117EDC;
    /* 117DE6: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 117DEA: jmp 0x117edc */
    goto L_117EDC;
L_117DEF: ;
    /* 117DEF: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 117DF2: je 0x117e85 */
    if (CC_E(fl)) goto L_117E85;
    /* 117DF8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 117DF9: jne 0x117ed8 */
    if (CC_NE(fl)) goto L_117ED8;
    /* 117DFF: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 117E04: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117E06: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117E0C: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 117E11: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117E13: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117E19: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 117E1B: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117E21: movsx eax, byte ptr [esp + 8] */
    eax = SX8(P_U8((esp + 0x8u), 0));
    /* 117E26: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 117E2D: mov dl, byte ptr [ecx + 0x4af109] */
    SET_LO8(edx, U8((ecx + 0x4AF109u), 0));
    /* 117E33: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 117E35: je 0x117ef4 */
    if (CC_E(fl)) goto L_117EF4;
    /* 117E3B: movss xmm0, dword ptr [0x3c8800] */
    xm0.u[0] = U32(0x003C8800u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117E43: comiss xmm0, dword ptr [eax*4 + 0x4af138] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF138u), 0));
    /* 117E4B: lea ecx, [eax*4 + 0x4af138] */
    ecx = (eax * 4 + 0x4AF138u);
    /* 117E52: jbe 0x117ef4 */
    if (CC_BE(fl)) goto L_117EF4;
    /* 117E58: movss dword ptr [eax*4 + 0x4af130], xmm0 */
    U32((eax * 4 + 0x4AF130u), 0) = xm0.u[0];
    /* 117E61: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 117E65: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117E6D: movss dword ptr [eax*4 + 0x4af140], xmm0 */
    U32((eax * 4 + 0x4AF140u), 0) = xm0.u[0];
    /* 117E76: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117E7A: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 117E7D: jbe 0x117ed8 */
    if (CC_BE(fl)) goto L_117ED8;
    /* 117E7F: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 117E83: jmp 0x117ed8 */
    goto L_117ED8;
L_117E85: ;
    /* 117E85: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 117E8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117E8C: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117E92: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 117E97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117E99: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117E9F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 117EA1: jne 0x117f24 */
    if (CC_NE(fl)) goto L_117F24;
    /* 117EA7: movsx eax, byte ptr [esp + 8] */
    eax = SX8(P_U8((esp + 0x8u), 0));
    /* 117EAC: movsx edx, byte ptr [eax + 0x4af105] */
    edx = SX8(U8((eax + 0x4AF105u), 0));
    /* 117EB3: mov cl, byte ptr [edx + 0x4af109] */
    SET_LO8(ecx, U8((edx + 0x4AF109u), 0));
    /* 117EB9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 117EBB: je 0x117ef4 */
    if (CC_E(fl)) goto L_117EF4;
    /* 117EBD: movss xmm0, dword ptr [0x3c8800] */
    xm0.u[0] = U32(0x003C8800u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117EC5: comiss xmm0, dword ptr [eax*4 + 0x4af128] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF128u), 0));
    /* 117ECD: jbe 0x117ef4 */
    if (CC_BE(fl)) goto L_117EF4;
    /* 117ECF: movss dword ptr [eax*4 + 0x4af128], xmm0 */
    U32((eax * 4 + 0x4AF128u), 0) = xm0.u[0];
L_117ED8: ;
    /* 117ED8: mov dl, byte ptr [esp + 8] */
    SET_LO8(edx, P_U8((esp + 0x8u), 0));
L_117EDC: ;
    /* 117EDC: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 117EE1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117EE3: jne 0x117f28 */
    if (CC_NE(fl)) goto L_117F28;
    /* 117EE5: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 117EEA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117EEC: jne 0x117f28 */
    if (CC_NE(fl)) goto L_117F28;
    /* 117EEE: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 117EF0: jne 0x117f28 */
    if (CC_NE(fl)) goto L_117F28;
    /* 117EF2: jmp 0x117ef8 */
    goto L_117EF8;
L_117EF4: ;
    /* 117EF4: mov dl, byte ptr [esp + 8] */
    SET_LO8(edx, P_U8((esp + 0x8u), 0));
L_117EF8: ;
    /* 117EF8: movsx ecx, dl */
    ecx = SX8(LO8(edx));
    /* 117EFB: movsx eax, byte ptr [ecx + 0x4af105] */
    eax = SX8(U8((ecx + 0x4AF105u), 0));
    /* 117F02: cmp byte ptr [eax + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((eax + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 117F09: je 0x117f28 */
    if (CC_E(fl)) goto L_117F28;
    /* 117F0B: ucomiss xmm3, dword ptr [ecx*4 + 0x4af120] */
    lf_comiss(&fl, xm3.f[0], F32((ecx * 4 + 0x4AF120u), 0));
    /* 117F13: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 117F14: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 117F17: jnp 0x117f28 */
    if (CC_NP(fl)) goto L_117F28;
    /* 117F19: movss dword ptr [ecx*4 + 0x4af120], xmm3 */
    U32((ecx * 4 + 0x4AF120u), 0) = xm3.u[0];
    /* 117F22: jmp 0x117f28 */
    goto L_117F28;
L_117F24: ;
    /* 117F24: mov dl, byte ptr [esp + 8] */
    SET_LO8(edx, P_U8((esp + 0x8u), 0));
L_117F28: ;
    /* 117F28: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 117F2E: cmp dword ptr [ecx + 0x179c], 1 */
    (void)lf_sub(&fl, U32((ecx + 0x179Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 117F35: je 0x118044 */
    if (CC_E(fl)) goto L_118044;
    /* 117F3B: mov al, byte ptr [esi + 0x1446] */
    SET_LO8(eax, U8((esi + 0x1446u), 0));
    /* 117F41: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117F43: je 0x1180fa */
    if (CC_E(fl)) goto L_1180FA;
    /* 117F49: mov al, byte ptr [esi + 0x4ac1] */
    SET_LO8(eax, U8((esi + 0x4AC1u), 0));
    /* 117F4F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117F51: jne 0x118044 */
    if (CC_NE(fl)) goto L_118044;
    /* 117F57: mov eax, dword ptr [0x3c87d4] */
    eax = U32(0x003C87D4u, 0);
    /* 117F5C: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 117F5F: je 0x117ff3 */
    if (CC_E(fl)) goto L_117FF3;
    /* 117F65: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 117F66: jne 0x118037 */
    if (CC_NE(fl)) goto L_118037;
    /* 117F6C: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 117F71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117F73: jne 0x118037 */
    if (CC_NE(fl)) goto L_118037;
    /* 117F79: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 117F7E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117F80: jne 0x118037 */
    if (CC_NE(fl)) goto L_118037;
    /* 117F86: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 117F88: jne 0x118037 */
    if (CC_NE(fl)) goto L_118037;
    /* 117F8E: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 117F91: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 117F98: cmp byte ptr [ecx + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 117F9F: je 0x118037 */
    if (CC_E(fl)) goto L_118037;
    /* 117FA5: movss xmm0, dword ptr [0x3c87dc] */
    xm0.u[0] = U32(0x003C87DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117FAD: comiss xmm0, dword ptr [eax*4 + 0x4af138] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF138u), 0));
    /* 117FB5: lea ecx, [eax*4 + 0x4af138] */
    ecx = (eax * 4 + 0x4AF138u);
    /* 117FBC: jbe 0x118037 */
    if (CC_BE(fl)) goto L_118037;
    /* 117FBE: movss xmm1, dword ptr [0x3c87d8] */
    xm1.u[0] = U32(0x003C87D8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 117FC6: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 117FCA: movss xmm0, dword ptr [0x3c87e0] */
    xm0.u[0] = U32(0x003C87E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117FD2: movss dword ptr [eax*4 + 0x4af140], xmm0 */
    U32((eax * 4 + 0x4AF140u), 0) = xm0.u[0];
    /* 117FDB: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117FDF: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 117FE2: movss dword ptr [eax*4 + 0x4af130], xmm1 */
    U32((eax * 4 + 0x4AF130u), 0) = xm1.u[0];
    /* 117FEB: jbe 0x118037 */
    if (CC_BE(fl)) goto L_118037;
    /* 117FED: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 117FF1: jmp 0x118037 */
    goto L_118037;
L_117FF3: ;
    /* 117FF3: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 117FF8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 117FFA: jne 0x118037 */
    if (CC_NE(fl)) goto L_118037;
    /* 117FFC: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 118001: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118003: jne 0x118037 */
    if (CC_NE(fl)) goto L_118037;
    /* 118005: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 118007: jne 0x118037 */
    if (CC_NE(fl)) goto L_118037;
    /* 118009: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 11800C: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 118013: cmp byte ptr [ecx + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 11801A: je 0x118037 */
    if (CC_E(fl)) goto L_118037;
    /* 11801C: movss xmm0, dword ptr [0x3c87d8] */
    xm0.u[0] = U32(0x003C87D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118024: comiss xmm0, dword ptr [eax*4 + 0x4af128] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF128u), 0));
    /* 11802C: jbe 0x118037 */
    if (CC_BE(fl)) goto L_118037;
    /* 11802E: movss dword ptr [eax*4 + 0x4af128], xmm0 */
    U32((eax * 4 + 0x4AF128u), 0) = xm0.u[0];
L_118037: ;
    /* 118037: mov byte ptr [esi + 0x4ac1], 1 */
    U8((esi + 0x4AC1u), 0) = (uint8_t)(0x1u);
L_11803E: ;
    /* 11803E: mov edi, dword ptr [0x557e30] */
    edi = U32(0x00557E30u, 0);
L_118044: ;
    /* 118044: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 11804A: test byte ptr [ecx + 0x1015], 8 */
    (void)lf_logic(&fl, U8((ecx + 0x1015u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 118051: je 0x11837d */
    if (CC_E(fl)) goto L_11837D;
    /* 118057: mov eax, dword ptr [0x41a8b8] */
    eax = U32(0x0041A8B8u, 0);
    /* 11805C: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11805F: je 0x118257 */
    if (CC_E(fl)) goto L_118257;
    /* 118065: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 118066: jne 0x11829b */
    if (CC_NE(fl)) goto L_11829B;
    /* 11806C: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 118071: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118073: jne 0x11829b */
    if (CC_NE(fl)) goto L_11829B;
    /* 118079: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 11807E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118080: jne 0x11829b */
    if (CC_NE(fl)) goto L_11829B;
    /* 118086: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 118088: jne 0x11829b */
    if (CC_NE(fl)) goto L_11829B;
    /* 11808E: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 118091: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 118098: cmp byte ptr [ecx + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 11809F: je 0x11829b */
    if (CC_E(fl)) goto L_11829B;
    /* 1180A5: movss xmm0, dword ptr [0x41a8b0] */
    xm0.u[0] = U32(0x0041A8B0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1180AD: comiss xmm0, dword ptr [eax*4 + 0x4af138] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF138u), 0));
    /* 1180B5: lea ecx, [eax*4 + 0x4af138] */
    ecx = (eax * 4 + 0x4AF138u);
    /* 1180BC: jbe 0x11829b */
    if (CC_BE(fl)) goto L_11829B;
    /* 1180C2: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1180C5: movss xmm1, dword ptr [0x41a8b4] */
    xm1.u[0] = U32(0x0041A8B4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1180CD: movss dword ptr [eax*4 + 0x4af130], xmm1 */
    U32((eax * 4 + 0x4AF130u), 0) = xm1.u[0];
    /* 1180D6: movss xmm1, dword ptr [0x41a8ac] */
    xm1.u[0] = U32(0x0041A8ACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1180DE: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1180E2: movss dword ptr [eax*4 + 0x4af140], xmm1 */
    U32((eax * 4 + 0x4AF140u), 0) = xm1.u[0];
    /* 1180EB: jbe 0x11829b */
    if (CC_BE(fl)) goto L_11829B;
    /* 1180F1: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 1180F5: jmp 0x11829b */
    goto L_11829B;
L_1180FA: ;
    /* 1180FA: mov al, byte ptr [esi + 0x1529] */
    SET_LO8(eax, U8((esi + 0x1529u), 0));
    /* 118100: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118102: mov byte ptr [esi + 0x4ac1], 0 */
    U8((esi + 0x4AC1u), 0) = (uint8_t)(0x0u);
    /* 118109: je 0x1181f8 */
    if (CC_E(fl)) goto L_1181F8;
    /* 11810F: mov al, byte ptr [esi + 0x152a] */
    SET_LO8(eax, U8((esi + 0x152Au), 0));
    /* 118115: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118117: jne 0x118188 */
    if (CC_NE(fl)) goto L_118188;
    /* 118119: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 11811E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118120: jne 0x11803e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11803E; }
    /* 118126: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 11812B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11812D: jne 0x11803e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11803E; }
    /* 118133: mov edi, dword ptr [0x557e30] */
    edi = U32(0x00557E30u, 0);
    /* 118139: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11813B: jne 0x118044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_118044; }
    /* 118141: movsx ecx, dl */
    ecx = SX8(LO8(edx));
    /* 118144: movsx eax, byte ptr [ecx + 0x4af105] */
    eax = SX8(U8((ecx + 0x4AF105u), 0));
    /* 11814B: cmp byte ptr [eax + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((eax + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 118152: je 0x118044 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_118044; }
    /* 118158: movss xmm0, dword ptr [0x3c87e4] */
    xm0.u[0] = U32(0x003C87E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_118160: ;
    /* 118160: ucomiss xmm0, dword ptr [ecx*4 + 0x4af120] */
    lf_comiss(&fl, xm0.f[0], F32((ecx * 4 + 0x4AF120u), 0));
    /* 118168: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 118169: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 11816C: jnp 0x118044 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_118044; }
    /* 118172: mulss xmm0, dword ptr [0x3a6d80] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D80u, 0);
    /* 11817A: movss dword ptr [ecx*4 + 0x4af120], xmm0 */
    U32((ecx * 4 + 0x4AF120u), 0) = xm0.u[0];
    /* 118183: jmp 0x118044 */
    XB_PUNTO();
    goto L_118044;
L_118188: ;
    /* 118188: mov al, byte ptr [esi + 0x152b] */
    SET_LO8(eax, U8((esi + 0x152Bu), 0));
    /* 11818E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118190: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 118195: jne 0x1181db */
    if (CC_NE(fl)) goto L_1181DB;
    /* 118197: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118199: mov edi, dword ptr [0x557e30] */
    edi = U32(0x00557E30u, 0);
    /* 11819F: jne 0x118044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_118044; }
    /* 1181A5: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 1181AA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1181AC: jne 0x118044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_118044; }
    /* 1181B2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1181B4: jne 0x118044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_118044; }
    /* 1181BA: movsx ecx, dl */
    ecx = SX8(LO8(edx));
    /* 1181BD: movsx eax, byte ptr [ecx + 0x4af105] */
    eax = SX8(U8((ecx + 0x4AF105u), 0));
    /* 1181C4: cmp byte ptr [eax + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((eax + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1181CB: je 0x118044 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_118044; }
    /* 1181D1: movss xmm0, dword ptr [0x3c87e8] */
    xm0.u[0] = U32(0x003C87E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1181D9: jmp 0x118160 */
    XB_PUNTO();
    goto L_118160;
L_1181DB: ;
    /* 1181DB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1181DD: jne 0x11803e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11803E; }
    /* 1181E3: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 1181E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1181EA: jne 0x11803e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11803E; }
    /* 1181F0: mov edi, dword ptr [0x557e30] */
    edi = U32(0x00557E30u, 0);
    /* 1181F6: jmp 0x118218 */
    goto L_118218;
L_1181F8: ;
    /* 1181F8: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 1181FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1181FF: mov edi, dword ptr [0x557e30] */
    edi = U32(0x00557E30u, 0);
    /* 118205: jne 0x118044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_118044; }
    /* 11820B: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 118210: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118212: jne 0x118044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_118044; }
L_118218: ;
    /* 118218: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11821A: jne 0x118044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_118044; }
    /* 118220: movsx ecx, dl */
    ecx = SX8(LO8(edx));
    /* 118223: movsx eax, byte ptr [ecx + 0x4af105] */
    eax = SX8(U8((ecx + 0x4AF105u), 0));
    /* 11822A: cmp byte ptr [eax + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((eax + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 118231: je 0x118044 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_118044; }
    /* 118237: ucomiss xmm3, dword ptr [ecx*4 + 0x4af120] */
    lf_comiss(&fl, xm3.f[0], F32((ecx * 4 + 0x4AF120u), 0));
    /* 11823F: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 118240: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 118243: jnp 0x118044 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_118044; }
    /* 118249: movss dword ptr [ecx*4 + 0x4af120], xmm3 */
    U32((ecx * 4 + 0x4AF120u), 0) = xm3.u[0];
    /* 118252: jmp 0x118044 */
    XB_PUNTO();
    goto L_118044;
L_118257: ;
    /* 118257: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 11825C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11825E: jne 0x11829b */
    if (CC_NE(fl)) goto L_11829B;
    /* 118260: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 118265: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118267: jne 0x11829b */
    if (CC_NE(fl)) goto L_11829B;
    /* 118269: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11826B: jne 0x11829b */
    if (CC_NE(fl)) goto L_11829B;
    /* 11826D: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 118270: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 118277: cmp byte ptr [ecx + 0x4af109], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x4AF109u), 0), 0x0u, 0xFFu, 0x80u);
    /* 11827E: je 0x11829b */
    if (CC_E(fl)) goto L_11829B;
    /* 118280: movss xmm0, dword ptr [0x41a8b4] */
    xm0.u[0] = U32(0x0041A8B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118288: comiss xmm0, dword ptr [eax*4 + 0x4af128] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF128u), 0));
    /* 118290: jbe 0x11829b */
    if (CC_BE(fl)) goto L_11829B;
    /* 118292: movss dword ptr [eax*4 + 0x4af128], xmm0 */
    U32((eax * 4 + 0x4AF128u), 0) = xm0.u[0];
L_11829B: ;
    /* 11829B: mov eax, dword ptr [0x754b78] */
    eax = U32(0x00754B78u, 0);
    /* 1182A0: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1182A3: je 0x118338 */
    if (CC_E(fl)) goto L_118338;
    /* 1182A9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1182AA: jne 0x11837d */
    if (CC_NE(fl)) goto L_11837D;
    /* 1182B0: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 1182B5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1182B7: jne 0x11837d */
    if (CC_NE(fl)) goto L_11837D;
    /* 1182BD: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 1182C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1182C4: jne 0x11837d */
    if (CC_NE(fl)) goto L_11837D;
    /* 1182CA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1182CC: jne 0x11837d */
    if (CC_NE(fl)) goto L_11837D;
    /* 1182D2: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 1182D5: movsx edx, byte ptr [eax + 0x4af105] */
    edx = SX8(U8((eax + 0x4AF105u), 0));
    /* 1182DC: mov cl, byte ptr [edx + 0x4af109] */
    SET_LO8(ecx, U8((edx + 0x4AF109u), 0));
    /* 1182E2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1182E4: je 0x11837d */
    if (CC_E(fl)) goto L_11837D;
    /* 1182EA: movss xmm0, dword ptr [0x41a8a4] */
    xm0.u[0] = U32(0x0041A8A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1182F2: comiss xmm0, dword ptr [eax*4 + 0x4af138] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF138u), 0));
    /* 1182FA: lea ecx, [eax*4 + 0x4af138] */
    ecx = (eax * 4 + 0x4AF138u);
    /* 118301: jbe 0x11837d */
    if (CC_BE(fl)) goto L_11837D;
    /* 118303: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 118306: movss xmm1, dword ptr [0x41a8a8] */
    xm1.u[0] = U32(0x0041A8A8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11830E: movss dword ptr [eax*4 + 0x4af130], xmm1 */
    U32((eax * 4 + 0x4AF130u), 0) = xm1.u[0];
    /* 118317: movss xmm1, dword ptr [0x754b74] */
    xm1.u[0] = U32(0x00754B74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11831F: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 118323: movss dword ptr [eax*4 + 0x4af140], xmm1 */
    U32((eax * 4 + 0x4AF140u), 0) = xm1.u[0];
    /* 11832C: jbe 0x11837d */
    if (CC_BE(fl)) goto L_11837D;
    /* 11832E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11832F: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 118333: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 118334: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 118335: ret 4 */
    goto Lret;
L_118338: ;
    /* 118338: mov al, byte ptr [0x4af148] */
    SET_LO8(eax, U8(0x004AF148u, 0));
    /* 11833D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11833F: jne 0x11837d */
    if (CC_NE(fl)) goto L_11837D;
    /* 118341: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 118346: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118348: jne 0x11837d */
    if (CC_NE(fl)) goto L_11837D;
    /* 11834A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11834C: jne 0x11837d */
    if (CC_NE(fl)) goto L_11837D;
    /* 11834E: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 118351: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 118358: mov dl, byte ptr [ecx + 0x4af109] */
    SET_LO8(edx, U8((ecx + 0x4AF109u), 0));
    /* 11835E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 118360: je 0x11837d */
    if (CC_E(fl)) goto L_11837D;
    /* 118362: movss xmm0, dword ptr [0x41a8a8] */
    xm0.u[0] = U32(0x0041A8A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11836A: comiss xmm0, dword ptr [eax*4 + 0x4af128] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF128u), 0));
    /* 118372: jbe 0x11837d */
    if (CC_BE(fl)) goto L_11837D;
    /* 118374: movss dword ptr [eax*4 + 0x4af128], xmm0 */
    U32((eax * 4 + 0x4AF128u), 0) = xm0.u[0];
L_11837D: ;
    /* 11837D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11837E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11837F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 118380: ret 4 */
    goto Lret;
Lret:
    xk_cr(12, "00117C70", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
