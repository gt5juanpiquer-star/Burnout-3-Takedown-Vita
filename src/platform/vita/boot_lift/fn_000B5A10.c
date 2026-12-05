/* 0x000B5A10 — elevado automáticamente de 693 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_000B7C40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B5A10(uint32_t edi)
{
    XB_COV(2470);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_B5A10: ;
    /* B5A10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5A11: mov ebp, esp */
    ebp = esp;
    /* B5A13: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5A16: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5A19: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* B5A1D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5A1E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5A1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5A20: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B5A21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5A22: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B5A27: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* B5A2A: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* B5A2E: mov byte ptr [edi + 0xb], 0 */
    U8((edi + 0xBu), 0) = (uint8_t)(0x0u);
    /* B5A32: call 0xb7c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B7C40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B5A37: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* B5A3D: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* B5A40: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* B5A43: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5A45: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5A47: jne 0xb5a4d */
    if (CC_NE(fl)) goto L_B5A4D;
    /* B5A49: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B5A4B: jmp 0xb5a6e */
    goto L_B5A6E;
L_B5A4D: ;
    /* B5A4D: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* B5A4F: mov dword ptr [edx + 0x10], ebx */
    U32((edx + 0x10u), 0) = (uint32_t)(ebx);
    /* B5A52: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B5A54: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5A56: je 0xb5a5b */
    if (CC_E(fl)) goto L_B5A5B;
    /* B5A58: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_B5A5B: ;
    /* B5A5B: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* B5A5E: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5A60: jne 0xb5a66 */
    if (CC_NE(fl)) goto L_B5A66;
    /* B5A62: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* B5A64: jmp 0xb5a6b */
    goto L_B5A6B;
