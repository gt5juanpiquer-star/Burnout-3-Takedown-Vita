/* 0x00351C80 — elevado automáticamente de 309 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00351830(void);
extern void fn_00351A20(void);
extern void fn_00351B10(void);
extern void fn_00351DD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00351C80(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8510);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_351C80: ;
    {   /* DIAG (16-nov): bloqueo de fin de vuelta (351C80 al 100 %, el anillo da ~30 vueltas/s): ¿quién pide sitio y cuánto? */
        extern void boot_log(const char *, ...); extern const char *volatile xk_sin_ult; static unsigned n_, nl_; static uint32_t u0_, u1_;
        if (a_s0 == u0_ && a_s1 == u1_) n_++; else { n_ = 0; u0_ = a_s0; u1_ = a_s1; }
        if ((a_s1 >= 0x100000u || a_s0 >= 0x100000u || n_ == 200u) && nl_++ < 20)
            boot_log("MAKESPACE a_s0=%X a_s1=%X repeticiones=%u llamador=%p llamador2=%p ultima_nativa=%s cursor=%X lim=%X",
                     a_s0, a_s1, n_, __builtin_return_address(0), __builtin_extract_return_addr(__builtin_return_address(0)), xk_sin_ult ? xk_sin_ult : "-", U32(0x35DA40u, 0), U32(0x35DA44u, 0));
    }
    {   /*DIAG*/ extern void boot_log(const char *, ...); static int dm_; uint32_t d_ = U32(0x35FEE8u, 0); if ((U8(d_, 8) & 4u) && dm_++ < 8) boot_log("DIAG351C80 modo grabacion: dev=%X cursor=%X [dev+0x764]=%X [[+0x764]+4]=%X args=%X %X", d_, U32(d_, 0), U32(d_, 0x764), U32(U32(d_, 0x764), 4), a_s0, a_s1); }   /*DIAG*/
    /* 351C80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351C81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351C82: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 351C88: test byte ptr [esi + 8], 4 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 351C8C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351C8D: je 0x351cb5 */
    if (CC_E(fl)) goto L_351CB5;
    /* 351C8F: mov eax, dword ptr [esi + 0x764] */
    eax = U32((esi + 0x764u), 0);
    /* 351C95: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 351C98: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 351C9A: mov edx, dword ptr [esi + 0x768] */
    edx = U32((esi + 0x768u), 0);
    /* 351CA0: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 351CA2: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351CA4: mov dword ptr [esi + 0x768], edx */
    U32((esi + 0x768u), 0) = (uint32_t)(edx);
    /* 351CAA: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 351CAD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351CAE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 351CB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351CB1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 351CB2: ret 8 */
    goto Lret;
