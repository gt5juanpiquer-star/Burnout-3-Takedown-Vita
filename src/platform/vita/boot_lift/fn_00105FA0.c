/* 0x00105FA0 — elevado automáticamente de 1008 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — pile-up.** `FUN_00105BD0` writes `veh+0x1534` AND `veh+0x1353` from the || (`FUN_00105BD0` @0x00105F95 → `FUN_0011AEF0` @0x0011B94D). Without it every */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00106390(void);
extern void fn_00106520(void);
extern void fn_00106660(void);
extern void fn_001AD840(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00105FA0(uint32_t esi)
{
    XB_COV(3016);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_105FA0: ;
    /* 105FA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105FA1: mov ebp, esp */
    ebp = esp;
    /* 105FA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 105FA6: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 105FA9: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105FB1: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 105FB7: mov edx, dword ptr [eax + 0x1920] */
    edx = U32((eax + 0x1920u), 0);
    /* 105FBD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 105FBF: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 105FC1: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 105FC7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 105FCA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105FCB: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 105FD1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 105FD7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105FDF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105FE0: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 105FE4: mov byte ptr [esp + 0x2c], cl */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(LO8(ecx));
    /* 105FE8: mov byte ptr [esp + 0x2d], cl */
    P_U8((esp + 0x2Du), 0) = (uint8_t)(LO8(ecx));
    /* 105FEC: mov byte ptr [esp + 0x2e], cl */
    P_U8((esp + 0x2Eu), 0) = (uint8_t)(LO8(ecx));
    /* 105FF0: jne 0x10614e */
    if (CC_NE(fl)) goto L_10614E;
    /* 105FF6: mov dl, byte ptr [eax + 0x27d9] */
    SET_LO8(edx, U8((eax + 0x27D9u), 0));
    /* 105FFC: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 105FFE: je 0x10613e */
    if (CC_E(fl)) goto L_10613E;
    /* 106004: mov dword ptr [esi + 0x1558], ecx */
    U32((esi + 0x1558u), 0) = (uint32_t)(ecx);
    /* 10600A: movss dword ptr [esi + 0x155c], xmm0 */
    U32((esi + 0x155Cu), 0) = xm0.u[0];
    /* 106012: cmp dword ptr [0x73a570], ecx */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 106018: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 10601C: jle 0x10623e */
    if (CC_LE(fl)) goto L_10623E;
    /* 106022: mov ebx, dword ptr [esi + 0x204] */
    ebx = U32((esi + 0x204u), 0);
    /* 106028: lea eax, [esi + 0x1560] */
    eax = (esi + 0x1560u);
    /* 10602E: mov dword ptr [esp + 0x1c], 0x739b78 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x739B78u);
    /* 106036: mov edi, 0x73a580 */
    edi = 0x73A580u;
    /* 10603B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 10603F: nop  */
L_106040: ;
    /* 106040: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 106042: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 106046: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106047: mov ecx, edi */
    ecx = edi;
    /* 106049: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x14u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10604C: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* 106050: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 106053: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 106057: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 10605A: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 10605D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 106060: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 106064: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 106067: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10606B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10606F: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 106073: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 106077: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 10607B: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 106081: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 106085: movss dword ptr [edx], xmm4 */
    U32((edx), 0) = xm4.u[0];
    /* 106089: mov ebx, dword ptr [esi + 0x204] */
    ebx = U32((esi + 0x204u), 0);
    /* 10608F: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 106092: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106093: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106094: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 106099: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 10609C: je 0x1060b3 */
    if (CC_E(fl)) goto L_1060B3;
    /* 10609E: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1060A4: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 1060A7: jbe 0x1060b3 */
    if (CC_BE(fl)) goto L_1060B3;
    /* 1060A9: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1060AD: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
L_1060B3: ;
    /* 1060B3: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1060B7: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1060BB: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 1060C1: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1060C4: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1060C8: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1060CC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1060CD: add edx, 0x1cc */
    edx = lf_add(&fl, edx, 0x1CCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1060D3: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1060D9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1060DB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1060DF: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1060E3: jl 0x106040 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_106040; }
L_1060E9: ;
    /* 1060E9: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1060ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1060EF: je 0x10623e */
    if (CC_E(fl)) goto L_10623E;
    /* 1060F5: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 1060FC: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 106102: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 106105: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 106108: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 10610E: mov eax, dword ptr [eax + 0x4acc] */
    eax = U32((eax + 0x4ACCu), 0);
    /* 106114: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 106117: imul edx, edx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10611D: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 106120: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106121: add edx, 0x739b78 */
    edx = lf_add(&fl, edx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 106127: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106128: mov byte ptr [esi + 0x217], al */
    U8((esi + 0x217u), 0) = (uint8_t)(LO8(eax));
    /* 10612E: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 106133: mov byte ptr [esi + 0x216], al */
    U8((esi + 0x216u), 0) = (uint8_t)(LO8(eax));
    /* 106139: jmp 0x106245 */
    goto L_106245;
L_10613E: ;
    /* 10613E: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 106140: mov byte ptr [esp + 0x2d], dl */
    P_U8((esp + 0x2Du), 0) = (uint8_t)(LO8(edx));
    /* 106144: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
    /* 106146: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 106149: jmp 0x106270 */
    goto L_106270;
L_10614E: ;
    /* 10614E: mov dword ptr [esi + 0x1558], ecx */
    U32((esi + 0x1558u), 0) = (uint32_t)(ecx);
    /* 106154: movss dword ptr [esi + 0x155c], xmm0 */
    U32((esi + 0x155Cu), 0) = xm0.u[0];
    /* 10615C: cmp dword ptr [0x73a570], ecx */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 106162: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 106166: jle 0x10623e */
    if (CC_LE(fl)) goto L_10623E;
    /* 10616C: mov ebx, dword ptr [esi + 0x204] */
    ebx = U32((esi + 0x204u), 0);
    /* 106172: lea ecx, [esi + 0x1560] */
    ecx = (esi + 0x1560u);
    /* 106178: mov dword ptr [esp + 0x18], 0x739b78 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x739B78u);
    /* 106180: mov edi, 0x73a580 */
    edi = 0x73A580u;
    /* 106185: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 106189: lea esp, [esp] */
    esp = (esp);
L_106190: ;
    /* 106190: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 106192: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 106196: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106197: mov ecx, edi */
    ecx = edi;
    /* 106199: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x14u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10619C: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* 1061A0: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1061A3: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1061A7: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1061AA: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1061AD: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1061B0: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1061B4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1061B7: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1061BB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1061BF: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1061C3: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1061C7: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1061CB: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1061D1: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1061D5: movss dword ptr [edx], xmm4 */
    U32((edx), 0) = xm4.u[0];
    /* 1061D9: mov ebx, dword ptr [esi + 0x204] */
    ebx = U32((esi + 0x204u), 0);
    /* 1061DF: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 1061E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1061E3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1061E4: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1061E9: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1061EC: je 0x106203 */
    if (CC_E(fl)) goto L_106203;
    /* 1061EE: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1061F4: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 1061F7: jbe 0x106203 */
    if (CC_BE(fl)) goto L_106203;
    /* 1061F9: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1061FD: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
L_106203: ;
    /* 106203: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 106207: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 10620B: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 106211: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 106214: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 106218: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 10621C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10621D: add edx, 0x1cc */
    edx = lf_add(&fl, edx, 0x1CCu, 0xFFFFFFFFu, 0x80000000u);
    /* 106223: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 106229: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10622B: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 10622F: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 106233: jl 0x106190 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_106190; }
    /* 106239: jmp 0x1060e9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1060E9; }
L_10623E: ;
    /* 10623E: mov byte ptr [esi + 0x216], 0xff */
    U8((esi + 0x216u), 0) = (uint8_t)(0xFFu);
L_106245: ;
    /* 106245: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10624B: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 10624F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106250: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 106254: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106255: call 0x106390 */
    xb_pila_sp = esp - 16;
    xb_xment[1] = xm1;      /* XB_XMENT: float oculto para fn_00106390 */
    eax = ((lfs_uint32_t_u_u_u)fn_00106390)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10625A: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 106260: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 106266: mov bl, byte ptr [esp + 0x2e] */
    SET_LO8(ebx, P_U8((esp + 0x2Eu), 0));
    /* 10626A: mov dl, byte ptr [esp + 0x2c] */
    SET_LO8(edx, P_U8((esp + 0x2Cu), 0));
    /* 10626E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_106270: ;
    /* 106270: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 106276: cmp byte ptr [eax + 0x1688], 0 */
    (void)lf_sub(&fl, U8((eax + 0x1688u), 0), 0x0u, 0xFFu, 0x80u);
    /* 10627D: je 0x106283 */
    if (CC_E(fl)) goto L_106283;
    /* 10627F: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 106281: jmp 0x106297 */
    goto L_106297;
L_106283: ;
    /* 106283: cmp byte ptr [eax + 0x245d], 0 */
    (void)lf_sub(&fl, U8((eax + 0x245Du), 0), 0x0u, 0xFFu, 0x80u);
    /* 10628A: jne 0x106295 */
    if (CC_NE(fl)) goto L_106295;
    /* 10628C: cmp byte ptr [eax + 0x1b93], 0 */
    (void)lf_sub(&fl, U8((eax + 0x1B93u), 0), 0x0u, 0xFFu, 0x80u);
    /* 106293: jne 0x106297 */
    if (CC_NE(fl)) goto L_106297;
L_106295: ;
    /* 106295: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_106297: ;
    /* 106297: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 106299: mov byte ptr [eax + 0x245d], 0 */
    U8((eax + 0x245Du), 0) = (uint8_t)(0x0u);
    /* 1062A0: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 1062A6: je 0x1062fb */
    if (CC_E(fl)) goto L_1062FB;
    /* 1062A8: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1062B0: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1062B3: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 1062B7: ucomiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 1062BA: movss dword ptr [eax + 0x2100], xmm3 */
    U32((eax + 0x2100u), 0) = xm3.u[0];
    /* 1062C2: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1062C3: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1062C6: jnp 0x1062cf */
    if (CC_NP(fl)) goto L_1062CF;
    /* 1062C8: mov eax, 1 */
    eax = 0x1u;
    /* 1062CD: jmp 0x1062d1 */
    goto L_1062D1;
L_1062CF: ;
    /* 1062CF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1062D1: ;
    /* 1062D1: mov ecx, dword ptr [esi + 0x1568] */
    ecx = U32((esi + 0x1568u), 0);
    /* 1062D7: mulss xmm0, dword ptr [0x3b1dec] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DECu, 0);
    /* 1062DF: movss xmm1, dword ptr [0x3844e8] */
    xm1.u[0] = U32(0x003844E8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1062E7: mov byte ptr [ecx + 0x2198], al */
    U8((ecx + 0x2198u), 0) = (uint8_t)(LO8(eax));
    /* 1062ED: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1062F1: movss dword ptr [esi + 0x1534], xmm0 */
    U32((esi + 0x1534u), 0) = xm0.u[0];
    /* 1062F9: jmp 0x106323 */
    goto L_106323;
L_1062FB: ;
    /* 1062FB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1062FE: movss xmm1, dword ptr [0x3844e8] */
    xm1.u[0] = U32(0x003844E8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 106306: movss dword ptr [eax + 0x2100], xmm0 */
    U32((eax + 0x2100u), 0) = xm0.u[0];
    /* 10630E: mov ecx, dword ptr [esi + 0x1568] */
    ecx = U32((esi + 0x1568u), 0);
    /* 106314: mov byte ptr [ecx + 0x2198], 1 */
    U8((ecx + 0x2198u), 0) = (uint8_t)(0x1u);
    /* 10631B: movss dword ptr [esi + 0x1534], xmm1 */
    U32((esi + 0x1534u), 0) = xm1.u[0];
L_106323: ;
    /* 106323: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 106329: mov cl, byte ptr [eax + 0x1688] */
    SET_LO8(ecx, U8((eax + 0x1688u), 0));
    /* 10632F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 106331: je 0x10633b */
    if (CC_E(fl)) goto L_10633B;
    /* 106333: movss dword ptr [esi + 0x1534], xmm1 */
    U32((esi + 0x1534u), 0) = xm1.u[0];
L_10633B: ;
    /* 10633B: mov al, byte ptr [esp + 0x2d] */
    SET_LO8(eax, P_U8((esp + 0x2Du), 0));
    /* 10633F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 106341: jne 0x10634a */
    if (CC_NE(fl)) goto L_10634A;
    /* 106343: or byte ptr [esi + 0x1353], 2 */
    U8((esi + 0x1353u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1353u), 0) | 0x2u, 0xFFu, 0x80u));
L_10634A: ;
    /* 10634A: mov al, byte ptr [esi + 0x1553] */
    SET_LO8(eax, U8((esi + 0x1553u), 0));
    /* 106350: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 106352: je 0x106361 */
    if (CC_E(fl)) goto L_106361;
    /* 106354: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 106356: je 0x106361 */
    if (CC_E(fl)) goto L_106361;
    /* 106358: mov byte ptr [esi + 0x1553], 0 */
    U8((esi + 0x1553u), 0) = (uint8_t)(0x0u);
    /* 10635F: jmp 0x10636c */
    goto L_10636C;
L_106361: ;
    /* 106361: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 106363: jne 0x10636c */
    if (CC_NE(fl)) goto L_10636C;
    /* 106365: or byte ptr [esi + 0x1353], 0x18 */
    U8((esi + 0x1353u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1353u), 0) | 0x18u, 0xFFu, 0x80u));
L_10636C: ;
    /* 10636C: cmp byte ptr [esi + 0x1550], dl */
    (void)lf_sub(&fl, U8((esi + 0x1550u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 106372: je 0x10638a */
    if (CC_E(fl)) goto L_10638A;
    /* 106374: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 106376: mov eax, esi */
    eax = esi;
    /* 106378: je 0x106385 */
    if (CC_E(fl)) goto L_106385;
    /* 10637A: call 0x106660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00106660)(eax);
    /* 10637F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 106380: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 106381: mov esp, ebp */
    esp = ebp;
    /* 106383: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 106384: ret  */
    goto Lret;
L_106385: ;
    /* 106385: call 0x106520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00106520)(eax);
L_10638A: ;
    /* 10638A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10638B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10638C: mov esp, ebp */
    esp = ebp;
    /* 10638E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10638F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
