/* 0x00075C60 — elevado automáticamente de 949 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C180(void);
extern void fn_00058BE0(void);
extern void fn_00075BC0(void);
extern void fn_0008A3D0(void);
extern void fn_000ECF60(void);
extern void fn_000EDAC0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00075C60(uint32_t a_s0)
{
    XB_COV(1932);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_75C60: ;
    /* 75C60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75C61: mov ebp, esp */
    ebp = esp;
    /* 75C63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 75C66: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 75C69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75C6A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 75C6D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75C6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75C6F: call 0x8a3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008A3D0)();
    /* 75C74: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 75C79: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 75C7F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 75C81: mov ecx, esi */
    ecx = esi;
    /* 75C83: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x98u), 0))(ecx);
    /* 75C89: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75C8B: je 0x75cae */
    if (CC_E(fl)) goto L_75CAE;
    /* 75C8D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 75C8F: mov ecx, esi */
    ecx = esi;
    /* 75C91: call dword ptr [eax + 0xa0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xA0u), 0))(ecx);
    /* 75C97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75C99: jne 0x75cae */
    if (CC_NE(fl)) goto L_75CAE;
    /* 75C9B: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 75CA0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75CA2: jne 0x75cae */
    if (CC_NE(fl)) goto L_75CAE;
    /* 75CA4: movzx ecx, byte ptr [0x4d56e3] */
    ecx = U8(0x004D56E3u, 0);
    /* 75CAB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 75CAC: jmp 0x75cda */
    goto L_75CDA;
L_75CAE: ;
    /* 75CAE: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 75CB4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 75CB6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75CB8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 75CBA: jle 0x75cd1 */
    if (CC_LE(fl)) goto L_75CD1;
    /* 75CBC: lea esp, [esp] */
    esp = (esp);
L_75CC0: ;
    /* 75CC0: mov edi, dword ptr [eax*4 + 0x572d38] */
    edi = U32((eax * 4 + 0x572D38u), 0);
    /* 75CC7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 75CC9: je 0x75ccc */
    if (CC_E(fl)) goto L_75CCC;
    /* 75CCB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_75CCC: ;
    /* 75CCC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 75CCD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 75CCF: jl 0x75cc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_75CC0; }
L_75CD1: ;
    /* 75CD1: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 75CD6: lea ecx, [eax + edx + 1] */
    ecx = (eax + edx + 0x1u);