L_351CB5: ;
    /* 351CB5: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 351CB7: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 351CBA: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 351CBC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351CBD: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 351CC1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351CC2: lea ebp, [edi + ebx] */
    ebp = (edi + ebx);
    /* 351CC5: mov ecx, esi */
    ecx = esi;
    /* 351CC7: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 351CCB: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 351CCF: call 0x351a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351A20)(ecx);
    /* 351CD4: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 351CD7: add ebp, 0x4000 */
    ebp = lf_add(&fl, ebp, 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 351CDD: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351CDF: jb 0x351d24 */
    if (CC_B(fl)) goto L_351D24;
    /* 351CE1: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 351CE5: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 351CE7: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351CE9: jbe 0x351d20 */
    if (CC_BE(fl)) goto L_351D20;
    /* 351CEB: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 351CEE: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 351CF0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 351CF1: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 351CF4: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 351CF7: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351CF9: and ecx, 0xfffffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 351CFF: mov dword ptr [esi + 0x44], edx */
    U32((esi + 0x44u), 0) = (uint32_t)(edx);
    /* 351D02: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 351D04: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 351D05: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    { extern void xk_hq_vuelta(uint32_t); xk_hq_vuelta(edx); }      /* cola propia: vuelta real del anillo, salto escrito en edx */
    /* 351D07: cmp eax, dword ptr [esi] */
    (void)lf_sub(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 351D09: jbe 0x351d11 */
    if (CC_BE(fl)) goto L_351D11;
    /* 351D0B: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 351D0E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_351D11: ;
    /* 351D11: mov edi, dword ptr [esi + 0x24] */
    edi = U32((esi + 0x24u), 0);
    /* 351D14: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 351D16: jne 0x351d1b */
    if (CC_NE(fl)) goto L_351D1B;
    /* 351D18: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
L_351D1B: ;
    /* 351D1B: lea ecx, [edi + ebx] */
    ecx = (edi + ebx);
    /* 351D1E: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_351D20: ;
    /* 351D20: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
L_351D24: ;
    /* 351D24: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351D26: jae 0x351d72 */
    if (CC_AE(fl)) goto L_351D72;
    /* 351D28: cmp eax, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 351D2C: ja 0x351d72 */
    if (CC_A(fl)) goto L_351D72;
    /* 351D2E: mov eax, dword ptr [0x360da0] */
    eax = U32(0x00360DA0u, 0);
    /* 351D33: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 351D36: mov ebx, dword ptr [esi + 0x48] */
    ebx = U32((esi + 0x48u), 0);
    /* 351D39: mov ebp, dword ptr [esi + 0x38] */
    ebp = U32((esi + 0x38u), 0);
    /* 351D3C: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 351D3E: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_351D40: ;
    /* 351D40: mov edx, dword ptr [ebx + ecx*8] */
    edx = U32((ebx + ecx * 8), 0);
    /* 351D43: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 351D44: and ecx, ebp */
    ecx = lf_logic(&fl, ecx & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 351D46: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 351D4A: mov edx, dword ptr [ebx + ecx*8 + 4] */
    edx = U32((ebx + ecx * 8 + 0x4u), 0);
    /* 351D4E: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 351D50: jae 0x351d55 */
    if (CC_AE(fl)) goto L_351D55;
    /* 351D52: add edx, dword ptr [esi + 0x44] */
    edx = lf_add(&fl, edx, U32((esi + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
L_351D55: ;
    /* 351D55: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351D57: jbe 0x351d67 */
    if (CC_BE(fl)) goto L_351D67;
    /* 351D59: cmp ecx, dword ptr [esi + 0x34] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 351D5C: je 0x351d67 */
    if (CC_E(fl)) goto L_351D67;
    /* 351D5E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 351D62: cmp dword ptr [ebx + ecx*8], edx */
    (void)lf_sub(&fl, U32((ebx + ecx * 8), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351D65: ja 0x351d40 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_351D40; }
L_351D67: ;
    /* 351D67: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 351D6B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 351D6D: call 0x351b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351B10)(eax, P_U32(esp, 0));
    esp += 4;
L_351D72: ;
    /* 351D72: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 351D76: add eax, 0xfffffdfc */
    eax = lf_add(&fl, eax, 0xFFFFFDFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 351D7B: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 351D7E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 351D81: test ah, 8 */
    (void)lf_logic(&fl, HI8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 351D84: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 351D85: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 351D86: je 0x351d9f */
    if (CC_E(fl)) goto L_351D9F;
    /* 351D88: or eax, 0x1000 */
    eax = lf_logic(&fl, eax | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 351D8D: mov edx, esi */
    edx = esi;
    /* 351D8F: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 351D92: call 0x351dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00351DD0)(edx);
    /* 351D97: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 351D99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351D9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351D9B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 351D9C: ret 8 */
    goto Lret;
L_351D9F: ;
    /* 351D9F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 351DA1: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
    /* 351DA6: mov edx, esi */
    edx = esi;
    /* 351DA8: call 0x351dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00351DD0)(edx);
    /* 351DAD: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 351DAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351DB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351DB1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 351DB2: ret 8 */
    goto Lret;
Lret:
    {   /*DIAG*/ extern void boot_log(const char *, ...); static int dq_; uint32_t d_ = U32(0x35FEE8u, 0), c_ = U32(d_, 0); if (c_ < 0x2000000u && dq_++ < 12) boot_log("DIAG351C80 SALE cursor=%X a_s0=%X a_s1=%X [dev+24]=%X [dev+28]=%X [dev+4]=%X [dev+8]=%X eax=%X", c_, a_s0, a_s1, U32(d_ + 0x24u, 0), U32(d_ + 0x28u, 0), U32(d_ + 4u, 0), U32(d_ + 8u, 0), eax); }
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
