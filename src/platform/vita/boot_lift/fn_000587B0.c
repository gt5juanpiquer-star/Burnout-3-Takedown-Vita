/* 0x000587B0 — elevado automáticamente de 1066 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000114E0(void);
extern void fn_00011510(void);
extern void fn_000F6CE0(void);
extern void fn_001B3290(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000587B0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(1668);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_587B0: ;
    /* 587B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 587B1: mov ebp, esp */
    ebp = esp;
    /* 587B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 587B6: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 587B9: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* 587BF: mov eax, dword ptr [eax + 0x4c] */
    eax = U32((eax + 0x4Cu), 0);
    /* 587C2: mov edx, dword ptr [esi + 0xe4] */
    edx = U32((esi + 0xE4u), 0);
    /* 587C8: mov ecx, dword ptr [esi + 0x108] */
    ecx = U32((esi + 0x108u), 0);
    /* 587CE: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 587D0: mov dword ptr [esi + 0x10c], eax */
    U32((esi + 0x10Cu), 0) = (uint32_t)(eax);
    /* 587D6: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 587D8: mov ecx, eax */
    ecx = eax;
    /* 587DA: mov eax, 0x66666667 */
    eax = 0x66666667u;
    /* 587DF: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 587E1: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 587E4: mov eax, edx */
    eax = edx;
    /* 587E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 587E7: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 587EA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 587EC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 587EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 587EF: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 587F4: mov ecx, dword ptr [esi + 0x108] */
    ecx = U32((esi + 0x108u), 0);
    /* 587FA: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 587FC: mov eax, ecx */
    eax = ecx;
    /* 587FE: mov dword ptr [esi + 0x108], ecx */
    U32((esi + 0x108u), 0) = (uint32_t)(ecx);
    /* 58804: mov ecx, dword ptr [esi + 0x10c] */
    ecx = U32((esi + 0x10Cu), 0);
    /* 5880A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5880B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5880C: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 58811: movss xmm1, dword ptr [esi + 0x110] */
    xm1.u[0] = U32((esi + 0x110u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 58819: subss xmm1, dword ptr [ebp + 8] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0x8u), 0);
    /* 5881E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 58821: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 58824: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 58827: mov dword ptr [esi + 0x108], eax */
    U32((esi + 0x108u), 0) = (uint32_t)(eax);
    /* 5882D: movss dword ptr [esi + 0x110], xmm1 */
    U32((esi + 0x110u), 0) = xm1.u[0];
    /* 58835: jbe 0x588af */
    if (CC_BE(fl)) goto L_588AF;
    /* 58837: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 5883A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5883C: je 0x58bd3 */
    if (CC_E(fl)) goto L_58BD3;
    /* 58842: movsx edx, byte ptr [esi + 0x1c] */
    edx = SX8(U8((esi + 0x1Cu), 0));
    /* 58846: movsx ecx, word ptr [esi + 0x10] */
    ecx = SX16(U16((esi + 0x10u), 0));
    /* 5884A: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 5884D: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 58850: lea edx, [edx + edi + 0x14] */
    edx = (edx + edi + 0x14u);
    /* 58854: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58855: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58856: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 5885B: movsx eax, byte ptr [esi + 0x1c] */
    eax = SX8(U8((esi + 0x1Cu), 0));
    /* 5885F: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 58862: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 58865: movsx ecx, word ptr [esi + 0x10] */
    ecx = SX16(U16((esi + 0x10u), 0));
    /* 58869: lea eax, [eax + edx + 0x14] */
    eax = (eax + edx + 0x14u);
    /* 5886D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5886E: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 58871: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58872: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 58877: movsx edx, byte ptr [esi + 0x1c] */
    edx = SX8(U8((esi + 0x1Cu), 0));
    /* 5887B: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 5887E: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 58881: movsx ecx, word ptr [esi + 0x10] */
    ecx = SX16(U16((esi + 0x10u), 0));
    /* 58885: lea edx, [edx + eax + 0x14] */
    edx = (edx + eax + 0x14u);
    /* 58889: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 5888C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5888D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5888E: mov dword ptr [esi + 0x20], 0 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x0u);
    /* 58895: mov dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x0u);
    /* 5889C: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 588A1: mov dword ptr [esi + 0x28], 0 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x0u);
    /* 588A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 588A9: mov esp, ebp */
    esp = ebp;
    /* 588AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 588AC: ret 4 */
    goto Lret;
