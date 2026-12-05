/* 0x00096EA0 — elevado automáticamente de 1048 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008A3D0(void);
extern void fn_000ECF60(void);
extern void fn_000EDAC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00096EA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2232);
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_96EA0: ;
    /* 96EA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96EA1: mov ebp, esp */
    ebp = esp;
    /* 96EA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 96EA6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 96EA9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96EAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96EAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96EAC: call 0x8a3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008A3D0)();
    /* 96EB1: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 96EB9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 96EBC: movss xmm1, dword ptr [0x3b1a98] */
    xm1.u[0] = U32(0x003B1A98u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 96EC4: movss dword ptr [0x467d40], xmm0 */
    U32(0x00467D40u, 0) = xm0.u[0];
    /* 96ECC: movss dword ptr [0x467d4c], xmm0 */
    U32(0x00467D4Cu, 0) = xm0.u[0];
    /* 96ED4: movss dword ptr [0x467d58], xmm0 */
    U32(0x00467D58u, 0) = xm0.u[0];
    /* 96EDC: movss dword ptr [0x467d64], xmm0 */
    U32(0x00467D64u, 0) = xm0.u[0];
    /* 96EE4: movss dword ptr [0x467d70], xmm0 */
    U32(0x00467D70u, 0) = xm0.u[0];
    /* 96EEC: movss dword ptr [0x467d7c], xmm0 */
    U32(0x00467D7Cu, 0) = xm0.u[0];
    /* 96EF4: movss dword ptr [0x467d88], xmm0 */
    U32(0x00467D88u, 0) = xm0.u[0];
    /* 96EFC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 96EFF: mov dword ptr [0x56dbd8], 7 */
    U32(0x0056DBD8u, 0) = (uint32_t)(0x7u);
    /* 96F09: mov cl, byte ptr [eax + 0x49] */
    SET_LO8(ecx, U8((eax + 0x49u), 0));
    /* 96F0C: movss dword ptr [0x467db0], xmm1 */
    U32(0x00467DB0u, 0) = xm1.u[0];
    /* 96F14: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 96F1C: movss dword ptr [0x467dac], xmm1 */
    U32(0x00467DACu, 0) = xm1.u[0];
    /* 96F24: movss xmm1, dword ptr [0x396114] */
    xm1.u[0] = U32(0x00396114u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 96F2C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 96F2E: cmp cl, dl */
    (void)lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u);
    /* 96F30: movss dword ptr [0x467dbc], xmm1 */
    U32(0x00467DBCu, 0) = xm1.u[0];
    /* 96F38: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 96F40: movss dword ptr [0x467db8], xmm1 */
    U32(0x00467DB8u, 0) = xm1.u[0];
    /* 96F48: je 0x96f78 */
    if (CC_E(fl)) goto L_96F78;
    /* 96F4A: movss xmm2, dword ptr [0x56eb30] */
    xm2.u[0] = U32(0x0056EB30u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 96F52: movss dword ptr [0x467dc8], xmm0 */
    U32(0x00467DC8u, 0) = xm0.u[0];
    /* 96F5A: movss dword ptr [0x467dc4], xmm0 */
    U32(0x00467DC4u, 0) = xm0.u[0];
    /* 96F62: movss dword ptr [0x467dd4], xmm2 */
    U32(0x00467DD4u, 0) = xm2.u[0];
    /* 96F6A: movss dword ptr [0x467dd0], xmm1 */
    U32(0x00467DD0u, 0) = xm1.u[0];
    /* 96F72: mov byte ptr [esp + 0x14], dl */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(edx));
    /* 96F76: jmp 0x96f7d */
    goto L_96F7D;
L_96F78: ;
    /* 96F78: mov byte ptr [esp + 0x14], 1 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0x1u);
L_96F7D: ;
    /* 96F7D: movaps xmm1, xmmword ptr [0x557c50] */
    lf_load_ps(&xm1, 0x00557C50u);
    /* 96F84: mov esi, dword ptr [0x56dc4c] */
    esi = U32(0x0056DC4Cu, 0);
    /* 96F8A: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 96F90: movss xmm4, dword ptr [0x56dc50] */
    xm4.u[0] = U32(0x0056DC50u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 96F98: movaps xmm5, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm5, 0x0056DC30u);
    /* 96F9F: movaps xmm6, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm6, 0x0056DC10u);
    /* 96FA6: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 96FAE: movss xmm3, dword ptr [0x3a7d10] */
    xm3.u[0] = U32(0x003A7D10u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 96FB6: jmp 0x96fc0 */
    goto L_96FC0;
L_96FC0: ;
    /* 96FC0: mov ebx, dword ptr [0x56dc20] */
    ebx = U32(0x0056DC20u, 0);
    /* 96FC6: mov ecx, edx */
    ecx = edx;
    /* 96FC8: imul ecx, ecx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 96FCE: cmp edx, 6 */
    (void)lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 96FD1: lea eax, [ecx + 0x56cc10] */
    eax = (ecx + 0x56CC10u);
    /* 96FD7: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 96FDA: mov ebx, dword ptr [0x56dc24] */
    ebx = U32(0x0056DC24u, 0);
    /* 96FE0: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 96FE3: mov ebx, dword ptr [0x56dc28] */
    ebx = U32(0x0056DC28u, 0);
    /* 96FE9: mov dword ptr [eax + 0x18], ebx */
    U32((eax + 0x18u), 0) = (uint32_t)(ebx);
    /* 96FEC: mov ebx, dword ptr [0x56dc2c] */
    ebx = U32(0x0056DC2Cu, 0);
    /* 96FF2: mov dword ptr [eax + 0x1c], ebx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 96FF5: mov ebx, dword ptr [0x56dc40] */
    ebx = U32(0x0056DC40u, 0);
    /* 96FFB: movaps xmmword ptr [eax], xmm6 */
    lf_store_ps((eax), &xm6);
    /* 96FFE: movaps xmmword ptr [eax + 0x20], xmm5 */
    lf_store_ps((eax + 0x20u), &xm5);
    /* 97002: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 97005: mov ebx, dword ptr [0x56dc44] */
    ebx = U32(0x0056DC44u, 0);
    /* 9700B: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 9700E: mov ebx, dword ptr [0x56dc54] */
    ebx = U32(0x0056DC54u, 0);
    /* 97014: mov dword ptr [eax + 0x44], ebx */
    U32((eax + 0x44u), 0) = (uint32_t)(ebx);
    /* 97017: mov ebx, dword ptr [0x56dc58] */
    ebx = U32(0x0056DC58u, 0);
    /* 9701D: mov dword ptr [eax + 0x48], ebx */
    U32((eax + 0x48u), 0) = (uint32_t)(ebx);
    /* 97020: mov ebx, dword ptr [0x56dc5c] */
    ebx = U32(0x0056DC5Cu, 0);
    /* 97026: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* 97029: mov dword ptr [eax + 0x3c], esi */
    U32((eax + 0x3Cu), 0) = (uint32_t)(esi);
    /* 9702C: movss dword ptr [eax + 0x40], xmm4 */
    U32((eax + 0x40u), 0) = xm4.u[0];
    /* 97031: mov dword ptr [eax + 0x4c], ebx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 97034: ja 0x97130 */
    if (CC_A(fl)) goto L_97130;
    /* 9703A: jmp dword ptr [edx*4 + 0x972c0] */
    switch (edx) {
    case 0: goto L_97041;
    case 1: goto L_9711B;
    case 2: goto L_97186;
    case 3: goto L_97197;
    case 4: goto L_971A8;
    case 5: goto L_971BC;
    case 6: goto L_971D0;
    default: goto Lret;
    }
L_97041: ;
    /* 97041: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 97044: mov dword ptr [ecx + 0x56cc58], 0 */
    U32((ecx + 0x56CC58u), 0) = (uint32_t)(0x0u);
L_9704E: ;
    /* 9704E: mov eax, edx */
    eax = edx;
    /* 97050: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 97053: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 97055: mov dword ptr [eax + 0x467b20], ecx */
    U32((eax + 0x467B20u), 0) = (uint32_t)(ecx);
    /* 9705B: mov dword ptr [eax + 0x467b24], ecx */
    U32((eax + 0x467B24u), 0) = (uint32_t)(ecx);
    /* 97061: mov dword ptr [eax + 0x467b28], ecx */
    U32((eax + 0x467B28u), 0) = (uint32_t)(ecx);
L_97067: ;
    /* 97067: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 97068: cmp edx, 7 */
    (void)lf_sub(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 9706B: jl 0x96fc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_96FC0; }
    /* 97071: mov al, byte ptr [ebx + 0x49] */
    SET_LO8(eax, U8((ebx + 0x49u), 0));
    /* 97074: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 97076: push 0x467af8 */
    esp -= 4;
    P_U32(esp, 0) = 0x467AF8u;
    /* 9707B: push 0x56dbd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x56DBD0u;
    /* 97080: je 0x971fc */
    if (CC_E(fl)) goto L_971FC;
    /* 97086: movss xmm1, dword ptr [0x56ea78] */
    xm1.u[0] = U32(0x0056EA78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9708E: movss xmm2, dword ptr [0x56eab8] */
    xm2.u[0] = U32(0x0056EAB8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 97096: movss xmm3, dword ptr [0x56eacc] */
    xm3.u[0] = U32(0x0056EACCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 9709E: movss xmm4, dword ptr [0x56ea9c] */
    xm4.u[0] = U32(0x0056EA9Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 970A6: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 970AC: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 970B0: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 970B6: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 970BA: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 970BD: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 970C3: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 970C7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 970CD: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 970D1: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* 970D4: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* 970D7: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 970DB: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 970E1: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 970E5: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 970EB: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 970EE: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 970F2: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* 970F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 970F6: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 970FC: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 97102: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 97108: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 9710E: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 97112: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 97116: jmp 0x9728c */
    goto L_9728C;
L_9711B: ;
    /* 9711B: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 97121: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 97124: mov ebx, dword ptr [ebx + 0xb6c] */
    ebx = U32((ebx + 0xB6Cu), 0);
L_9712A: ;
    /* 9712A: mov dword ptr [ecx + 0x56cc58], ebx */
    U32((ecx + 0x56CC58u), 0) = (uint32_t)(ebx);
L_97130: ;
    /* 97130: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 97136: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 9713A: mov dword ptr [ecx + 0x56cc40], ebx */
    U32((ecx + 0x56CC40u), 0) = (uint32_t)(ebx);
    /* 97140: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 97146: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 9714A: mov dword ptr [ecx + 0x56cc44], ebx */
    U32((ecx + 0x56CC44u), 0) = (uint32_t)(ebx);
    /* 97150: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 97153: movaps xmmword ptr [ecx + 0x56cc30], xmm1 */
    lf_store_ps((ecx + 0x56CC30u), &xm1);
    /* 9715A: movss dword ptr [ecx + 0x56cc50], xmm3 */
    U32((ecx + 0x56CC50u), 0) = xm3.u[0];
    /* 97162: mov ecx, edx */
    ecx = edx;
    /* 97164: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 97167: mov dword ptr [ecx + 0x467b20], 0x1c3e40 */
    U32((ecx + 0x467B20u), 0) = (uint32_t)(0x1C3E40u);
    /* 97171: mov dword ptr [ecx + 0x467b24], 0x1c4c10 */
    U32((ecx + 0x467B24u), 0) = (uint32_t)(0x1C4C10u);
    /* 9717B: mov dword ptr [ecx + 0x467b28], eax */
    U32((ecx + 0x467B28u), 0) = (uint32_t)(eax);
    /* 97181: jmp 0x97067 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_97067; }
L_97186: ;
    /* 97186: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 9718C: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 9718F: mov ebx, dword ptr [ebx + 0xb74] */
    ebx = U32((ebx + 0xB74u), 0);
    /* 97195: jmp 0x9712a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9712A; }
L_97197: ;
    /* 97197: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 9719D: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 971A0: mov ebx, dword ptr [ebx + 0xb70] */
    ebx = U32((ebx + 0xB70u), 0);
    /* 971A6: jmp 0x9712a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9712A; }
L_971A8: ;
    /* 971A8: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 971AE: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 971B1: mov ebx, dword ptr [ebx + 0xb78] */
    ebx = U32((ebx + 0xB78u), 0);
    /* 971B7: jmp 0x9712a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9712A; }
L_971BC: ;
    /* 971BC: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 971C2: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 971C5: mov ebx, dword ptr [ebx + 0xb7c] */
    ebx = U32((ebx + 0xB7Cu), 0);
    /* 971CB: jmp 0x9712a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9712A; }
L_971D0: ;
    /* 971D0: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 971D3: cmp byte ptr [ebx + 0x48], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x48u), 0), 0x0u, 0xFFu, 0x80u);
    /* 971D7: je 0x971ed */
    if (CC_E(fl)) goto L_971ED;
    /* 971D9: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 971DF: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 971E2: mov ebx, dword ptr [ebx + 0xbbc] */
    ebx = U32((ebx + 0xBBCu), 0);
    /* 971E8: jmp 0x9712a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9712A; }
L_971ED: ;
    /* 971ED: mov dword ptr [ecx + 0x56cc58], 0 */
    U32((ecx + 0x56CC58u), 0) = (uint32_t)(0x0u);
    /* 971F7: jmp 0x9704e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9704E; }
L_971FC: ;
    /* 971FC: movss xmm1, dword ptr [0x56ea74] */
    xm1.u[0] = U32(0x0056EA74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 97204: movss xmm2, dword ptr [0x56eb0c] */
    xm2.u[0] = U32(0x0056EB0Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 9720C: movss xmm3, dword ptr [0x56eaac] */
    xm3.u[0] = U32(0x0056EAACu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 97214: movss xmm4, dword ptr [0x56eaa8] */
    xm4.u[0] = U32(0x0056EAA8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 9721C: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 97222: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 97226: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 9722C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 97230: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 97233: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 97239: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 9723D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 97243: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 97247: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* 9724A: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* 9724D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 97251: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 97257: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 9725B: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 97261: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 97264: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 97268: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* 9726B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9726C: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 97272: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 97278: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 9727E: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 97284: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 97288: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
L_9728C: ;
    /* 9728C: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 9728F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97290: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 97294: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97295: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 97297: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 9729C: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 972A2: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 972A8: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 972AD: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 972B2: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 972B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 972B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 972B9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 972BA: mov esp, ebp */
    esp = ebp;
    /* 972BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 972BD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
