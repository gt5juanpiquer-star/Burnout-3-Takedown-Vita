/* 0x000EEB10 — elevado automáticamente de 1553 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1D60(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000EEB10(uint32_t ebx)
{
    XB_COV(2878);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 384 - 4;
    P_U32(esp, 0) = 0;
L_EEB10: ;
    /* EEB10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEB11: mov ebp, esp */
    ebp = esp;
    /* EEB13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EEB16: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* EEB19: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* EEB1D: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* EEB21: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* EEB27: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* EEB2C: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* EEB32: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* EEB36: mov ecx, dword ptr [0x557c40] */
    ecx = U32(0x00557C40u, 0);
    /* EEB3C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* EEB40: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* EEB45: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* EEB49: mov ecx, dword ptr [0x557c4c] */
    ecx = U32(0x00557C4Cu, 0);
    /* EEB4F: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* EEB53: mov edx, dword ptr [0x557c44] */
    edx = U32(0x00557C44u, 0);
    /* EEB59: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* EEB5D: mov eax, dword ptr [0x557c48] */
    eax = U32(0x00557C48u, 0);
    /* EEB62: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* EEB66: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* EEB6C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEB6D: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* EEB71: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* EEB74: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEB75: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* EEB79: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* EEB7C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* EEB7E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EEB80: jne 0xeeb86 */
    if (CC_NE(fl)) goto L_EEB86;
    /* EEB82: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* EEB84: jmp 0xeeba7 */
    goto L_EEBA7;
L_EEB86: ;
    /* EEB86: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* EEB88: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* EEB8B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EEB8D: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EEB8F: je 0xeeb94 */
    if (CC_E(fl)) goto L_EEB94;
    /* EEB91: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_EEB94: ;
    /* EEB94: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* EEB97: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EEB99: jne 0xeeb9f */
    if (CC_NE(fl)) goto L_EEB9F;
    /* EEB9B: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* EEB9D: jmp 0xeeba4 */
    goto L_EEBA4;
L_EEB9F: ;
    /* EEB9F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EEBA1: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EEBA4: ;
    /* EEBA4: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_EEBA7: ;
    /* EEBA7: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EEBAF: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* EEBB2: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EEBB5: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* EEBB8: movss dword ptr [eax], xmm5 */
    U32((eax), 0) = xm5.u[0];
    /* EEBBC: movss dword ptr [eax + 4], xmm5 */
    U32((eax + 0x4u), 0) = xm5.u[0];
    /* EEBC1: movss dword ptr [eax + 8], xmm4 */
    U32((eax + 0x8u), 0) = xm4.u[0];
    /* EEBC6: movss dword ptr [eax + 0xc], xmm4 */
    U32((eax + 0xCu), 0) = xm4.u[0];
    /* EEBCB: movss dword ptr [eax + 0x10], xmm4 */
    U32((eax + 0x10u), 0) = xm4.u[0];
    /* EEBD0: movss dword ptr [eax + 0x14], xmm4 */
    U32((eax + 0x14u), 0) = xm4.u[0];
    /* EEBD5: movss dword ptr [eax + 0x18], xmm4 */
    U32((eax + 0x18u), 0) = xm4.u[0];
    /* EEBDA: movss dword ptr [eax + 0x1c], xmm4 */
    U32((eax + 0x1Cu), 0) = xm4.u[0];
    /* EEBDF: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* EEBE2: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* EEBE8: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* EEBED: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EEBF1: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* EEBF4: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* EEBF7: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* EEBFA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EEBFC: jne 0xeec02 */
    if (CC_NE(fl)) goto L_EEC02;
    /* EEBFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* EEC00: jmp 0xeec23 */
    goto L_EEC23;
L_EEC02: ;
    /* EEC02: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* EEC04: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* EEC07: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EEC09: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EEC0B: je 0xeec10 */
    if (CC_E(fl)) goto L_EEC10;
    /* EEC0D: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_EEC10: ;
    /* EEC10: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* EEC13: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EEC15: jne 0xeec1b */
    if (CC_NE(fl)) goto L_EEC1B;
    /* EEC17: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* EEC19: jmp 0xeec20 */
    goto L_EEC20;
