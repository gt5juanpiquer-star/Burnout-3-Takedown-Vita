/* 0x001AD6F0 — elevado automáticamente de 336 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_00038F20(void);
extern void fn_00039350(void);
extern void fn_0003A5D0(void);
extern void fn_001D80D0(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001AD6F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3764);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1AD6F0: ;
    /* 1AD6F0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD6F3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD6F4: call 0x38f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00038F20)();
    /* 1AD6F9: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1AD6FD: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD6FF: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD701: je 0x1ad730 */
    if (CC_E(fl)) goto L_1AD730;
    /* 1AD703: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD704: je 0x1ad71b */
    if (CC_E(fl)) goto L_1AD71B;
    /* 1AD706: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1AD70A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1AD70D: movsx eax, byte ptr [ecx + 0x15] */
    eax = SX8(U8((ecx + 0x15u), 0));
    /* 1AD711: movsx ecx, word ptr [ecx + 0x1c] */
    ecx = SX16(U16((ecx + 0x1Cu), 0));
    /* 1AD715: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1AD719: jmp 0x1ad741 */
    goto L_1AD741;
L_1AD71B: ;
    /* 1AD71B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1AD71F: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1AD722: movsx eax, byte ptr [ecx + 0x14] */
    eax = SX8(U8((ecx + 0x14u), 0));
    /* 1AD726: movsx ecx, byte ptr [ecx + 0x15] */
    ecx = SX8(U8((ecx + 0x15u), 0));
    /* 1AD72A: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1AD72E: jmp 0x1ad741 */
    goto L_1AD741;
L_1AD730: ;
    /* 1AD730: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1AD734: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1AD737: movsx edx, byte ptr [ecx + 0x14] */
    edx = SX8(U8((ecx + 0x14u), 0));
    /* 1AD73B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD73D: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
L_1AD741: ;
    /* 1AD741: cmp eax, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AD745: mov ecx, eax */
    ecx = eax;
    /* 1AD747: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1AD74B: jge 0x1ad834 */
    if (CC_GE(fl)) goto L_1AD834;
    /* 1AD751: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD752: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD753: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1AD754: ;
    { extern void boot_log(const char *, ...); static unsigned n1; if (n1++ < 6 || (n1 % 200000) == 0) boot_log("1AD6F0 L1 #%u ecx=%d lim=%d p=%X", n1, (int)ecx, (int)U32(esp + 0x2Cu, 0), U32(esp + 0x28u, 0)); }
    /* 1AD754: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1AD758: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1AD75B: mov eax, dword ptr [edx + 0x24] */
    eax = U32((edx + 0x24u), 0);
    /* 1AD75E: cmp word ptr [eax + ecx*8], bp */
    (void)lf_sub(&fl, U16((eax + ecx * 8), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1AD762: lea esi, [eax + ecx*8] */
    esi = (eax + ecx * 8);
    /* 1AD765: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1AD769: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 1AD76D: jle 0x1ad820 */
    if (CC_LE(fl)) goto L_1AD820;
    /* 1AD773: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
L_1AD777: ;
    { extern void boot_log(const char *, ...); static unsigned n2; if (n2++ < 6 || (n2 % 200000) == 0) boot_log("1AD6F0 L2 #%u i=%d lim=%d", n2, (int)U32(esp + 0x18u, 0), (int)(int16_t)U16(esi, 0)); }
    /* 1AD777: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1AD77A: add ebx, dword ptr [esp + 0x14] */
    ebx = lf_add(&fl, ebx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AD77E: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1AD780: lea ecx, [ebx + 0x40] */
    ecx = (ebx + 0x40u);
    /* 1AD783: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD784: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD785: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1AD78A: cmp word ptr [ebx + 0x50], bp */
    (void)lf_sub(&fl, U16((ebx + 0x50u), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1AD78E: jle 0x1ad7fd */
    if (CC_LE(fl)) goto L_1AD7FD;
    /* 1AD790: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
L_1AD794: ;
    { extern void boot_log(const char *, ...); static unsigned n3; if (n3++ < 6 || (n3 % 200000) == 0) boot_log("1AD6F0 L3 #%u j=%d lim=%d", n3, (int)ebp, (int)(int16_t)U16(ebx + 0x50u, 0)); }
    /* 1AD794: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1AD798: mov edi, dword ptr [ebx + 0x4c] */
    edi = U32((ebx + 0x4Cu), 0);
    /* 1AD79B: mov edx, dword ptr [ebx + 0x54] */
    edx = U32((ebx + 0x54u), 0);
    /* 1AD79E: movsx eax, word ptr [edx + ebp*2] */
    eax = SX16(U16((edx + ebp * 2), 0));
    /* 1AD7A2: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD7A4: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1AD7A8: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1AD7AB: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1AD7AE: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1AD7B1: lea esi, [ecx + eax*8] */
    esi = (ecx + eax * 8);
    /* 1AD7B4: cmp dword ptr [esi], 2 */
    (void)lf_sub(&fl, U32((esi), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD7B7: je 0x1ad7e0 */
    if (CC_E(fl)) goto L_1AD7E0;
    /* 1AD7B9: mov eax, 0x54a210 */
    eax = 0x54A210u;
    /* 1AD7BE: call 0x3a5d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0003A5D0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1AD7C3: mov edx, dword ptr [edi + 0x88] */
    edx = U32((edi + 0x88u), 0);
    /* 1AD7C9: mov eax, dword ptr [edi + 0x84] */
    eax = U32((edi + 0x84u), 0);
    /* 1AD7CF: mov ecx, dword ptr [edi + 0x80] */
    ecx = U32((edi + 0x80u), 0);
    /* 1AD7D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD7D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD7D7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD7D8: call 0x1d80d0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "1AD7D8"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
    { extern int nativo_pista_on(void); extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t); if (nativo_pista_on() && nativo_pista_malla(ebx, edi, esi)) ;  else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }      /* (17-nov) renderizador propio */
    /* 1AD7DD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1AD7E0: ;
    /* 1AD7E0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1AD7E4: movsx edx, word ptr [ebx + 0x50] */
    edx = SX16(U16((ebx + 0x50u), 0));
    /* 1AD7E8: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD7E9: add ecx, 0x90 */
    ecx = lf_add(&fl, ecx, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD7EF: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD7F1: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1AD7F5: jl 0x1ad794 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AD794; }
    /* 1AD7F7: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1AD7FB: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_1AD7FD: ;
    /* 1AD7FD: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1AD801: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1AD805: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 1AD808: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD809: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD80C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD80E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1AD812: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1AD816: jl 0x1ad777 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AD777; }
    /* 1AD81C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
L_1AD820: ;
    /* 1AD820: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1AD824: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD825: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD827: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1AD82B: jl 0x1ad754 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AD754; }
    /* 1AD831: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AD832: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AD833: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1AD834: ;
    /* 1AD834: call 0x39350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00039350)();
    /* 1AD839: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AD83A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD83D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
