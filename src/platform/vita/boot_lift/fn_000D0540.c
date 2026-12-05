/* 0x000D0540 — elevado automáticamente de 630 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FB130(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D0540(uint32_t ebx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2682);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_D0540: ;
    /* D0540: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0541: mov ebp, esp */
    ebp = esp;
    /* D0543: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D0546: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* D054A: mov byte ptr [edi + 0xb], 0 */
    U8((edi + 0xBu), 0) = (uint8_t)(0x0u);
    /* D054E: mov edx, dword ptr [0x557df4] */
    edx = U32(0x00557DF4u, 0);
    /* D0554: mov ecx, dword ptr [edx + 0x40] */
    ecx = U32((edx + 0x40u), 0);
    /* D0557: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D055A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D055C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D055D: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* D0560: je 0xd0587 */
    if (CC_E(fl)) goto L_D0587;
    /* D0562: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D0564: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* D0567: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D0569: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D056B: je 0xd0574 */
    if (CC_E(fl)) goto L_D0574;
    /* D056D: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D0574: ;
    /* D0574: mov ecx, dword ptr [edx + 0x44] */
    ecx = U32((edx + 0x44u), 0);
    /* D0577: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D0579: jne 0xd057f */
    if (CC_NE(fl)) goto L_D057F;
    /* D057B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D057D: jmp 0xd0584 */
    goto L_D0584;
L_D057F: ;
    /* D057F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D0581: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D0584: ;
    /* D0584: mov dword ptr [edx + 0x44], eax */
    U32((edx + 0x44u), 0) = (uint32_t)(eax);
L_D0587: ;
    /* D0587: mov dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(edx);
    /* D058A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0592: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* D0595: movss dword ptr [eax + 8], xmm7 */
    U32((eax + 0x8u), 0) = xm7.u[0];
    /* D059A: movss dword ptr [eax + 0xc], xmm7 */
    U32((eax + 0xCu), 0) = xm7.u[0];
    /* D059F: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* D05A4: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* D05A9: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* D05AE: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* D05B3: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* D05B8: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* D05BD: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D05C0: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* D05C3: movss dword ptr [eax], xmm7 */
    U32((eax), 0) = xm7.u[0];
    /* D05C7: movss dword ptr [eax + 4], xmm7 */
    U32((eax + 0x4u), 0) = xm7.u[0];
    /* D05CC: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* D05D1: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* D05D6: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* D05DB: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* D05E0: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* D05E5: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* D05EA: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* D05ED: movss xmm1, dword ptr [0x407ed0] */
    xm1.u[0] = U32(0x00407ED0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D05F5: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* D05FD: addss xmm1, dword ptr [ebx] */
    xm1.f[0] = xm1.f[0] + F32((ebx), 0);
    /* D0601: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* D0604: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* D0609: movss xmm1, dword ptr [ebx + 4] */
    xm1.u[0] = U32((ebx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D060E: addss xmm1, dword ptr [0x407ed4] */
    xm1.f[0] = xm1.f[0] + F32(0x00407ED4u, 0);
    /* D0616: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* D0619: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D061B: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* D0620: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* D0623: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D0626: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D062A: movss xmm3, dword ptr [esi + 4] */
    xm3.u[0] = U32((esi + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D062F: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* D0632: subss xmm1, dword ptr [0x407ed0] */
    xm1.f[0] = xm1.f[0] - F32(0x00407ED0u, 0);
    /* D063A: movss xmm2, dword ptr [0x407ed4] */
    xm2.u[0] = U32(0x00407ED4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D0642: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* D0647: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D064F: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* D0652: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* D0655: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* D0659: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D065D: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* D0662: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* D0665: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* D0668: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* D066C: mov ecx, dword ptr [edi + 0x1c] */
    ecx = U32((edi + 0x1Cu), 0);
    /* D066F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D0675: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D0678: mov dword ptr [eax + edx + 0x1c], ecx */
    U32((eax + edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* D067C: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* D0682: movss dword ptr [0x5712d4], xmm0 */
    U32(0x005712D4u, 0) = xm0.u[0];
    /* D068A: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0692: movss dword ptr [0x5712d0], xmm0 */
    U32(0x005712D0u, 0) = xm0.u[0];
    /* D069A: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* D069F: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* D06A2: mov dword ptr [0x5712c8], eax */
    U32(0x005712C8u, 0) = (uint32_t)(eax);
    /* D06A7: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* D06AC: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* D06AF: mov dword ptr [0x5712cc], ecx */
    U32(0x005712CCu, 0) = (uint32_t)(ecx);
    /* D06B5: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D06B8: mov dword ptr [0x5712d8], edx */
    U32(0x005712D8u, 0) = (uint32_t)(edx);
    /* D06BE: mov word ptr [0x5712dc], 0 */
    U16(0x005712DCu, 0) = (uint16_t)(0x0u);
    /* D06C7: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D06CC: divss xmm0, dword ptr [0x571358] */
    xm0.f[0] = xm0.f[0] / F32(0x00571358u, 0);
    /* D06D4: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D06D8: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* D06DC: mov word ptr [0x5712de], ax */
    U16(0x005712DEu, 0) = (uint16_t)(LO16(eax));
    /* D06E2: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* D06E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D06E7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D06E8: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D06ED: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D06F2: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* D06F5: movss xmm2, dword ptr [ebx] */
    xm2.u[0] = U32((ebx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D06F9: movss xmm0, dword ptr [0x407ed0] */
    xm0.u[0] = U32(0x00407ED0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0701: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* D0706: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* D070B: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* D070E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* D0711: movss xmm6, dword ptr [esi] */
    xm6.u[0] = U32((esi), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D0715: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D0717: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0718: push 0x5712c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x5712C8u;
    /* D071D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D071E: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* D0722: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D0727: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* D072A: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* D072F: movss xmm2, dword ptr [ebx + 4] */
    xm2.u[0] = U32((ebx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D0734: addss xmm2, dword ptr [0x407ed4] */
    xm2.f[0] = xm2.f[0] + F32(0x00407ED4u, 0);
    /* D073C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D073D: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* D0740: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* D0744: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0745: mov esi, eax */
    esi = eax;
    /* D0747: movss dword ptr [ebp - 0x18], xmm2 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm2.u[0];
    /* D074C: subss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] - xm0.f[0];
    /* D0750: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* D0755: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D0758: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* D075C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D075D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D0762: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D0767: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* D076A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D076C: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* D076E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D076F: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* D0772: mov esi, ebx */
    esi = ebx;
    /* D0774: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* D0777: movss dword ptr [ebp - 0x1c], xmm7 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm7.u[0];
    /* D077C: movss dword ptr [ebp - 0x18], xmm7 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm7.u[0];
    /* D0781: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* D0786: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* D0789: mov dword ptr [edi + 0x24], 0 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x0u);
    /* D0790: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0795: addss xmm0, dword ptr [0x407ed4] */
    xm0.f[0] = xm0.f[0] + F32(0x00407ED4u, 0);
    /* D079D: movss dword ptr [edi + 0x28], xmm0 */
    U32((edi + 0x28u), 0) = xm0.u[0];
    /* D07A2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D07A4: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* D07A7: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D07AA: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* D07AD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D07AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D07B0: mov esp, ebp */
    esp = ebp;
    /* D07B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D07B3: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