L_EEC1B: ;
    /* EEC1B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EEC1D: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EEC20: ;
    /* EEC20: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_EEC23: ;
    /* EEC23: mov dword ptr [eax + 0x50], ecx */
    U32((eax + 0x50u), 0) = (uint32_t)(ecx);
    /* EEC26: movss dword ptr [eax + 8], xmm5 */
    U32((eax + 0x8u), 0) = xm5.u[0];
    /* EEC2B: movss dword ptr [eax + 0xc], xmm5 */
    U32((eax + 0xCu), 0) = xm5.u[0];
    /* EEC30: movss dword ptr [eax + 0x10], xmm4 */
    U32((eax + 0x10u), 0) = xm4.u[0];
    /* EEC35: movss dword ptr [eax + 0x14], xmm4 */
    U32((eax + 0x14u), 0) = xm4.u[0];
    /* EEC3A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EEC3D: movss dword ptr [eax + 0x10], xmm4 */
    U32((eax + 0x10u), 0) = xm4.u[0];
    /* EEC42: movss dword ptr [eax + 0x14], xmm4 */
    U32((eax + 0x14u), 0) = xm4.u[0];
    /* EEC47: movss dword ptr [eax + 0x18], xmm4 */
    U32((eax + 0x18u), 0) = xm4.u[0];
    /* EEC4C: movss dword ptr [eax + 0x1c], xmm4 */
    U32((eax + 0x1Cu), 0) = xm4.u[0];
    /* EEC51: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* EEC54: movss dword ptr [eax], xmm5 */
    U32((eax), 0) = xm5.u[0];
    /* EEC58: movss dword ptr [eax + 4], xmm5 */
    U32((eax + 0x4u), 0) = xm5.u[0];
    /* EEC5D: movss dword ptr [eax + 8], xmm4 */
    U32((eax + 0x8u), 0) = xm4.u[0];
    /* EEC62: movss dword ptr [eax + 0xc], xmm4 */
    U32((eax + 0xCu), 0) = xm4.u[0];
    /* EEC67: movss dword ptr [eax + 0x10], xmm4 */
    U32((eax + 0x10u), 0) = xm4.u[0];
    /* EEC6C: movss dword ptr [eax + 0x14], xmm4 */
    U32((eax + 0x14u), 0) = xm4.u[0];
    /* EEC71: movss dword ptr [eax + 0x18], xmm4 */
    U32((eax + 0x18u), 0) = xm4.u[0];
    /* EEC76: movss dword ptr [eax + 0x1c], xmm4 */
    U32((eax + 0x1Cu), 0) = xm4.u[0];
    /* EEC7B: mov eax, dword ptr [0x408ca0] */
    eax = U32(0x00408CA0u, 0);
    /* EEC80: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* EEC83: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* EEC85: mov ecx, dword ptr [0x408ca4] */
    ecx = U32(0x00408CA4u, 0);
    /* EEC8B: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* EEC8E: mov eax, dword ptr [0x408ca8] */
    eax = U32(0x00408CA8u, 0);
    /* EEC93: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* EEC96: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* EEC99: mov ecx, dword ptr [0x408cac] */
    ecx = U32(0x00408CACu, 0);
    /* EEC9F: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* EECA2: movsx edx, word ptr [ebx + 8] */
    edx = SX16(U16((ebx + 0x8u), 0));
    /* EECA6: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* EECA9: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* EECAF: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EECB2: mov dword ptr [edx + ecx + 0x1c], eax */
    U32((edx + ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* EECB6: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* EECB9: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EECBD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EECBE: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EECC3: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EECC8: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* EECCB: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* EECCE: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EECD2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EECD3: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EECD8: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EECDD: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* EECE0: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* EECE3: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EECE7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EECE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EECE9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EECEE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EECF3: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* EECF6: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* EECF9: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EECFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EECFE: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EED03: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EED08: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* EED0B: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* EED0E: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EED12: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EED13: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EED18: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EED1D: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* EED20: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* EED23: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EED27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EED28: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EED2D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EED32: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* EED35: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EED37: movss xmm7, dword ptr [0x5722e4] */
    xm7.u[0] = U32(0x005722E4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EED3F: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EED47: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* EED4A: je 0xeedba */
    if (CC_E(fl)) goto L_EEDBA;
    /* EED4C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* EED52: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* EED55: mov ecx, dword ptr [eax + 0x2f0] */
    ecx = U32((eax + 0x2F0u), 0);
    /* EED5B: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EED63: movss xmm2, dword ptr [0x397900] */
    xm2.u[0] = U32(0x00397900u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EED6B: push 0x1c2440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C2440u;
    /* EED70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EED71: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* EED75: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EED76: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* EED7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EED7B: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EED80: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* EED84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EED85: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* EED8B: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* EED91: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* EED97: movss dword ptr [esp + 0x50], xmm4 */
    P_U32((esp + 0x50u), 0) = xm4.u[0];
    /* EED9D: movss dword ptr [esp + 0x24], xmm6 */
    P_U32((esp + 0x24u), 0) = xm6.u[0];
    /* EEDA3: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* EEDA9: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* EEDAF: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* EEDB5: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_EEDBA: ;
    /* EEDBA: mov esi, dword ptr [ebx + 0x18] */
    esi = U32((ebx + 0x18u), 0);
    /* EEDBD: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EEDBF: je 0xeee17 */
    if (CC_E(fl)) goto L_EEE17;
    /* EEDC1: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* EEDC7: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* EEDCA: mov ecx, dword ptr [eax + 0x3510] */
    ecx = U32((eax + 0x3510u), 0);
    /* EEDD0: movss xmm0, dword ptr [0x398f5c] */
    xm0.u[0] = U32(0x00398F5Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EEDD8: movss xmm2, dword ptr [0x398f54] */
    xm2.u[0] = U32(0x00398F54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EEDE0: push 0x1c2440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C2440u;
    /* EEDE5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEDE6: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* EEDEA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEDEB: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* EEDEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEDF0: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EEDF5: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* EEDF9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEDFA: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* EEE00: movss dword ptr [esp + 0x30], xmm5 */
    P_U32((esp + 0x30u), 0) = xm5.u[0];
    /* EEE06: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* EEE0C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* EEE12: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_EEE17: ;
    /* EEE17: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* EEE1D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* EEE20: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EEE22: movss xmm0, dword ptr [0x5722f0] */
    xm0.u[0] = U32(0x005722F0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EEE2A: mov esi, dword ptr [ebx + 0x1c] */
    esi = U32((ebx + 0x1Cu), 0);
    /* EEE2D: movss xmm2, dword ptr [0x389b68] */
    xm2.u[0] = U32(0x00389B68u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EEE35: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* EEE3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEE3B: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* EEE3F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEE40: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* EEE44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEE45: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EEE4A: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* EEE4E: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* EEE54: movss xmm0, dword ptr [0x398f60] */
    xm0.u[0] = U32(0x00398F60u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EEE5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEE5D: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* EEE63: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* EEE69: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* EEE6F: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EEE74: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* EEE7A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* EEE7D: mov ecx, dword ptr [eax + 0x2f4] */
    ecx = U32((eax + 0x2F4u), 0);
    /* EEE83: movss xmm5, dword ptr [0x3a59b8] */
    xm5.u[0] = U32(0x003A59B8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EEE8B: movss xmm0, dword ptr [0x572274] */
    xm0.u[0] = U32(0x00572274u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EEE93: movss xmm7, dword ptr [0x5722ec] */
    xm7.u[0] = U32(0x005722ECu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EEE9B: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* EEE9E: movss xmm2, dword ptr [0x3b1b54] */
    xm2.u[0] = U32(0x003B1B54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EEEA6: push 0x1c2440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C2440u;
    /* EEEAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEEAC: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* EEEB0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEEB1: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* EEEB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEEB6: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EEEBB: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* EEEBF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEEC0: movss dword ptr [esp + 0x54], xmm5 */
    P_U32((esp + 0x54u), 0) = xm5.u[0];
    /* EEEC6: movss dword ptr [esp + 0x58], xmm5 */
    P_U32((esp + 0x58u), 0) = xm5.u[0];
    /* EEECC: movss dword ptr [esp + 0x5c], xmm5 */
    P_U32((esp + 0x5Cu), 0) = xm5.u[0];
    /* EEED2: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* EEED8: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* EEEDE: movss dword ptr [esp + 0x30], xmm6 */
    P_U32((esp + 0x30u), 0) = xm6.u[0];
    /* EEEE4: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* EEEEA: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* EEEF0: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EEEF5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* EEEFB: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* EEEFE: mov ecx, dword ptr [eax + 0x2f8] */
    ecx = U32((eax + 0x2F8u), 0);
    /* EEF04: movss xmm0, dword ptr [0x572274] */
    xm0.u[0] = U32(0x00572274u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EEF0C: mov esi, dword ptr [ebx + 0x24] */
    esi = U32((ebx + 0x24u), 0);
    /* EEF0F: push 0x1c2440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C2440u;
    /* EEF14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEF15: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* EEF19: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEF1A: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* EEF1E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEF1F: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EEF24: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* EEF28: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEF29: movss dword ptr [esp + 0x54], xmm5 */
    P_U32((esp + 0x54u), 0) = xm5.u[0];
    /* EEF2F: movss dword ptr [esp + 0x58], xmm5 */
    P_U32((esp + 0x58u), 0) = xm5.u[0];
    /* EEF35: movss dword ptr [esp + 0x5c], xmm5 */
    P_U32((esp + 0x5Cu), 0) = xm5.u[0];
    /* EEF3B: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* EEF41: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* EEF47: movss dword ptr [esp + 0x30], xmm6 */
    P_U32((esp + 0x30u), 0) = xm6.u[0];
    /* EEF4D: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* EEF53: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* EEF59: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EEF5E: mov esi, dword ptr [ebx + 0x20] */
    esi = U32((ebx + 0x20u), 0);
    /* EEF61: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* EEF64: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* EEF67: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* EEF6A: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* EEF6E: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* EEF71: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EEF77: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* EEF7B: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* EEF7E: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* EEF82: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* EEF86: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* EEF8C: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* EEF8F: mov eax, dword ptr [edx + 0x2f4] */
    eax = U32((edx + 0x2F4u), 0);
    /* EEF95: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* EEF9B: movss xmm7, dword ptr [0x5722dc] */
    xm7.u[0] = U32(0x005722DCu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EEFA3: push 0x1c2440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C2440u;
    /* EEFA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEFA9: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* EEFAD: subss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    /* EEFB1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EEFB4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEFB5: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* EEFB9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEFBA: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* EEFBE: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* EEFC4: movss xmm0, dword ptr [0x572274] */
    xm0.u[0] = U32(0x00572274u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EEFCC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EEFCD: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EEFD2: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* EEFD6: addss xmm7, dword ptr [0x3a7d24] */
    xm7.f[0] = xm7.f[0] + F32(0x003A7D24u, 0);
    /* EEFDE: movss dword ptr [esp + 0x54], xmm5 */
    P_U32((esp + 0x54u), 0) = xm5.u[0];
    /* EEFE4: movss dword ptr [esp + 0x58], xmm5 */
    P_U32((esp + 0x58u), 0) = xm5.u[0];
    /* EEFEA: movss dword ptr [esp + 0x5c], xmm5 */
    P_U32((esp + 0x5Cu), 0) = xm5.u[0];
    /* EEFF0: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* EEFF6: movss dword ptr [esp + 0x30], xmm6 */
    P_U32((esp + 0x30u), 0) = xm6.u[0];
    /* EEFFC: movss dword ptr [esp + 0x34], xmm7 */
    P_U32((esp + 0x34u), 0) = xm7.u[0];
    /* EF002: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* EF008: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); xm0.f[0] = xb_xm0_ret; }
    esp += 20;
    /* EF00D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* EF013: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* EF016: mov eax, dword ptr [edx + 0x2f8] */
    eax = U32((edx + 0x2F8u), 0);
    /* EF01C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EF01F: mov esi, dword ptr [ebx + 0x24] */
    esi = U32((ebx + 0x24u), 0);
    /* EF022: push 0x1c2440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C2440u;
    /* EF027: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF028: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* EF02C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* EF032: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF038: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF039: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* EF03D: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* EF041: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF042: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* EF046: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* EF04C: movss xmm0, dword ptr [0x572274] */
    xm0.u[0] = U32(0x00572274u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF054: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF055: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* EF05A: movss dword ptr [esp + 0x54], xmm5 */
    P_U32((esp + 0x54u), 0) = xm5.u[0];
    /* EF060: movss dword ptr [esp + 0x58], xmm5 */
    P_U32((esp + 0x58u), 0) = xm5.u[0];
    /* EF066: movss dword ptr [esp + 0x5c], xmm5 */
    P_U32((esp + 0x5Cu), 0) = xm5.u[0];
    /* EF06C: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* EF072: movss dword ptr [esp + 0x38], xmm6 */
    P_U32((esp + 0x38u), 0) = xm6.u[0];
    /* EF078: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* EF07E: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EF083: mov ecx, dword ptr [0x464990] */
    ecx = U32(0x00464990u, 0);
    /* EF089: movss xmm0, dword ptr [0x398f6c] */
    xm0.u[0] = U32(0x00398F6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF091: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF092: push 0x557b20 */
    esp -= 4;
    P_U32(esp, 0) = 0x557B20u;
    /* EF097: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF098: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* EF09B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* EF0A1: movss xmm0, dword ptr [0x398f70] */
    xm0.u[0] = U32(0x00398F70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF0A9: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* EF0AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF0AE: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* EF0B4: movss xmm0, dword ptr [0x5722d4] */
    xm0.u[0] = U32(0x005722D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF0BC: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* EF0C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF0C1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* EF0C7: movss xmm0, dword ptr [0x5722e8] */
    xm0.u[0] = U32(0x005722E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF0CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF0D0: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* EF0D6: movss dword ptr [esp + 0x5c], xmm4 */
    P_U32((esp + 0x5Cu), 0) = xm4.u[0];
    /* EF0DC: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* EF0E2: movss dword ptr [esp + 0x64], xmm4 */
    P_U32((esp + 0x64u), 0) = xm4.u[0];
    /* EF0E8: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* EF0EE: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* EF0F4: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* EF0FA: mov edx, 0x557b28 */
    edx = 0x557B28u;
    /* EF0FF: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* EF103: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* EF107: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EF10C: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF114: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EF115: movss dword ptr [ebx + 0x2c], xmm0 */
    U32((ebx + 0x2Cu), 0) = xm0.u[0];
    /* EF11A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* EF11C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EF11D: mov esp, ebp */
    esp = ebp;
    /* EF11F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EF120: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
