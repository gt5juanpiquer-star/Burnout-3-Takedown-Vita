/* 0x000EE1C0 — elevado automáticamente de 1729 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_000F6CE0(void);
extern void fn_001C1D60(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EE1C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2876);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(592), esp;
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
    esp = lf_base + 592 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_EE1C0: ;
    /* EE1C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE1C1: mov ebp, esp */
    ebp = esp;
    /* EE1C3: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* EE1C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE1CA: mov ebx, dword ptr [0x557df4] */
    ebx = U32(0x00557DF4u, 0);
    /* EE1D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE1D1: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* EE1D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE1D8: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* EE1DB: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* EE1DF: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* EE1E2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EE1E3: push 0x3aca94 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA94u;
    /* EE1E8: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* EE1EB: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* EE1F0: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* EE1F3: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* EE1F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE1F7: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EE1FC: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* EE200: mov byte ptr [edi + 0xb], 0 */
    U8((edi + 0xBu), 0) = (uint8_t)(0x0u);
    /* EE204: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EE209: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* EE20C: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EE20F: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* EE212: jne 0xee271 */
    if (CC_NE(fl)) goto L_EE271;
    /* EE214: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* EE21A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE222: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* EE225: push 0x43c80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43C80000u;
    /* EE22A: push 0x33 */
    esp -= 4;
    P_U32(esp, 0) = 0x33u;
    /* EE22C: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* EE231: push 0x42100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42100000u;
    /* EE236: push 0x557c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C90u;
    /* EE23B: push 0x557c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C80u;
    /* EE240: push 0x408b80 */
    esp -= 4;
    P_U32(esp, 0) = 0x408B80u;
    /* EE245: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE246: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* EE249: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* EE24C: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* EE251: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE259: lea ecx, [ebp - 0x3c] */
    ecx = (ebp + 0xFFFFFFC4u);
    /* EE25C: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* EE261: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* EE266: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* EE268: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EE269: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EE26A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EE26B: mov esp, ebp */
    esp = ebp;
    /* EE26D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EE26E: ret 0xc */
    goto Lret;
L_EE271: ;
    /* EE271: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE273: jne 0xee2af */
    if (CC_NE(fl)) goto L_EE2AF;
    /* EE275: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* EE27C: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* EE281: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* EE284: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE286: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* EE28C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE28E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EE290: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* EE296: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* EE298: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* EE29D: mov ecx, 0xe */
    ecx = 0xEu;
    /* EE2A2: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* EE2A4: add edx, 0x2f2 */
    edx = lf_add(&fl, edx, 0x2F2u, 0xFFFFFFFFu, 0x80000000u);
    /* EE2AA: lea eax, [edx + edx*2] */
    eax = (edx + edx * 2);
    /* EE2AD: jmp 0xee2f1 */
    goto L_EE2F1;
L_EE2AF: ;
    /* EE2AF: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EE2B2: jne 0xee2ee */
    if (CC_NE(fl)) goto L_EE2EE;
    /* EE2B4: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* EE2B9: mov edx, dword ptr [0x4d2398] */
    edx = U32(0x004D2398u, 0);
    /* EE2BF: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* EE2C5: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* EE2C8: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* EE2CB: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EE2CD: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE2CF: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EE2D1: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* EE2D7: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* EE2DC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* EE2DE: mov ecx, 0xa */
    ecx = 0xAu;
    /* EE2E3: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* EE2E5: lea eax, [edx + edx*2 + 0x904] */
    eax = (edx + edx * 2 + 0x904u);
    /* EE2EC: jmp 0xee2f1 */
    goto L_EE2F1;
