/* 0x00031CC0 — elevado automáticamente de 860 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — │ └─ FUN_00031AB0 (0x00031AB0) SHADER BRANCH + constant uploads || `FUN_00031AB0`'s third parameter **[C, disasm 0x00031E11 / 0x00031E48]**. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern float xb_xm0_ret;
extern void fn_00015810(void);
extern void fn_000315B0(void);
extern void fn_001D80D0(void);
extern void fn_001DAF90(void);
extern void fn_0034ED40(void);
extern void fn_0034FBE0(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00031CC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1493);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_31CC0: ;
    /* 31CC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CC1: mov ebp, esp */
    ebp = esp;
    /* 31CC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CC6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CC9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CCA: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 31CCD: movzx eax, byte ptr [ebx + 0x1a] */
    eax = U8((ebx + 0x1Au), 0);
    /* 31CD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CD2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31CD5: mov eax, dword ptr [esi + eax*4 + 0x334] */
    eax = U32((esi + eax * 4 + 0x334u), 0);
    /* 31CDC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31CDE: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE1: je 0x31ce8 */
    if (CC_E(fl)) goto L_31CE8;
    /* 31CE3: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
L_31CE8: ;
    /* 31CE8: cmp dword ptr [0x75ddd0], edx */
    (void)lf_sub(&fl, U32(0x0075DDD0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31CEE: mov edi, 1 */
    edi = 0x1u;
    /* 31CF3: jne 0x31d15 */
    if (CC_NE(fl)) goto L_31D15;
    /* 31CF5: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 31CFA: mov ecx, eax */
    ecx = eax;
    /* 31CFC: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CFF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D00: mov dword ptr [0x75ddd0], edi */
    U32(0x0075DDD0u, 0) = (uint32_t)(edi);
    /* 31D06: mov dword ptr [ecx + 0x75d660], 0xb */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 31D10: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_31D15: ;
    /* 31D15: mov dword ptr [0x75dbb0], edx */
    U32(0x0075DBB0u, 0) = (uint32_t)(edx);
    /* 31D1B: mov ax, word ptr [ebx + 0x18] */
    SET_LO16(eax, U16((ebx + 0x18u), 0));
    /* 31D1F: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 31D21: je 0x31d64 */
    if (CC_E(fl)) goto L_31D64;
    /* 31D23: cmp dword ptr [0x75e02c], edx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D29: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 31D2C: jne 0x31d4a */
    if (CC_NE(fl)) goto L_31D4A;
    /* 31D2E: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 31D33: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 31D3E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D3F: mov dword ptr [0x75e02c], edi */
    U32(0x0075E02Cu, 0) = (uint32_t)(edi);
    /* 31D45: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_31D4A: ;
    /* 31D4A: mov edx, dword ptr [0x4d6918] */
    edx = U32(0x004D6918u, 0);
    /* 31D50: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D51: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 31D57: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 31D5C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D5F: jmp 0x32000 */
    goto L_32000;
L_31D64: ;
    /* 31D64: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 31D66: and cl, byte ptr [ebp + 0x10] */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & U8((ebp + 0x10u), 0), 0xFFu, 0x80u));
    /* 31D69: test cl, 0xfc */
    (void)lf_logic(&fl, LO8(ecx) & 0xFCu, 0xFFu, 0x80u);
    /* 31D6C: je 0x31dac */
    if (CC_E(fl)) goto L_31DAC;
    /* 31D6E: cmp dword ptr [0x75e02c], edx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D74: jne 0x31d92 */
    if (CC_NE(fl)) goto L_31D92;
    /* 31D76: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 31D7B: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 31D86: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D87: mov dword ptr [0x75e02c], edi */
    U32(0x0075E02Cu, 0) = (uint32_t)(edi);
    /* 31D8D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_31D92: ;
    /* 31D92: mov dword ptr [0x75d94c], edx */
    U32(0x0075D94Cu, 0) = (uint32_t)(edx);
    /* 31D98: mov edx, dword ptr [0x4d691c] */
    edx = U32(0x004D691Cu, 0);
    /* 31D9E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D9F: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 31DA4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DA7: jmp 0x32000 */
    goto L_32000;