L_75CDA: ;
    /* 75CDA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 75CDD: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 75CE5: mov edi, dword ptr [0x4d5730] */
    edi = U32(0x004D5730u, 0);
    /* 75CEB: movss dword ptr [0x467d40], xmm0 */
    U32(0x00467D40u, 0) = xm0.u[0];
    /* 75CF3: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75CFB: movss dword ptr [0x467d4c], xmm0 */
    U32(0x00467D4Cu, 0) = xm0.u[0];
    /* 75D03: movss dword ptr [0x467d58], xmm0 */
    U32(0x00467D58u, 0) = xm0.u[0];
    /* 75D0B: movss dword ptr [0x467d64], xmm0 */
    U32(0x00467D64u, 0) = xm0.u[0];
    /* 75D13: movss dword ptr [0x467d70], xmm0 */
    U32(0x00467D70u, 0) = xm0.u[0];
    /* 75D1B: movss dword ptr [0x467d7c], xmm0 */
    U32(0x00467D7Cu, 0) = xm0.u[0];
    /* 75D23: movss dword ptr [0x467d88], xmm0 */
    U32(0x00467D88u, 0) = xm0.u[0];
    /* 75D2B: movss dword ptr [0x467d94], xmm0 */
    U32(0x00467D94u, 0) = xm0.u[0];
    /* 75D33: movss dword ptr [0x467da0], xmm0 */
    U32(0x00467DA0u, 0) = xm0.u[0];
    /* 75D3B: movss xmm0, dword ptr [0x3a2cec] */
    xm0.u[0] = U32(0x003A2CECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75D43: movss dword ptr [0x467dac], xmm1 */
    U32(0x00467DACu, 0) = xm1.u[0];
    /* 75D4B: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 75D53: movss dword ptr [0x467db0], xmm0 */
    U32(0x00467DB0u, 0) = xm0.u[0];
    /* 75D5B: movss dword ptr [0x467dbc], xmm1 */
    U32(0x00467DBCu, 0) = xm1.u[0];
    /* 75D63: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 75D6B: movss dword ptr [0x467dc8], xmm0 */
    U32(0x00467DC8u, 0) = xm0.u[0];
    /* 75D73: movss xmm0, dword ptr [0x3892c8] */
    xm0.u[0] = U32(0x003892C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75D7B: mov dword ptr [0x56dbd8], ecx */
    U32(0x0056DBD8u, 0) = (uint32_t)(ecx);
    /* 75D81: movss dword ptr [0x467db8], xmm1 */
    U32(0x00467DB8u, 0) = xm1.u[0];
    /* 75D89: movss dword ptr [0x467dc4], xmm1 */
    U32(0x00467DC4u, 0) = xm1.u[0];
    /* 75D91: movss dword ptr [0x56dc50], xmm0 */
    U32(0x0056DC50u, 0) = xm0.u[0];
    /* 75D99: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 75D9B: mov ecx, esi */
    ecx = esi;
    /* 75D9D: call dword ptr [edx + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xF8u), 0))(ecx);
    /* 75DA3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 75DA5: mov ecx, edi */
    ecx = edi;
    /* 75DA7: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 75DAB: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x18u), 0))(ecx);
    /* 75DAE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 75DB2: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75DB4: jge 0x75f2a */
    if (CC_GE(fl)) goto L_75F2A;
    /* 75DBA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 75DBC: mov ecx, esi */
    ecx = esi;
    /* 75DBE: call dword ptr [eax + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xF8u), 0))(ecx);
    /* 75DC4: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_75DC8: ;
    /* 75DC8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 75DCD: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 75DD0: mov edx, dword ptr [ecx + 0x954] */
    edx = U32((ecx + 0x954u), 0);
    /* 75DD6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75DD7: push 0x467e74 */
    esp -= 4;
    P_U32(esp, 0) = 0x467E74u;
    /* 75DDC: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 75DE0: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 75DE5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 75DE8: mov ecx, 0x56dc10 */
    ecx = 0x56DC10u;
    /* 75DED: mov eax, 0x56ccb0 */
    eax = 0x56CCB0u;
    /* 75DF2: mov dword ptr [0x56dc58], 0x467e74 */
    U32(0x0056DC58u, 0) = (uint32_t)(0x467E74u);
    /* 75DFC: call 0x75bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00075BC0)(eax, ecx);
    /* 75E01: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 75E08: movaps xmmword ptr [0x56ccd0], xmm0 */
    lf_store_ps(0x0056CCD0u, &xm0);
    /* 75E0F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75E17: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 75E1D: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75E25: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 75E29: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 75E2F: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 75E33: mov dword ptr [0x56cce0], eax */
    U32(0x0056CCE0u, 0) = (uint32_t)(eax);
    /* 75E38: mov dword ptr [0x56cce4], ecx */
    U32(0x0056CCE4u, 0) = (uint32_t)(ecx);
    /* 75E3E: mov dword ptr [0x467b38], 0x1c3b10 */
    U32(0x00467B38u, 0) = (uint32_t)(0x1C3B10u);
    /* 75E48: mov dword ptr [0x467b3c], 0x1c4b10 */
    U32(0x00467B3Cu, 0) = (uint32_t)(0x1C4B10u);
    /* 75E52: mov dword ptr [0x467b40], 0x56ccb0 */
    U32(0x00467B40u, 0) = (uint32_t)(0x56CCB0u);
L_75E5C: ;
    /* 75E5C: movss xmm1, dword ptr [0x56ade0] */
    xm1.u[0] = U32(0x0056ADE0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 75E64: movss xmm2, dword ptr [0x56ae04] */
    xm2.u[0] = U32(0x0056AE04u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 75E6C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 75E6F: movss xmm3, dword ptr [0x56ae34] */
    xm3.u[0] = U32(0x0056AE34u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 75E77: movss xmm4, dword ptr [0x56ae2c] */
    xm4.u[0] = U32(0x0056AE2Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 75E7F: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 75E85: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 75E89: push 0x467af8 */
    esp -= 4;
    P_U32(esp, 0) = 0x467AF8u;
    /* 75E8E: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 75E94: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 75E98: mov dword ptr [ebx + 8], edx */
    U32((ebx + 0x8u), 0) = (uint32_t)(edx);
    /* 75E9B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 75EA1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 75EA5: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 75EAB: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 75EAF: push 0x56dbd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x56DBD0u;
    /* 75EB4: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 75EB7: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 75EBD: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 75EC1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 75EC3: mov dword ptr [ebx + 0x14], edx */
    U32((ebx + 0x14u), 0) = (uint32_t)(edx);
    /* 75EC6: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 75EC9: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 75ECD: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 75ED0: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 75ED6: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 75EDA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75EDB: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 75EDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75EE0: mov dword ptr [ebx + 0x1c], ecx */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 75EE3: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 75EE8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75EEA: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 75EEE: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 75EF4: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* 75EFA: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 75F00: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 75F06: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 75F0C: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 75F12: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 75F17: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 75F1C: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 75F21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75F22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75F23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75F24: mov esp, ebp */
    esp = ebp;
    /* 75F26: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 75F27: ret 4 */
    goto Lret;
L_75F2A: ;
    /* 75F2A: mov al, byte ptr [0x468a80] */
    SET_LO8(eax, U8(0x00468A80u, 0));
    /* 75F2F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75F31: je 0x75dc8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_75DC8; }
    /* 75F37: mov ecx, dword ptr [0x468ab4] */
    ecx = U32(0x00468AB4u, 0);
    /* 75F3D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 75F43: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 75F46: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 75F4A: mov ecx, dword ptr [eax + 0xbc0] */
    ecx = U32((eax + 0xBC0u), 0);
    /* 75F50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75F51: push 0x467e74 */
    esp -= 4;
    P_U32(esp, 0) = 0x467E74u;
    /* 75F56: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 75F5A: call 0x2c180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0002C180)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 75F5F: movaps xmm0, xmmword ptr [0x56da20] */
    lf_load_ps(&xm0, 0x0056DA20u);
    /* 75F66: mov edx, dword ptr [0x56da38] */
    edx = U32(0x0056DA38u, 0);
    /* 75F6C: mov eax, dword ptr [0x56da3c] */
    eax = U32(0x0056DA3Cu, 0);
    /* 75F71: mov ecx, dword ptr [0x56da44] */
    ecx = U32(0x0056DA44u, 0);
    /* 75F77: movaps xmmword ptr [0x56daf0], xmm0 */
    lf_store_ps(0x0056DAF0u, &xm0);
    /* 75F7E: movss xmm0, dword ptr [0x56da40] */
    xm0.u[0] = U32(0x0056DA40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75F86: movss dword ptr [0x56db10], xmm0 */
    U32(0x0056DB10u, 0) = xm0.u[0];
    /* 75F8E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75F96: mov dword ptr [0x56db08], edx */
    U32(0x0056DB08u, 0) = (uint32_t)(edx);
    /* 75F9C: mov edx, dword ptr [0x56da4c] */
    edx = U32(0x0056DA4Cu, 0);
    /* 75FA2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 75FA8: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75FB0: mov dword ptr [0x56db0c], eax */
    U32(0x0056DB0Cu, 0) = (uint32_t)(eax);
    /* 75FB5: mov eax, dword ptr [0x56da50] */
    eax = U32(0x0056DA50u, 0);
    /* 75FBA: mov dword ptr [0x56db14], ecx */
    U32(0x0056DB14u, 0) = (uint32_t)(ecx);
    /* 75FC0: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 75FC4: mov dword ptr [0x56db1c], edx */
    U32(0x0056DB1Cu, 0) = (uint32_t)(edx);
    /* 75FCA: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 75FD0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 75FD4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 75FD7: mov dword ptr [0x56db20], eax */
    U32(0x0056DB20u, 0) = (uint32_t)(eax);
    /* 75FDC: mov dword ptr [0x56db18], 0x467e74 */
    U32(0x0056DB18u, 0) = (uint32_t)(0x467E74u);
    /* 75FE6: mov dword ptr [0x56db00], ecx */
    U32(0x0056DB00u, 0) = (uint32_t)(ecx);
    /* 75FEC: mov dword ptr [0x56db04], edx */
    U32(0x0056DB04u, 0) = (uint32_t)(edx);
    /* 75FF2: mov dword ptr [0x467b38], 0x8a630 */
    U32(0x00467B38u, 0) = (uint32_t)(0x8A630u);
    /* 75FFC: mov dword ptr [0x467b40], 0x56daf0 */
    U32(0x00467B40u, 0) = (uint32_t)(0x56DAF0u);
    /* 76006: mov dword ptr [0x467b3c], 0x8a900 */
    U32(0x00467B3Cu, 0) = (uint32_t)(0x8A900u);
    /* 76010: jmp 0x75e5c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_75E5C; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