L_588AF: ;
    /* 588AF: movss xmm0, dword ptr [0x54ffcc] */
    xm0.u[0] = U32(0x0054FFCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 588B7: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 588BA: jbe 0x588dc */
    if (CC_BE(fl)) goto L_588DC;
    /* 588BC: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 588C0: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 588C8: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 588D0: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 588D4: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 588DA: jmp 0x5890d */
    goto L_5890D;
L_588DC: ;
    /* 588DC: movss xmm0, dword ptr [0x54fff0] */
    xm0.u[0] = U32(0x0054FFF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 588E4: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 588E7: jbe 0x588f3 */
    if (CC_BE(fl)) goto L_588F3;
    /* 588E9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 588F1: jmp 0x58907 */
    goto L_58907;
L_588F3: ;
    /* 588F3: movss xmm0, dword ptr [0x54ffc4] */
    xm0.u[0] = U32(0x0054FFC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 588FB: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 588FF: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
L_58907: ;
    /* 58907: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
L_5890D: ;
    /* 5890D: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 58910: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58912: jne 0x58acc */
    if (CC_NE(fl)) goto L_58ACC;
    /* 58918: movsx eax, byte ptr [esi + 0x1c] */
    eax = SX8(U8((esi + 0x1Cu), 0));
    /* 5891C: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 5891F: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 58922: lea edi, [eax + ecx + 0x14] */
    edi = (eax + ecx + 0x14u);
    /* 58926: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 58929: movsx eax, word ptr [esi + 0x10] */
    eax = SX16(U16((esi + 0x10u), 0));
    /* 5892D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5892E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5892F: mov ecx, edi */
    ecx = edi;
    /* 58931: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 58936: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 58939: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 5893C: movsx eax, word ptr [esi + 0x10] */
    eax = SX16(U16((esi + 0x10u), 0));
    /* 58940: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58941: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58942: mov ecx, edi */
    ecx = edi;
    /* 58944: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 58949: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58951: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 58956: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 58958: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 5895D: push 0x41d80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D80000u;
    /* 58962: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 58968: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58970: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 58973: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 58979: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 5897C: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 5897F: mov eax, dword ptr [eax + 0x1f6c] */
    eax = U32((eax + 0x1F6Cu), 0);
    /* 58985: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* 5898A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 58990: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58998: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* 5899D: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 589A1: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 589A7: movss xmm0, dword ptr [0x54fff8] */
    xm0.u[0] = U32(0x0054FFF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 589AF: subss xmm0, dword ptr [0x3892c8] */
    xm0.f[0] = xm0.f[0] - F32(0x003892C8u, 0);
    /* 589B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 589B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 589B9: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 589BD: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 589C3: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 589C8: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 589CB: movsx eax, word ptr [esi + 0x10] */
    eax = SX16(U16((esi + 0x10u), 0));
    /* 589CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 589D0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 589D1: mov ecx, edi */
    ecx = edi;
    /* 589D3: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 589D8: movss xmm0, dword ptr [0x389be8] */
    xm0.u[0] = U32(0x00389BE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 589E0: movss xmm2, dword ptr [0x54f734] */
    xm2.u[0] = U32(0x0054F734u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 589E8: subss xmm2, dword ptr [0x54f754] */
    xm2.f[0] = xm2.f[0] - F32(0x0054F754u, 0);
    /* 589F0: mulss xmm2, dword ptr [0x3b1b88] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B88u, 0);
    /* 589F8: movss xmm1, dword ptr [0x550018] */
    xm1.u[0] = U32(0x00550018u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 58A00: subss xmm1, dword ptr [0x3892c8] */
    xm1.f[0] = xm1.f[0] - F32(0x003892C8u, 0);
    /* 58A08: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 58A0E: movss xmm0, dword ptr [0x389b68] */
    xm0.u[0] = U32(0x00389B68u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58A16: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 58A1C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58A24: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 58A28: movss xmm2, dword ptr [0x3b2468] */
    xm2.u[0] = U32(0x003B2468u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 58A30: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 58A33: mulss xmm0, dword ptr [0x3a5954] */
    xm0.f[0] = xm0.f[0] * F32(0x003A5954u, 0);
    /* 58A3B: mulss xmm3, dword ptr [0x399a14] */
    xm3.f[0] = xm3.f[0] * F32(0x00399A14u, 0);
    /* 58A43: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 58A47: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 58A4A: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 58A4F: movss xmm0, dword ptr [0x397c58] */
    xm0.u[0] = U32(0x00397C58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58A57: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 58A5D: movss xmm0, dword ptr [0x3b23a0] */
    xm0.u[0] = U32(0x003B23A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58A65: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 58A69: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 58A6F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 58A73: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 58A76: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 58A7A: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 58A80: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 58A84: subss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 58A8A: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 58A8E: movss dword ptr [eax + 0x20], xmm3 */
    U32((eax + 0x20u), 0) = xm3.u[0];
    /* 58A93: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 58A99: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 58A9F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 58AA3: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 58AA7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 58AA9: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 58AAD: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 58AB0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 58AB4: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 58AB7: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 58ABA: movaps xmm0, xmmword ptr [0x54fdc0] */
    lf_load_ps(&xm0, 0x0054FDC0u);
    /* 58AC1: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 58AC5: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
L_58ACC: ;
    /* 58ACC: mov eax, dword ptr [0x54fdf0] */
    eax = U32(0x0054FDF0u, 0);
    /* 58AD1: mov ecx, dword ptr [0x54fdf4] */
    ecx = U32(0x0054FDF4u, 0);
    /* 58AD7: mov edx, dword ptr [0x54fdf8] */
    edx = U32(0x0054FDF8u, 0);
    /* 58ADD: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58AE3: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 58AE7: mov eax, dword ptr [0x54fdfc] */
    eax = U32(0x0054FDFCu, 0);
    /* 58AEC: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 58AF0: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 58AF3: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 58AF7: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 58AFB: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 58B01: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 58B06: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 58B0A: mov ecx, dword ptr [esi + 0x108] */
    ecx = U32((esi + 0x108u), 0);
    /* 58B10: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58B12: lea edi, [esi + 0xe8] */
    edi = (esi + 0xE8u);
    /* 58B18: mov eax, edi */
    eax = edi;
    /* 58B1A: jge 0x58b2b */
    if (CC_GE(fl)) goto L_58B2B;
    /* 58B1C: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 58B23: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58B25: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 58B28: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_58B2B: ;
    /* 58B2B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58B2D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58B2F: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 58B34: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 58B37: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 58B3A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 58B3D: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 58B42: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* 58B44: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 58B49: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 58B4E: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 58B54: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58B5C: push 0x54fe10 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FE10u;
    /* 58B61: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 58B67: movss xmm0, dword ptr [0x3b1b50] */
    xm0.u[0] = U32(0x003B1B50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58B6F: push 0x54fdc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDC0u;
    /* 58B74: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 58B78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58B79: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 58B7F: movss xmm0, dword ptr [0x54fff8] */
    xm0.u[0] = U32(0x0054FFF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58B87: subss xmm0, dword ptr [0x3892c8] */
    xm0.f[0] = xm0.f[0] - F32(0x003892C8u, 0);
    /* 58B8F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58B90: mov eax, edi */
    eax = edi;
    /* 58B92: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 58B96: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 58B9C: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 58BA1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58BA9: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 58BAC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 58BB2: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 58BB8: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 58BBE: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58BC4: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 58BCA: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 58BCF: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_58BD3: ;
    /* 58BD3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 58BD4: mov esp, ebp */
    esp = ebp;
    /* 58BD6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 58BD7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