L_B5A66: ;
    /* B5A66: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B5A68: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B5A6B: ;
    /* B5A6B: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_B5A6E: ;
    /* B5A6E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B5A76: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* B5A79: movss xmm2, dword ptr [0x397270] */
    xm2.u[0] = U32(0x00397270u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B5A81: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5A84: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* B5A87: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* B5A8B: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* B5A90: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* B5A95: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* B5A9A: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* B5A9F: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* B5AA4: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* B5AA9: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* B5AAE: mov dword ptr [edi + 0x70], eax */
    U32((edi + 0x70u), 0) = (uint32_t)(eax);
    /* B5AB1: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* B5AB7: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* B5ABB: movss xmm2, dword ptr [0x3b1ad8] */
    xm2.u[0] = U32(0x003B1AD8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B5AC3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B5AC5: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* B5ACB: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* B5ACF: movss xmm2, dword ptr [0x3a59c0] */
    xm2.u[0] = U32(0x003A59C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B5AD7: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* B5ADA: mov eax, dword ptr [edi + 0x70] */
    eax = U32((edi + 0x70u), 0);
    /* B5ADD: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* B5AE3: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* B5AE7: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* B5AEA: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* B5AF0: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* B5AF4: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* B5AF7: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* B5AFA: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* B5AFD: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5AFF: jne 0xb5b05 */
    if (CC_NE(fl)) goto L_B5B05;
    /* B5B01: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B5B03: jmp 0xb5b26 */
    goto L_B5B26;
L_B5B05: ;
    /* B5B05: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* B5B07: mov dword ptr [edx + 0x10], ebx */
    U32((edx + 0x10u), 0) = (uint32_t)(ebx);
    /* B5B0A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B5B0C: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5B0E: je 0xb5b13 */
    if (CC_E(fl)) goto L_B5B13;
    /* B5B10: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_B5B13: ;
    /* B5B13: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* B5B16: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5B18: jne 0xb5b1e */
    if (CC_NE(fl)) goto L_B5B1E;
    /* B5B1A: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* B5B1C: jmp 0xb5b23 */
    goto L_B5B23;
L_B5B1E: ;
    /* B5B1E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B5B20: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B5B23: ;
    /* B5B23: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_B5B26: ;
    /* B5B26: movss xmm2, dword ptr [0x3b1b1c] */
    xm2.u[0] = U32(0x003B1B1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B5B2E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5B31: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* B5B34: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* B5B38: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* B5B3D: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* B5B42: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* B5B47: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* B5B4C: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* B5B51: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* B5B56: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* B5B5B: mov dword ptr [edi + 0x74], eax */
    U32((edi + 0x74u), 0) = (uint32_t)(eax);
    /* B5B5E: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* B5B64: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* B5B68: movss xmm2, dword ptr [0x39576c] */
    xm2.u[0] = U32(0x0039576Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B5B70: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B5B72: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* B5B78: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* B5B7C: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* B5B7F: mov eax, dword ptr [edi + 0x74] */
    eax = U32((edi + 0x74u), 0);
    /* B5B82: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* B5B88: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* B5B8C: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* B5B8F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* B5B95: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* B5B99: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* B5B9C: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* B5B9F: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* B5BA2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5BA4: jne 0xb5baa */
    if (CC_NE(fl)) goto L_B5BAA;
    /* B5BA6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B5BA8: jmp 0xb5bcb */
    goto L_B5BCB;
L_B5BAA: ;
    /* B5BAA: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* B5BAC: mov dword ptr [edx + 0x10], ebx */
    U32((edx + 0x10u), 0) = (uint32_t)(ebx);
    /* B5BAF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B5BB1: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5BB3: je 0xb5bb8 */
    if (CC_E(fl)) goto L_B5BB8;
    /* B5BB5: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_B5BB8: ;
    /* B5BB8: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* B5BBB: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5BBD: jne 0xb5bc3 */
    if (CC_NE(fl)) goto L_B5BC3;
    /* B5BBF: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* B5BC1: jmp 0xb5bc8 */
    goto L_B5BC8;
L_B5BC3: ;
    /* B5BC3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B5BC5: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B5BC8: ;
    /* B5BC8: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_B5BCB: ;
    /* B5BCB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5BCE: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* B5BD1: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* B5BD5: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* B5BDA: movss xmm1, dword ptr [0x395774] */
    xm1.u[0] = U32(0x00395774u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5BE2: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* B5BE7: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* B5BEC: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* B5BF1: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* B5BF6: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* B5BFB: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* B5C00: mov dword ptr [edi + 0x78], eax */
    U32((edi + 0x78u), 0) = (uint32_t)(eax);
    /* B5C03: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* B5C09: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* B5C0D: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* B5C13: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* B5C17: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B5C19: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* B5C1C: mov eax, dword ptr [edi + 0x78] */
    eax = U32((edi + 0x78u), 0);
    /* B5C1F: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* B5C25: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* B5C29: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* B5C2F: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* B5C33: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* B5C36: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* B5C39: lea eax, [edi + 0xa4] */
    eax = (edi + 0xA4u);
    /* B5C3F: mov ebx, 0x3eb4e0 */
    ebx = 0x3EB4E0u;
    /* B5C44: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* B5C48: jmp 0xb5c50 */
    goto L_B5C50;
L_B5C50: ;
    /* B5C50: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* B5C52: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* B5C58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5C59: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B5C5E: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* B5C62: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* B5C64: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5C67: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5C6A: cmp ebx, 0x3eb500 */
    (void)lf_sub(&fl, ebx, 0x3EB500u, 0xFFFFFFFFu, 0x80000000u);
    /* B5C70: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* B5C74: jl 0xb5c50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B5C50; }
    /* B5C76: lea ecx, [edi + 0x7c] */
    ecx = (edi + 0x7Cu);
    /* B5C79: lea eax, [edi + 0xcc] */
    eax = (edi + 0xCCu);
    /* B5C7F: mov edx, 2 */
    edx = 0x2u;
    /* B5C84: jmp 0xb5c90 */
    goto L_B5C90;
L_B5C90: ;
    /* B5C90: mov dword ptr [eax - 8], 0 */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(0x0u);
    /* B5C97: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* B5C9D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* B5C9F: mov ebx, ecx */
    ebx = ecx;
    /* B5CA1: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* B5CA3: mov dword ptr [ebx + 4], esi */
    U32((ebx + 0x4u), 0) = (uint32_t)(esi);
    /* B5CA6: mov dword ptr [ebx + 8], esi */
    U32((ebx + 0x8u), 0) = (uint32_t)(esi);
    /* B5CA9: mov dword ptr [ebx + 0xc], esi */
    U32((ebx + 0xCu), 0) = (uint32_t)(esi);
    /* B5CAC: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5CAF: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B5CB2: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B5CB3: mov dword ptr [ebx + 0x10], esi */
    U32((ebx + 0x10u), 0) = (uint32_t)(esi);
    /* B5CB6: jne 0xb5c90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B5C90; }
    /* B5CB8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B5CBB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B5CBC: movss dword ptr [edi + 0xd4], xmm0 */
    U32((edi + 0xD4u), 0) = xm0.u[0];
    /* B5CC4: mov dword ptr [edi + 0xdc], 0xffffffff */
    U32((edi + 0xDCu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* B5CCE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B5CD0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B5CD1: mov esp, ebp */
    esp = ebp;
    /* B5CD3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B5CD4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
