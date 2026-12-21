/* 0x000EDAC0 — elevado automáticamente de 473 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FB130(void);
extern void fn_001C3740(void);
extern void fn_001C3860(void);
extern void fn_001C4E20(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EDAC0(uint32_t a_s0)
{
    XB_COV(2868);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_EDAC0: ;
    /* EDAC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDAC1: mov ebp, esp */
    ebp = esp;
    /* EDAC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EDAC6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* EDAC9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDACA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* EDACD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDACE: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* EDAD1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDAD2: call 0x1c4e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C4E20)(esi);
    /* EDAD7: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* EDADA: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* EDADC: je 0xedc93 */
    if (CC_E(fl)) goto L_EDC93;
    /* EDAE2: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* EDAE4: je 0xedb15 */
    if (CC_E(fl)) goto L_EDB15;
    /* EDAE6: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* EDAE9: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* EDAEC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EDAEF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EDAF1: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* EDAF3: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* EDAF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDAF7: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* EDAFB: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* EDB01: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* EDB07: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* EDB0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EDB0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EDB0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EDB0F: mov esp, ebp */
    esp = ebp;
    /* EDB11: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EDB12: ret 4 */
    goto Lret;
L_EDB15: ;
    /* EDB15: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* EDB17: je 0xedc93 */
    if (CC_E(fl)) goto L_EDC93;
    /* EDB1D: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* EDB20: not al */
    SET_LO8(eax, ~LO8(eax));
    /* EDB22: movzx edi, al */
    edi = LO8(eax);
    /* EDB25: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* EDB28: shr edi, 4 */
    edi = lf_shr(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EDB2B: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EDB2E: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EDB30: jge 0xedc93 */
    if (CC_GE(fl)) goto L_EDC93;
    /* EDB36: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EDB3E: movss xmm1, dword ptr [0x54f734] */
    xm1.u[0] = U32(0x0054F734u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EDB46: subss xmm1, dword ptr [0x54f754] */
    xm1.f[0] = xm1.f[0] - F32(0x0054F754u, 0);
    /* EDB4E: mulss xmm1, dword ptr [0x3b1b88] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B88u, 0);
    /* EDB56: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* EDB59: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EDB5C: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* EDB60: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* EDB63: mulss xmm0, dword ptr [0x3a5954] */
    xm0.f[0] = xm0.f[0] * F32(0x003A5954u, 0);
    /* EDB6B: mulss xmm6, dword ptr [0x399a14] */
    xm6.f[0] = xm6.f[0] * F32(0x00399A14u, 0);
    /* EDB73: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* EDB79: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* EDB7F: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* EDB85: movss dword ptr [esp + 0x4c], xmm4 */
    P_U32((esp + 0x4Cu), 0) = xm4.u[0];
    /* EDB8B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* EDB91: jmp 0xedba0 */
    goto L_EDBA0;
L_EDB93: ;
    /* EDB93: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EDB9B: jmp 0xedba0 */
    goto L_EDBA0;
L_EDBA0: ;
    /* EDBA0: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* EDBA3: mov eax, dword ptr [edx + edi*4] */
    eax = U32((edx + edi * 4), 0);
    /* EDBA6: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* EDBA9: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EDBAD: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* EDBB1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDBB2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDBB3: call 0x1c3740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C3740)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* EDBB8: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EDBBD: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* EDBC0: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* EDBC3: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* EDBC6: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* EDBC9: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* EDBCC: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* EDBD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDBD1: mov edx, edi */
    edx = edi;
    /* EDBD3: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* EDBD7: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* EDBDB: call 0x1c3860 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_001C3860)(eax, edx, P_U32(esp, 0));      /* EAXT: fn_001C3860 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* EDBE0: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EDBE5: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* EDBE8: mov eax, dword ptr [ecx + edi*4] */
    eax = U32((ecx + edi * 4), 0);
    /* EDBEB: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* EDBEE: movss xmm4, dword ptr [esp + 0x10] */
    xm4.u[0] = P_U32((esp + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EDBF4: divss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] / xm4.f[0];
    /* EDBF8: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* EDBFB: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* EDBFF: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* EDC03: movss dword ptr [eax + 0x20], xmm7 */
    U32((eax + 0x20u), 0) = xm7.u[0];
    /* EDC08: movss xmm7, dword ptr [esp + 0xc] */
    xm7.u[0] = P_U32((esp + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EDC0E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* EDC14: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* EDC18: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* EDC1C: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* EDC20: movss dword ptr [eax + 0x24], xmm7 */
    U32((eax + 0x24u), 0) = xm7.u[0];
    /* EDC25: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* EDC2B: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* EDC2F: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* EDC33: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* EDC37: subss xmm2, dword ptr [esp + 0x20] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x20u), 0);
    /* EDC3D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* EDC43: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* EDC47: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* EDC4C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* EDC50: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* EDC56: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* EDC5C: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* EDC60: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EDC62: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* EDC66: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* EDC6C: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* EDC70: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* EDC73: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* EDC76: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* EDC79: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EDC7D: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* EDC84: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* EDC87: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* EDC8A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EDC8B: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EDC8D: jl 0xedb93 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EDB93; }
L_EDC93: ;
    /* EDC93: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EDC94: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EDC95: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EDC96: mov esp, ebp */
    esp = ebp;
    /* EDC98: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EDC99: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