L_EE2EE: ;
    /* EE2EE: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_EE2F1: ;
    /* EE2F1: movss xmm0, dword ptr [0x3b2138] */
    xm0.u[0] = U32(0x003B2138u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE2F9: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EE301: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EE309: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* EE30C: movss xmm5, dword ptr [0x5721d0] */
    xm5.u[0] = U32(0x005721D0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EE314: movss xmm6, dword ptr [0x3b1b28] */
    xm6.u[0] = U32(0x003B1B28u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EE31C: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EE31F: mov dword ptr [ebp - 0xb0], eax */
    U32((ebp + 0xFFFFFF50u), 0) = (uint32_t)(eax);
    /* EE325: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* EE328: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EE32B: lea edx, [eax + 0x18] */
    edx = (eax + 0x18u);
    /* EE32E: movss dword ptr [ebp - 0xf4], xmm0 */
    U32((ebp + 0xFFFFFF0Cu), 0) = xm0.u[0];
    /* EE336: movss xmm0, dword ptr [0x396e54] */
    xm0.u[0] = U32(0x00396E54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE33E: movss dword ptr [ebp - 0xe4], xmm2 */
    U32((ebp + 0xFFFFFF1Cu), 0) = xm2.u[0];
    /* EE346: movss xmm2, dword ptr [0x3a2bc8] */
    xm2.u[0] = U32(0x003A2BC8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EE34E: mov edi, 0x408bd0 */
    edi = 0x408BD0u;
    /* EE353: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* EE356: mov dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x0u);
    /* EE35D: movss dword ptr [ebp - 0xcc], xmm1 */
    U32((ebp + 0xFFFFFF34u), 0) = xm1.u[0];
    /* EE365: movss dword ptr [ebp - 0xc8], xmm7 */
    U32((ebp + 0xFFFFFF38u), 0) = xm7.u[0];
    /* EE36D: movss dword ptr [ebp - 0xf0], xmm0 */
    U32((ebp + 0xFFFFFF10u), 0) = xm0.u[0];
    /* EE375: movss dword ptr [ebp - 0xe0], xmm7 */
    U32((ebp + 0xFFFFFF20u), 0) = xm7.u[0];
    /* EE37D: movss dword ptr [ebp - 0xdc], xmm2 */
    U32((ebp + 0xFFFFFF24u), 0) = xm2.u[0];
    /* EE385: movss dword ptr [ebp - 0xd8], xmm0 */
    U32((ebp + 0xFFFFFF28u), 0) = xm0.u[0];
    /* EE38D: movss dword ptr [ebp - 0x24], xmm1 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm1.u[0];
    /* EE392: movss dword ptr [ebp - 0x20], xmm7 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm7.u[0];
    /* EE397: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* EE39A: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* EE39D: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* EE3A0: jmp 0xee3a5 */
    goto L_EE3A5;
L_EE3A2: ;
    /* EE3A2: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
L_EE3A5: ;
    /* EE3A5: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* EE3A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE3A9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EE3AA: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EE3AF: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EE3B4: cvtsi2ss xmm4, dword ptr [ebp + 0xc] */
    xm4.f[0] = (float)(int32_t)U32((ebp + 0xCu), 0);
    /* EE3B9: mov esi, eax */
    esi = eax;
    /* EE3BB: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* EE3BE: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EE3C0: movss xmm2, dword ptr [0x389b68] */
    xm2.u[0] = U32(0x00389B68u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EE3C8: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EE3CB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EE3CE: mulss xmm1, dword ptr [0x408b98] */
    xm1.f[0] = xm1.f[0] * F32(0x00408B98u, 0);
    /* EE3D6: movss dword ptr [ebp - 0x6c], xmm1 */
    U32((ebp + 0xFFFFFF94u), 0) = xm1.u[0];
    /* EE3DB: movss xmm1, dword ptr [0x408b9c] */
    xm1.u[0] = U32(0x00408B9Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EE3E3: mov ecx, dword ptr [ebp - 0x6c] */
    ecx = U32((ebp + 0xFFFFFF94u), 0);
    /* EE3E6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* EE3EA: mov dword ptr [ebp - 0xc4], ecx */
    U32((ebp + 0xFFFFFF3Cu), 0) = (uint32_t)(ecx);
    /* EE3F0: movss xmm0, dword ptr [ebp - 0xc4] */
    xm0.u[0] = U32((ebp + 0xFFFFFF3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE3F8: addss xmm0, dword ptr [0x408b90] */
    xm0.f[0] = xm0.f[0] + F32(0x00408B90u, 0);
    /* EE400: movss dword ptr [ebp - 0x68], xmm1 */
    U32((ebp + 0xFFFFFF98u), 0) = xm1.u[0];
    /* EE405: mov edx, dword ptr [ebp - 0x68] */
    edx = U32((ebp + 0xFFFFFF98u), 0);
    /* EE408: mov dword ptr [ebp - 0xc0], edx */
    U32((ebp + 0xFFFFFF40u), 0) = (uint32_t)(edx);
    /* EE40E: mov edx, dword ptr [0x3a7ea4] */
    edx = U32(0x003A7EA4u, 0);
    /* EE414: movss dword ptr [ebp - 0xbc], xmm0 */
    U32((ebp + 0xFFFFFF44u), 0) = xm0.u[0];
    /* EE41C: movss xmm0, dword ptr [ebp - 0xc0] */
    xm0.u[0] = U32((ebp + 0xFFFFFF40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE424: addss xmm0, dword ptr [0x408b94] */
    xm0.f[0] = xm0.f[0] + F32(0x00408B94u, 0);
    /* EE42C: mov eax, dword ptr [ebp - 0xbc] */
    eax = U32((ebp + 0xFFFFFF44u), 0);
    /* EE432: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE433: mov edx, dword ptr [ebp - 0x30] */
    edx = U32((ebp + 0xFFFFFFD0u), 0);
    /* EE436: mov dword ptr [ebp - 0xec], eax */
    U32((ebp + 0xFFFFFF14u), 0) = (uint32_t)(eax);
    /* EE43C: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* EE441: movss dword ptr [ebp - 0xb8], xmm0 */
    U32((ebp + 0xFFFFFF48u), 0) = xm0.u[0];
    /* EE449: mov ecx, dword ptr [ebp - 0xb8] */
    ecx = U32((ebp + 0xFFFFFF48u), 0);
    /* EE44F: mov dword ptr [ebp - 0xe8], ecx */
    U32((ebp + 0xFFFFFF18u), 0) = (uint32_t)(ecx);
    /* EE455: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* EE458: mov eax, dword ptr [ecx + edx + 4] */
    eax = U32((ecx + edx + 0x4u), 0);
    /* EE45C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE45D: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EE462: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* EE467: lea ecx, [ebp - 0xcc] */
    ecx = (ebp + 0xFFFFFF34u);
    /* EE46D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE46E: lea edx, [ebp - 0xec] */
    edx = (ebp + 0xFFFFFF14u);
    /* EE474: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE475: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EE47A: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* EE47D: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* EE482: movss dword ptr [ebp - 0x54], xmm0 */
    U32((ebp + 0xFFFFFFACu), 0) = xm0.u[0];
    /* EE487: mov eax, dword ptr [ebp - 0x54] */
    eax = U32((ebp + 0xFFFFFFACu), 0);
    /* EE48A: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* EE48D: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* EE492: movss dword ptr [ebp - 0x50], xmm0 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm0.u[0];
    /* EE497: mov ecx, dword ptr [ebp - 0x50] */
    ecx = U32((ebp + 0xFFFFFFB0u), 0);
    /* EE49A: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* EE49D: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* EE4A0: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* EE4A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE4A4: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EE4A9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EE4AE: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* EE4B1: mov dword ptr [edx - 4], eax */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* EE4B4: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EE4B7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EE4BA: mulss xmm0, dword ptr [0x408bac] */
    xm0.f[0] = xm0.f[0] * F32(0x00408BACu, 0);
    /* EE4C2: mulss xmm1, dword ptr [0x408ba8] */
    xm1.f[0] = xm1.f[0] * F32(0x00408BA8u, 0);
    /* EE4CA: movss dword ptr [ebp - 0x80], xmm0 */
    U32((ebp + 0xFFFFFF80u), 0) = xm0.u[0];
    /* EE4CF: mov edx, dword ptr [ebp - 0x80] */
    edx = U32((ebp + 0xFFFFFF80u), 0);
    /* EE4D2: movss dword ptr [ebp - 0x84], xmm1 */
    U32((ebp + 0xFFFFFF7Cu), 0) = xm1.u[0];
    /* EE4DA: mov ecx, dword ptr [ebp - 0x84] */
    ecx = U32((ebp + 0xFFFFFF7Cu), 0);
    /* EE4E0: mov dword ptr [ebp - 0x64], ecx */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(ecx);
    /* EE4E3: movss xmm0, dword ptr [ebp - 0x64] */
    xm0.u[0] = U32((ebp + 0xFFFFFF9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE4E8: addss xmm0, dword ptr [0x408ba0] */
    xm0.f[0] = xm0.f[0] + F32(0x00408BA0u, 0);
    /* EE4F0: movss dword ptr [ebp - 0x94], xmm0 */
    U32((ebp + 0xFFFFFF6Cu), 0) = xm0.u[0];
    /* EE4F8: mov ecx, dword ptr [ebp - 0x94] */
    ecx = U32((ebp + 0xFFFFFF6Cu), 0);
    /* EE4FE: mov dword ptr [ebp - 0x60], edx */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(edx);
    /* EE501: movss xmm0, dword ptr [ebp - 0x60] */
    xm0.u[0] = U32((ebp + 0xFFFFFFA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE506: addss xmm0, dword ptr [0x408ba4] */
    xm0.f[0] = xm0.f[0] + F32(0x00408BA4u, 0);
    /* EE50E: movss dword ptr [ebp - 0x90], xmm0 */
    U32((ebp + 0xFFFFFF70u), 0) = xm0.u[0];
    /* EE516: mov edx, dword ptr [ebp - 0x90] */
    edx = U32((ebp + 0xFFFFFF70u), 0);
    /* EE51C: mov dword ptr [ebp - 0xfc], ecx */
    U32((ebp + 0xFFFFFF04u), 0) = (uint32_t)(ecx);
    /* EE522: mov dword ptr [ebp - 0xf8], edx */
    U32((ebp + 0xFFFFFF08u), 0) = (uint32_t)(edx);
    /* EE528: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* EE52B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EE52D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE52E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE52F: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* EE534: lea ecx, [ebp - 0xfc] */
    ecx = (ebp + 0xFFFFFF04u);
    /* EE53A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE53B: lea edx, [edi + 8] */
    edx = (edi + 0x8u);
    /* EE53E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE53F: lea ecx, [ebp - 0xf4] */
    ecx = (ebp + 0xFFFFFF0Cu);
    /* EE545: lea edi, [ebp - 0xe4] */
    edi = (ebp + 0xFFFFFF1Cu);
    /* EE54B: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EE550: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* EE553: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE554: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EE559: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EE55E: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* EE561: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* EE563: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EE566: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EE569: mulss xmm0, dword ptr [0x408bac] */
    xm0.f[0] = xm0.f[0] * F32(0x00408BACu, 0);
    /* EE571: mulss xmm1, dword ptr [0x408ba8] */
    xm1.f[0] = xm1.f[0] * F32(0x00408BA8u, 0);
    /* EE579: movss dword ptr [ebp - 0x70], xmm0 */
    U32((ebp + 0xFFFFFF90u), 0) = xm0.u[0];
    /* EE57E: mov edx, dword ptr [ebp - 0x70] */
    edx = U32((ebp + 0xFFFFFF90u), 0);
    /* EE581: movss dword ptr [ebp - 0x74], xmm1 */
    U32((ebp + 0xFFFFFF8Cu), 0) = xm1.u[0];
    /* EE586: mov ecx, dword ptr [ebp - 0x74] */
    ecx = U32((ebp + 0xFFFFFF8Cu), 0);
    /* EE589: mov dword ptr [ebp - 0xa4], ecx */
    U32((ebp + 0xFFFFFF5Cu), 0) = (uint32_t)(ecx);
    /* EE58F: movss xmm0, dword ptr [ebp - 0xa4] */
    xm0.u[0] = U32((ebp + 0xFFFFFF5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE597: addss xmm0, dword ptr [0x408ba0] */
    xm0.f[0] = xm0.f[0] + F32(0x00408BA0u, 0);
    /* EE59F: mov dword ptr [ebp - 0xa0], edx */
    U32((ebp + 0xFFFFFF60u), 0) = (uint32_t)(edx);
    /* EE5A5: movss dword ptr [ebp - 0x44], xmm0 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm0.u[0];
    /* EE5AA: mov ecx, dword ptr [ebp - 0x44] */
    ecx = U32((ebp + 0xFFFFFFBCu), 0);
    /* EE5AD: movss xmm0, dword ptr [ebp - 0xa0] */
    xm0.u[0] = U32((ebp + 0xFFFFFF60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE5B5: addss xmm0, dword ptr [0x408ba4] */
    xm0.f[0] = xm0.f[0] + F32(0x00408BA4u, 0);
    /* EE5BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EE5BF: push 0x408bf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x408BF0u;
    /* EE5C4: mov dword ptr [ebp - 0xd4], ecx */
    U32((ebp + 0xFFFFFF2Cu), 0) = (uint32_t)(ecx);
    /* EE5CA: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* EE5CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE5CE: movss dword ptr [ebp - 0x40], xmm0 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm0.u[0];
    /* EE5D3: mov edx, dword ptr [ebp - 0x40] */
    edx = U32((ebp + 0xFFFFFFC0u), 0);
    /* EE5D6: mov dword ptr [ebp - 0xd0], edx */
    U32((ebp + 0xFFFFFF30u), 0) = (uint32_t)(edx);
    /* EE5DC: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* EE5E1: lea edx, [ebp - 0xd4] */
    edx = (ebp + 0xFFFFFF2Cu);
    /* EE5E7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE5E8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE5E9: mov edx, 0x408bf8 */
    edx = 0x408BF8u;
    /* EE5EE: lea ecx, [ebp - 0xdc] */
    ecx = (ebp + 0xFFFFFF24u);
    /* EE5F4: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* EE5F7: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EE5FC: mov ecx, dword ptr [ebp - 0x34] */
    ecx = U32((ebp + 0xFFFFFFCCu), 0);
    /* EE5FF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* EE601: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* EE604: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* EE607: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* EE60A: movss xmm2, dword ptr [ebp - 0x2c] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EE60F: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* EE612: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EE614: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* EE617: movss xmm1, dword ptr [ebp - 0x14] */
    xm1.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EE61C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EE61F: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* EE622: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* EE626: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* EE629: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* EE62C: jbe 0xee730 */
    if (CC_BE(fl)) goto L_EE730;
    /* EE632: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* EE635: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* EE639: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* EE63D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EE640: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* EE644: movss xmm2, dword ptr [ebp - 0x28] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EE649: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* EE64D: movss dword ptr [ebp - 0x2c], xmm1 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm1.u[0];
    /* EE652: mov edx, dword ptr [ebp - 0x2c] */
    edx = U32((ebp + 0xFFFFFFD4u), 0);
    /* EE655: mulss xmm1, dword ptr [0x3b1aa0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AA0u, 0);
    /* EE65D: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* EE660: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* EE665: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
    /* EE668: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* EE66B: movss dword ptr [ebp - 0x8c], xmm1 */
    U32((ebp + 0xFFFFFF74u), 0) = xm1.u[0];
    /* EE673: mov eax, dword ptr [ebp - 0x8c] */
    eax = U32((ebp + 0xFFFFFF74u), 0);
    /* EE679: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* EE67C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EE67F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EE682: mulss xmm0, dword ptr [0x408b9c] */
    xm0.f[0] = xm0.f[0] * F32(0x00408B9Cu, 0);
    /* EE68A: mulss xmm1, dword ptr [0x408b98] */
    xm1.f[0] = xm1.f[0] * F32(0x00408B98u, 0);
    /* EE692: movss dword ptr [ebp - 0xa8], xmm0 */
    U32((ebp + 0xFFFFFF58u), 0) = xm0.u[0];
    /* EE69A: mulss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    /* EE69E: movss dword ptr [ebp - 0x88], xmm2 */
    U32((ebp + 0xFFFFFF78u), 0) = xm2.u[0];
    /* EE6A6: mov edx, dword ptr [ebp - 0x88] */
    edx = U32((ebp + 0xFFFFFF78u), 0);
    /* EE6AC: mov dword ptr [ebp - 0x58], edx */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(edx);
    /* EE6AF: mov edx, dword ptr [ebp - 0xa8] */
    edx = U32((ebp + 0xFFFFFF58u), 0);
    /* EE6B5: movss dword ptr [ebp - 0xac], xmm1 */
    U32((ebp + 0xFFFFFF54u), 0) = xm1.u[0];
    /* EE6BD: mov eax, dword ptr [ebp - 0xac] */
    eax = U32((ebp + 0xFFFFFF54u), 0);
    /* EE6C3: mov dword ptr [ebp - 0x9c], eax */
    U32((ebp + 0xFFFFFF64u), 0) = (uint32_t)(eax);
    /* EE6C9: movss xmm0, dword ptr [ebp - 0x9c] */
    xm0.u[0] = U32((ebp + 0xFFFFFF64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE6D1: addss xmm0, dword ptr [0x408b90] */
    xm0.f[0] = xm0.f[0] + F32(0x00408B90u, 0);
    /* EE6D9: movss dword ptr [ebp - 0x7c], xmm0 */
    U32((ebp + 0xFFFFFF84u), 0) = xm0.u[0];
    /* EE6DE: mov eax, dword ptr [ebp - 0x7c] */
    eax = U32((ebp + 0xFFFFFF84u), 0);
    /* EE6E1: mov dword ptr [ebp - 0x98], edx */
    U32((ebp + 0xFFFFFF68u), 0) = (uint32_t)(edx);
    /* EE6E7: movss xmm0, dword ptr [ebp - 0x98] */
    xm0.u[0] = U32((ebp + 0xFFFFFF68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE6EF: addss xmm0, dword ptr [0x408b94] */
    xm0.f[0] = xm0.f[0] + F32(0x00408B94u, 0);
    /* EE6F7: movss dword ptr [ebp - 0x78], xmm0 */
    U32((ebp + 0xFFFFFF88u), 0) = xm0.u[0];
    /* EE6FC: mov edx, dword ptr [ebp - 0x78] */
    edx = U32((ebp + 0xFFFFFF88u), 0);
    /* EE6FF: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* EE702: movss xmm0, dword ptr [ebp - 0x4c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE707: subss xmm0, dword ptr [ebp - 0x5c] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFA4u), 0);
    /* EE70C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* EE70E: mov dword ptr [ebp - 0x48], edx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(edx);
    /* EE711: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* EE716: mov edx, dword ptr [ebp - 0x3c] */
    edx = U32((ebp + 0xFFFFFFC4u), 0);
    /* EE719: movss xmm0, dword ptr [ebp - 0x48] */
    xm0.u[0] = U32((ebp + 0xFFFFFFB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE71E: subss xmm0, dword ptr [ebp - 0x58] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFA8u), 0);
    /* EE723: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EE725: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* EE72A: mov edx, dword ptr [ebp - 0x38] */
    edx = U32((ebp + 0xFFFFFFC8u), 0);
    /* EE72D: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_EE730: ;
    /* EE730: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* EE733: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* EE736: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EE739: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EE73A: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* EE73D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* EE740: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* EE743: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* EE746: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* EE749: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EE74C: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EE74F: cmp eax, 0x408bf0 */
    (void)lf_sub(&fl, eax, 0x408BF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EE754: mov dword ptr [ebp - 0x34], ecx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ecx);
    /* EE757: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* EE75A: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* EE75D: jl 0xee3a2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EE3A2; }
    /* EE763: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* EE768: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* EE76B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* EE76E: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* EE771: mov eax, dword ptr [ebp - 0xb0] */
    eax = U32((ebp + 0xFFFFFF50u), 0);
    /* EE777: mov eax, dword ptr [ecx + eax] */
    eax = U32((ecx + eax), 0);
    /* EE77A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE782: push 0x43c80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43C80000u;
    /* EE787: push 0x33 */
    esp -= 4;
    P_U32(esp, 0) = 0x33u;
    /* EE789: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* EE78E: push 0x42100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42100000u;
    /* EE793: push 0x557c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C90u;
    /* EE798: push 0x557c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C80u;
    /* EE79D: push 0x408b80 */
    esp -= 4;
    P_U32(esp, 0) = 0x408B80u;
    /* EE7A2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE7A3: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* EE7A6: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* EE7AB: movss dword ptr [ebp - 0x10], xmm7 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm7.u[0];
    /* EE7B0: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* EE7B5: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* EE7B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE7B9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EE7BE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EE7C3: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* EE7C6: movss xmm0, dword ptr [0x3b2138] */
    xm0.u[0] = U32(0x003B2138u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE7CE: movss xmm2, dword ptr [0x396e54] */
    xm2.u[0] = U32(0x00396E54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EE7D6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EE7DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EE7E0: push 0x408bc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x408BC0u;
    /* EE7E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE7E6: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* EE7EB: push 0x408b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x408B88u;
    /* EE7F0: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* EE7F5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE7FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE7FE: mov edx, 0x408bc8 */
    edx = 0x408BC8u;
    /* EE803: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* EE806: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* EE809: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* EE80C: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* EE811: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* EE816: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* EE81B: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EE820: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* EE823: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE824: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EE829: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EE82E: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* EE831: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EE839: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EE83B: push 0x408bf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x408BF0u;
    /* EE840: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE841: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* EE846: push 0x408b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x408B88u;
    /* EE84B: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* EE850: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EE853: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE854: mov edx, 0x408bf8 */
    edx = 0x408BF8u;
    /* EE859: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* EE85C: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* EE85F: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* EE862: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* EE867: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* EE86C: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* EE871: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EE876: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EE877: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EE878: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* EE87A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EE87B: mov esp, ebp */
    esp = ebp;
    /* EE87D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EE87E: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