L_31DAC: ;
    /* 31DAC: test ah, 3 */
    (void)lf_logic(&fl, HI8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 31DAF: mov ecx, dword ptr [0x60e450] */
    ecx = U32(0x0060E450u, 0);
    /* 31DB5: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 31DB9: mov ecx, dword ptr [0x60e454] */
    ecx = U32(0x0060E454u, 0);
    /* 31DBF: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31DC5: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 31DC9: mov ecx, dword ptr [0x60e458] */
    ecx = U32(0x0060E458u, 0);
    /* 31DCF: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 31DD5: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31DDB: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 31DDF: mov ecx, dword ptr [0x60e45c] */
    ecx = U32(0x0060E45Cu, 0);
    /* 31DE5: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 31DEB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31DF1: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 31DF5: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 31DFB: jne 0x31e9c */
    if (CC_NE(fl)) goto L_31E9C;
    /* 31E01: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 31E04: mov eax, 0x3b */
    eax = 0x3Bu;
    /* 31E09: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 31E0E: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 31E11: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E13: je 0x31e2b */
    if (CC_E(fl)) goto L_31E2B;
    /* 31E15: mov edx, dword ptr [0x4d6914] */
    edx = U32(0x004D6914u, 0);
    /* 31E1B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1C: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 31E21: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31E29: jmp 0x31e49 */
    goto L_31E49;
L_31E2B: ;
    /* 31E2B: mov eax, dword ptr [0x4d6910] */
    eax = U32(0x004D6910u, 0);
    /* 31E30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E31: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 31E36: movsx ecx, byte ptr [esi + 0x374] */
    ecx = SX8(U8((esi + 0x374u), 0));
    /* 31E3D: mov edx, dword ptr [esi + 0x370] */
    edx = U32((esi + 0x370u), 0);
    /* 31E43: movss xmm0, dword ptr [edx + ecx*4 + 8] */
    xm0.u[0] = U32((edx + ecx * 4 + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_31E49: ;
    /* 31E49: movsx eax, byte ptr [esi + 0x374] */
    eax = SX8(U8((esi + 0x374u), 0));
    /* 31E50: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 31E58: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 31E5E: movaps xmm0, xmmword ptr [esi + 0x360] */
    lf_load_ps(&xm0, (esi + 0x360u));
    /* 31E65: mov esi, dword ptr [esi + 0x370] */
    esi = U32((esi + 0x370u), 0);
    /* 31E6B: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 31E70: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 31E73: subss xmm1, dword ptr [esi + eax*4 + 0x28] */
    xm1.f[0] = xm1.f[0] - F32((esi + eax * 4 + 0x28u), 0);
    /* 31E79: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 31E7C: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 31E80: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 31E88: mulss xmm0, dword ptr [esi + eax*4 + 0x48] */
    xm0.f[0] = xm0.f[0] * F32((esi + eax * 4 + 0x48u), 0);
    /* 31E8E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E91: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 31E97: jmp 0x31f8a */
    goto L_31F8A;
L_31E9C: ;
    /* 31E9C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 31E9F: cmp dword ptr [0x75e02c], edx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31EA5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 31EAB: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 31EB1: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 31EB7: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31EBC: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 31EC2: jne 0x31ee0 */
    if (CC_NE(fl)) goto L_31EE0;
    /* 31EC4: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 31EC9: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 31ED4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31ED5: mov dword ptr [0x75e02c], edi */
    U32(0x0075E02Cu, 0) = (uint32_t)(edi);
    /* 31EDB: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_31EE0: ;
    /* 31EE0: mov dword ptr [0x75d94c], edi */
    U32(0x0075D94Cu, 0) = (uint32_t)(edi);
    /* 31EE6: mov edi, 4 */
    edi = 0x4u;
    /* 31EEB: mov esi, 0xb */
    esi = 0xBu;
    /* 31EF0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31EF2: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 31EF7: mov eax, dword ptr [0x4d6908] */
    eax = U32(0x004D6908u, 0);
    /* 31EFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EFD: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 31F02: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F05: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 31F09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F0A: mov eax, 1 */
    eax = 0x1u;
    /* 31F0F: mov ecx, 0xd */
    ecx = 0xDu;
    /* 31F14: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 31F19: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 31F1C: movzx eax, word ptr [ebx + 0x10] */
    eax = U16((ebx + 0x10u), 0);
    /* 31F20: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F22: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 31F24: call 0x1d80d0 */
    { extern int nat_sonda(uint32_t); if (__builtin_expect(xk_diagp, 0)) nat_sonda(0x31F24U); }      /* SONDA renderizador propio */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "31F24"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
{ extern int nativo_coche_on(void); extern int nativo_coche(uint32_t, uint32_t); extern uint32_t nat_vb_paso;      /* (17-nov) coche con el renderizador propio */
      if (nativo_coche_on() && nat_vb_paso == 24u && nativo_coche(P_U32(esp, 4), P_U32(esp, 8))) ;  else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }
    /* 31F29: mov ecx, dword ptr [0x4d690c] */
    ecx = U32(0x004D690Cu, 0);
    /* 31F2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F30: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 31F35: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31F38: movaps xmm0, xmmword ptr [eax + 0x350] */
    lf_load_ps(&xm0, (eax + 0x350u));
    /* 31F3F: mov eax, dword ptr [eax + 0x370] */
    eax = U32((eax + 0x370u), 0);
    /* 31F45: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 31F4D: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 31F52: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 31F55: subss xmm1, dword ptr [eax + 0x68] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x68u), 0);
    /* 31F5A: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 31F5D: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 31F61: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 31F69: mulss xmm0, dword ptr [eax + 0x6c] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x6Cu), 0);
    /* 31F6E: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 31F74: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31F7C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F7F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 31F85: mov edi, 1 */
    edi = 0x1u;
L_31F8A: ;
    /* 31F8A: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 31F8E: mov ecx, 0x6f */
    ecx = 0x6Fu;
    /* 31F93: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 31F99: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 31F9F: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 31FA5: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 31FAA: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 31FAE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FAF: mov eax, edi */
    eax = edi;
    /* 31FB1: mov ecx, 0xe */
    ecx = 0xEu;
    /* 31FB6: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 31FBB: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 31FBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FC0: mov eax, edi */
    eax = edi;
    /* 31FC2: mov ecx, 0xf */
    ecx = 0xFu;
    /* 31FC7: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 31FCC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 31FCF: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 31FD3: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 31FD9: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 31FDF: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 31FE5: movss xmm0, dword ptr [0x4a20b4] */
    xm0.u[0] = U32(0x004A20B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31FED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FEE: mov eax, edi */
    eax = edi;
    /* 31FF0: mov ecx, 3 */
    ecx = 0x3u;
    /* 31FF5: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 31FFB: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
L_32000: ;
    /* 32000: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 32003: movzx eax, word ptr [ebx + 0x10] */
    eax = U16((ebx + 0x10u), 0);
    /* 32007: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32008: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32009: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3200B: call 0x1d80d0 */
    { extern int nat_sonda(uint32_t); if (__builtin_expect(xk_diagp, 0)) nat_sonda(0x3200BU); }      /* SONDA renderizador propio */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "3200B"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
{ extern int nativo_coche_on(void); extern int nativo_coche(uint32_t, uint32_t); extern uint32_t nat_vb_paso;      /* (17-nov) coche con el renderizador propio */
      if (nativo_coche_on() && nat_vb_paso == 24u && nativo_coche(P_U32(esp, 4), P_U32(esp, 8))) ;  else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }
    /* 32010: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32013: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32014: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32015: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32016: mov esp, ebp */
    esp = ebp;
    /* 32018: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32019: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
