/* 0x00089620 — elevado automáticamente de 1555 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_v)(void);
extern void fn_0008A3D0(void);
extern void fn_000ECF60(void);
extern void fn_000EDAC0(void);
typedef float (*lfs_float_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00089620(uint32_t a_s0)
{
    XB_COV(2133);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_89620: ;
    /* 89620: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89621: mov ebp, esp */
    ebp = esp;
    /* 89623: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 89626: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 89629: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8962A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8962B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8962C: call 0x8a3d0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_v)fn_0008A3D0)(); xm0.f[0] = xb_xm0_ret; }
    /* 89631: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 89637: movss xmm1, dword ptr [0x3eb3b4] */
    xm1.u[0] = U32(0x003EB3B4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8963F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 89642: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 89647: mov esi, dword ptr [0x56dc20] */
    esi = U32(0x0056DC20u, 0);
    /* 8964D: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 89653: mov ebx, dword ptr [0x56dc28] */
    ebx = U32(0x0056DC28u, 0);
    /* 89659: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 8965F: movaps xmm2, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm2, 0x0056DC30u);
    /* 89666: movss xmm3, dword ptr [0x56dc50] */
    xm3.u[0] = U32(0x0056DC50u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 8966E: movss dword ptr [0x467d4c], xmm1 */
    U32(0x00467D4Cu, 0) = xm1.u[0];
    /* 89676: movss xmm1, dword ptr [0x3b1efc] */
    xm1.u[0] = U32(0x003B1EFCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8967E: mov dword ptr [0x56cc9c], edx */
    U32(0x0056CC9Cu, 0) = (uint32_t)(edx);
    /* 89684: mov edx, dword ptr [0x56dc54] */
    edx = U32(0x0056DC54u, 0);
    /* 8968A: movss dword ptr [0x467d58], xmm1 */
    U32(0x00467D58u, 0) = xm1.u[0];
    /* 89692: movss dword ptr [0x467d64], xmm1 */
    U32(0x00467D64u, 0) = xm1.u[0];
    /* 8969A: movss dword ptr [0x467d70], xmm1 */
    U32(0x00467D70u, 0) = xm1.u[0];
    /* 896A2: movss dword ptr [0x467d7c], xmm1 */
    U32(0x00467D7Cu, 0) = xm1.u[0];
    /* 896AA: movss dword ptr [0x467d88], xmm1 */
    U32(0x00467D88u, 0) = xm1.u[0];
    /* 896B2: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 896BA: mov dword ptr [0x56cca4], edx */
    U32(0x0056CCA4u, 0) = (uint32_t)(edx);
    /* 896C0: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 896C6: movss dword ptr [0x467db0], xmm1 */
    U32(0x00467DB0u, 0) = xm1.u[0];
    /* 896CE: movss xmm1, dword ptr [0x3eb3b8] */
    xm1.u[0] = U32(0x003EB3B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 896D6: movss dword ptr [0x467dbc], xmm1 */
    U32(0x00467DBCu, 0) = xm1.u[0];
    /* 896DE: movss xmm1, dword ptr [0x3eb3c8] */
    xm1.u[0] = U32(0x003EB3C8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 896E6: mov dword ptr [0x56ccac], edx */
    U32(0x0056CCACu, 0) = (uint32_t)(edx);
    /* 896EC: movss dword ptr [0x467db8], xmm1 */
    U32(0x00467DB8u, 0) = xm1.u[0];
    /* 896F4: movss xmm1, dword ptr [0x3eb3bc] */
    xm1.u[0] = U32(0x003EB3BCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 896FC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 89702: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 89706: mov dword ptr [0x56cc90], edx */
    U32(0x0056CC90u, 0) = (uint32_t)(edx);
    /* 8970C: movss dword ptr [0x467dc8], xmm1 */
    U32(0x00467DC8u, 0) = xm1.u[0];
    /* 89714: movss xmm1, dword ptr [0x3eb3cc] */
    xm1.u[0] = U32(0x003EB3CCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8971C: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 89722: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 89726: mov dword ptr [0x56cc94], edx */
    U32(0x0056CC94u, 0) = (uint32_t)(edx);
    /* 8972C: mov edx, dword ptr [0x56dc40] */
    edx = U32(0x0056DC40u, 0);
    /* 89732: movss dword ptr [0x467dc4], xmm1 */
    U32(0x00467DC4u, 0) = xm1.u[0];
    /* 8973A: movss xmm1, dword ptr [0x3eb3c0] */
    xm1.u[0] = U32(0x003EB3C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 89742: movss dword ptr [0x467dd4], xmm1 */
    U32(0x00467DD4u, 0) = xm1.u[0];
    /* 8974A: movss xmm1, dword ptr [0x3eb3d0] */
    xm1.u[0] = U32(0x003EB3D0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 89752: mov dword ptr [0x56cce0], edx */
    U32(0x0056CCE0u, 0) = (uint32_t)(edx);
    /* 89758: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 8975E: movss dword ptr [0x467dd0], xmm1 */
    U32(0x00467DD0u, 0) = xm1.u[0];
    /* 89766: movss xmm1, dword ptr [0x3eb3c4] */
    xm1.u[0] = U32(0x003EB3C4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8976E: mov dword ptr [0x56cce4], edx */
    U32(0x0056CCE4u, 0) = (uint32_t)(edx);
    /* 89774: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 8977A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8977B: movss dword ptr [0x467de0], xmm1 */
    U32(0x00467DE0u, 0) = xm1.u[0];
    /* 89783: movss xmm1, dword ptr [0x3eb3d4] */
    xm1.u[0] = U32(0x003EB3D4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8978B: mov dword ptr [0x56dbd8], eax */
    U32(0x0056DBD8u, 0) = (uint32_t)(eax);
    /* 89790: mov eax, dword ptr [0x56dc2c] */
    eax = U32(0x0056DC2Cu, 0);
    /* 89795: mov dword ptr [0x56ccec], edx */
    U32(0x0056CCECu, 0) = (uint32_t)(edx);
    /* 8979B: mov edx, dword ptr [0x56dc54] */
    edx = U32(0x0056DC54u, 0);
    /* 897A1: movss dword ptr [0x467ddc], xmm1 */
    U32(0x00467DDCu, 0) = xm1.u[0];
    /* 897A9: movaps xmm1, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm1, 0x0056DC10u);
    /* 897B0: movss dword ptr [0x467d40], xmm0 */
    U32(0x00467D40u, 0) = xm0.u[0];
    /* 897B8: movss dword ptr [0x467dac], xmm0 */
    U32(0x00467DACu, 0) = xm0.u[0];
    /* 897C0: movaps xmmword ptr [0x56cc60], xmm1 */
    lf_store_ps(0x0056CC60u, &xm1);
    /* 897C7: mov dword ptr [0x56cc70], esi */
    U32(0x0056CC70u, 0) = (uint32_t)(esi);
    /* 897CD: mov dword ptr [0x56cc74], edi */
    U32(0x0056CC74u, 0) = (uint32_t)(edi);
    /* 897D3: mov dword ptr [0x56cc78], ebx */
    U32(0x0056CC78u, 0) = (uint32_t)(ebx);
    /* 897D9: mov dword ptr [0x56cc7c], eax */
    U32(0x0056CC7Cu, 0) = (uint32_t)(eax);
    /* 897DE: movaps xmmword ptr [0x56cc80], xmm2 */
    lf_store_ps(0x0056CC80u, &xm2);
    /* 897E5: mov dword ptr [0x56cc98], ecx */
    U32(0x0056CC98u, 0) = (uint32_t)(ecx);
    /* 897EB: movss dword ptr [0x56cca0], xmm3 */
    U32(0x0056CCA0u, 0) = xm3.u[0];
    /* 897F3: mov dword ptr [0x56cca8], 0 */
    U32(0x0056CCA8u, 0) = (uint32_t)(0x0u);
    /* 897FD: movaps xmmword ptr [0x56ccb0], xmm1 */
    lf_store_ps(0x0056CCB0u, &xm1);
    /* 89804: mov dword ptr [0x56ccc0], esi */
    U32(0x0056CCC0u, 0) = (uint32_t)(esi);
    /* 8980A: mov dword ptr [0x56ccc4], edi */
    U32(0x0056CCC4u, 0) = (uint32_t)(edi);
    /* 89810: mov dword ptr [0x56ccc8], ebx */
    U32(0x0056CCC8u, 0) = (uint32_t)(ebx);
    /* 89816: mov dword ptr [0x56cccc], eax */
    U32(0x0056CCCCu, 0) = (uint32_t)(eax);
    /* 8981B: movaps xmmword ptr [0x56ccd0], xmm2 */
    lf_store_ps(0x0056CCD0u, &xm2);
    /* 89822: mov dword ptr [0x56cce8], ecx */
    U32(0x0056CCE8u, 0) = (uint32_t)(ecx);
    /* 89828: movss dword ptr [0x56ccf0], xmm3 */
    U32(0x0056CCF0u, 0) = xm3.u[0];
    /* 89830: mov dword ptr [0x56ccf4], edx */
    U32(0x0056CCF4u, 0) = (uint32_t)(edx);
    /* 89836: mov edx, dword ptr [0x56dc58] */
    edx = U32(0x0056DC58u, 0);
    /* 8983C: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 89844: mov dword ptr [0x56ccf8], edx */
    U32(0x0056CCF8u, 0) = (uint32_t)(edx);
    /* 8984A: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 89850: mov dword ptr [0x56ccfc], edx */
    U32(0x0056CCFCu, 0) = (uint32_t)(edx);
    /* 89856: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8985C: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8985F: mov edx, dword ptr [edx + 0x91c] */
    edx = U32((edx + 0x91Cu), 0);
    /* 89865: mov dword ptr [0x56ccf8], edx */
    U32(0x0056CCF8u, 0) = (uint32_t)(edx);
    /* 8986B: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 89871: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 89875: mov dword ptr [0x56cce0], edx */
    U32(0x0056CCE0u, 0) = (uint32_t)(edx);
    /* 8987B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 89881: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 89885: mov dword ptr [0x56cce4], edx */
    U32(0x0056CCE4u, 0) = (uint32_t)(edx);
    /* 8988B: mov edx, dword ptr [0x56ccf8] */
    edx = U32(0x0056CCF8u, 0);
    /* 89891: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 89893: je 0x898b3 */
    if (CC_E(fl)) goto L_898B3;
    /* 89895: mov dword ptr [0x467b38], 0x1c3b10 */
    U32(0x00467B38u, 0) = (uint32_t)(0x1C3B10u);
    /* 8989F: mov dword ptr [0x467b40], 0x56ccb0 */
    U32(0x00467B40u, 0) = (uint32_t)(0x56CCB0u);
    /* 898A9: mov dword ptr [0x467b3c], 0x1c4b10 */
    U32(0x00467B3Cu, 0) = (uint32_t)(0x1C4B10u);
L_898B3: ;
    /* 898B3: mov edx, dword ptr [0x56dc40] */
    edx = U32(0x0056DC40u, 0);
    /* 898B9: mov dword ptr [0x56cd30], edx */
    U32(0x0056CD30u, 0) = (uint32_t)(edx);
    /* 898BF: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 898C5: mov dword ptr [0x56cd34], edx */
    U32(0x0056CD34u, 0) = (uint32_t)(edx);
    /* 898CB: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 898D1: mov dword ptr [0x56cd3c], edx */
    U32(0x0056CD3Cu, 0) = (uint32_t)(edx);
    /* 898D7: mov edx, dword ptr [0x56dc54] */
    edx = U32(0x0056DC54u, 0);
    /* 898DD: mov dword ptr [0x56cd44], edx */
    U32(0x0056CD44u, 0) = (uint32_t)(edx);
    /* 898E3: mov edx, dword ptr [0x56dc58] */
    edx = U32(0x0056DC58u, 0);
    /* 898E9: mov dword ptr [0x56cd48], edx */
    U32(0x0056CD48u, 0) = (uint32_t)(edx);
    /* 898EF: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 898F5: mov dword ptr [0x56cd4c], edx */
    U32(0x0056CD4Cu, 0) = (uint32_t)(edx);
    /* 898FB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 89901: movaps xmmword ptr [0x56cd00], xmm1 */
    lf_store_ps(0x0056CD00u, &xm1);
    /* 89908: mov dword ptr [0x56cd10], esi */
    U32(0x0056CD10u, 0) = (uint32_t)(esi);
    /* 8990E: mov dword ptr [0x56cd14], edi */
    U32(0x0056CD14u, 0) = (uint32_t)(edi);
    /* 89914: mov dword ptr [0x56cd18], ebx */
    U32(0x0056CD18u, 0) = (uint32_t)(ebx);
    /* 8991A: mov dword ptr [0x56cd1c], eax */
    U32(0x0056CD1Cu, 0) = (uint32_t)(eax);
    /* 8991F: movaps xmmword ptr [0x56cd20], xmm2 */
    lf_store_ps(0x0056CD20u, &xm2);
    /* 89926: mov dword ptr [0x56cd38], ecx */
    U32(0x0056CD38u, 0) = (uint32_t)(ecx);
    /* 8992C: movss dword ptr [0x56cd40], xmm3 */
    U32(0x0056CD40u, 0) = xm3.u[0];
    /* 89934: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 89937: mov edx, dword ptr [edx + 0x920] */
    edx = U32((edx + 0x920u), 0);
    /* 8993D: mov dword ptr [0x56cd48], edx */
    U32(0x0056CD48u, 0) = (uint32_t)(edx);
    /* 89943: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 89949: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 8994D: mov dword ptr [0x56cd30], edx */
    U32(0x0056CD30u, 0) = (uint32_t)(edx);
    /* 89953: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 89959: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 8995D: mov dword ptr [0x56cd34], edx */
    U32(0x0056CD34u, 0) = (uint32_t)(edx);
    /* 89963: mov edx, dword ptr [0x56cd48] */
    edx = U32(0x0056CD48u, 0);
    /* 89969: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8996B: je 0x8998b */
    if (CC_E(fl)) goto L_8998B;
    /* 8996D: mov dword ptr [0x467b44], 0x1c3b10 */
    U32(0x00467B44u, 0) = (uint32_t)(0x1C3B10u);
    /* 89977: mov dword ptr [0x467b4c], 0x56cd00 */
    U32(0x00467B4Cu, 0) = (uint32_t)(0x56CD00u);
    /* 89981: mov dword ptr [0x467b48], 0x1c4b10 */
    U32(0x00467B48u, 0) = (uint32_t)(0x1C4B10u);
L_8998B: ;
    /* 8998B: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 89991: mov dword ptr [0x56cd6c], eax */
    U32(0x0056CD6Cu, 0) = (uint32_t)(eax);
    /* 89996: mov eax, dword ptr [0x56dc40] */
    eax = U32(0x0056DC40u, 0);
    /* 8999B: mov dword ptr [0x56cd80], eax */
    U32(0x0056CD80u, 0) = (uint32_t)(eax);
    /* 899A0: mov eax, dword ptr [0x56dc4c] */
    eax = U32(0x0056DC4Cu, 0);
    /* 899A5: mov dword ptr [0x56cd88], ecx */
    U32(0x0056CD88u, 0) = (uint32_t)(ecx);
    /* 899AB: mov ecx, dword ptr [0x56dc54] */
    ecx = U32(0x0056DC54u, 0);
    /* 899B1: mov dword ptr [0x56cd84], edx */
    U32(0x0056CD84u, 0) = (uint32_t)(edx);
    /* 899B7: mov edx, dword ptr [0x56dc58] */
    edx = U32(0x0056DC58u, 0);
    /* 899BD: mov dword ptr [0x56cd8c], eax */
    U32(0x0056CD8Cu, 0) = (uint32_t)(eax);
    /* 899C2: mov eax, dword ptr [0x56dc5c] */
    eax = U32(0x0056DC5Cu, 0);
    /* 899C7: mov dword ptr [0x56cd94], ecx */
    U32(0x0056CD94u, 0) = (uint32_t)(ecx);
    /* 899CD: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 899D3: mov dword ptr [0x56cd98], edx */
    U32(0x0056CD98u, 0) = (uint32_t)(edx);
    /* 899D9: movaps xmmword ptr [0x56cd50], xmm1 */
    lf_store_ps(0x0056CD50u, &xm1);
    /* 899E0: mov dword ptr [0x56cd60], esi */
    U32(0x0056CD60u, 0) = (uint32_t)(esi);
    /* 899E6: mov dword ptr [0x56cd64], edi */
    U32(0x0056CD64u, 0) = (uint32_t)(edi);
    /* 899EC: mov dword ptr [0x56cd68], ebx */
    U32(0x0056CD68u, 0) = (uint32_t)(ebx);
    /* 899F2: movaps xmmword ptr [0x56cd70], xmm2 */
    lf_store_ps(0x0056CD70u, &xm2);
    /* 899F9: movss dword ptr [0x56cd90], xmm3 */
    U32(0x0056CD90u, 0) = xm3.u[0];
    /* 89A01: mov dword ptr [0x56cd9c], eax */
    U32(0x0056CD9Cu, 0) = (uint32_t)(eax);
    /* 89A06: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 89A09: mov eax, dword ptr [edx + 0x924] */
    eax = U32((edx + 0x924u), 0);
    /* 89A0F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 89A11: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 89A17: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 89A1B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 89A21: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 89A25: mov dword ptr [0x56cd98], eax */
    U32(0x0056CD98u, 0) = (uint32_t)(eax);
    /* 89A2A: mov dword ptr [0x56cd80], ecx */
    U32(0x0056CD80u, 0) = (uint32_t)(ecx);
    /* 89A30: mov dword ptr [0x56cd84], edx */
    U32(0x0056CD84u, 0) = (uint32_t)(edx);
    /* 89A36: je 0x89a56 */
    if (CC_E(fl)) goto L_89A56;
    /* 89A38: mov dword ptr [0x467b50], 0x1c3b10 */
    U32(0x00467B50u, 0) = (uint32_t)(0x1C3B10u);
    /* 89A42: mov dword ptr [0x467b58], 0x56cd50 */
    U32(0x00467B58u, 0) = (uint32_t)(0x56CD50u);
    /* 89A4C: mov dword ptr [0x467b54], 0x1c4b10 */
    U32(0x00467B54u, 0) = (uint32_t)(0x1C4B10u);
L_89A56: ;
    /* 89A56: mov edx, dword ptr [0x56dbd8] */
    edx = U32(0x0056DBD8u, 0);
    /* 89A5C: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 89A5F: jle 0x89b6e */
    if (CC_LE(fl)) goto L_89B6E;
    /* 89A65: movaps xmm4, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm4, 0x00557DC0u);
    /* 89A6C: movss xmm5, dword ptr [0x3b1b1c] */
    xm5.u[0] = U32(0x003B1B1Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 89A74: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89A75: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 89A7B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 89A81: mov ecx, 0x467b64 */
    ecx = 0x467B64u;
    /* 89A86: mov dword ptr [esp + 0x18], 0x3924e4 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x3924E4u);
    /* 89A8E: mov eax, 0x56cdb8 */
    eax = 0x56CDB8u;
    /* 89A93: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 89A97: jmp 0x89ab0 */
    goto L_89AB0;
L_89A99: ;
    /* 89A99: mov ebx, dword ptr [0x56dc28] */
    ebx = U32(0x0056DC28u, 0);
    /* 89A9F: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 89AA5: jmp 0x89ab0 */
    goto L_89AB0;
L_89AB0: ;
    /* 89AB0: mov dword ptr [eax - 4], edi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 89AB3: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 89AB9: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 89ABC: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 89AC2: movaps xmmword ptr [eax - 0x18], xmm1 */
    lf_store_ps((eax + 0xFFFFFFE8u), &xm1);
    /* 89AC6: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 89AC8: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 89ACE: mov dword ptr [eax - 8], esi */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 89AD1: movaps xmmword ptr [eax + 8], xmm2 */
    lf_store_ps((eax + 0x8u), &xm2);
    /* 89AD5: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 89AD8: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 89ADE: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 89AE1: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 89AE7: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* 89AEA: mov edi, dword ptr [0x56dc4c] */
    edi = U32(0x0056DC4Cu, 0);
    /* 89AF0: lea edx, [eax - 0x18] */
    edx = (eax + 0xFFFFFFE8u);
    /* 89AF3: mov dword ptr [eax + 0x24], edi */
    U32((eax + 0x24u), 0) = (uint32_t)(edi);
    /* 89AF6: mov edi, dword ptr [0x56dc54] */
    edi = U32(0x0056DC54u, 0);
    /* 89AFC: mov dword ptr [eax + 0x2c], edi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edi);
    /* 89AFF: mov edi, dword ptr [0x56dc58] */
    edi = U32(0x0056DC58u, 0);
    /* 89B05: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 89B08: mov edi, dword ptr [0x56dc5c] */
    edi = U32(0x0056DC5Cu, 0);
    /* 89B0E: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 89B11: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 89B15: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 89B17: movss dword ptr [eax + 0x28], xmm3 */
    U32((eax + 0x28u), 0) = xm3.u[0];
    /* 89B1C: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 89B1F: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* 89B22: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 89B25: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 89B29: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 89B2B: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 89B2F: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 89B32: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 89B36: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 89B39: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 89B3C: movss dword ptr [eax + 0x28], xmm5 */
    U32((eax + 0x28u), 0) = xm5.u[0];
    /* 89B41: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 89B45: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 89B49: movaps xmmword ptr [eax + 8], xmm4 */
    lf_store_ps((eax + 0x8u), &xm4);
    /* 89B4D: mov dword ptr [ecx - 8], 0x1c3e40 */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
    /* 89B54: mov dword ptr [ecx - 4], 0x1c4c10 */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C4C10u);
    /* 89B5B: add eax, 0x190 */
    eax = lf_add(&fl, eax, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 89B60: add ecx, 0x3c */
    ecx = lf_add(&fl, ecx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 89B63: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89B64: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 89B68: jne 0x89a99 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_89A99; }
L_89B6E: ;
    /* 89B6E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 89B71: movss xmm1, dword ptr [0x56c984] */
    xm1.u[0] = U32(0x0056C984u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 89B79: movss xmm2, dword ptr [0x56c95c] */
    xm2.u[0] = U32(0x0056C95Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 89B81: movss xmm3, dword ptr [0x56c930] */
    xm3.u[0] = U32(0x0056C930u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 89B89: movss xmm4, dword ptr [0x56c97c] */
    xm4.u[0] = U32(0x0056C97Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 89B91: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 89B97: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 89B9B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 89B9E: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 89BA4: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 89BA8: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 89BAB: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 89BB1: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 89BB5: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 89BBB: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 89BBF: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 89BC2: push 0x467af8 */
    esp -= 4;
    P_U32(esp, 0) = 0x467AF8u;
    /* 89BC7: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 89BCA: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 89BD0: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 89BD4: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 89BDA: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 89BDE: push 0x56dbd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x56DBD0u;
    /* 89BE3: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 89BE6: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 89BE9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 89BEB: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 89BEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89BF0: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 89BF4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89BF5: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 89BFA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 89BFC: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 89C00: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 89C06: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 89C0C: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 89C12: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 89C18: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 89C1E: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 89C24: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 89C29: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 89C2E: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 89C33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 89C34: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 89C35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 89C36: mov esp, ebp */
    esp = ebp;
    /* 89C38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 89C39: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
