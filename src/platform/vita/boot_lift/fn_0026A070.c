/* 0x0026A070 — elevado automáticamente de 1570 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0026A070(void)
{
    XB_COV(6927);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_26A070: ;
    /* 26A070: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26A071: mov ebp, esp */
    ebp = esp;
    /* 26A073: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 26A076: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 26A079: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 26A07C: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 26A084: movss xmm0, dword ptr [0x3b1e50] */
    xm0.u[0] = U32(0x003B1E50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A08C: movss xmm3, dword ptr [0x3b255c] */
    xm3.u[0] = U32(0x003B255Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 26A094: movss xmm2, dword ptr [0x3b244c] */
    xm2.u[0] = U32(0x003B244Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A09C: movss xmm5, dword ptr [0x35c280] */
    xm5.u[0] = U32(0x0035C280u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 26A0A4: movss xmm6, dword ptr [0x3b2314] */
    xm6.u[0] = U32(0x003B2314u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 26A0AC: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 26A0B1: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 26A0B4: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 26A0B9: movss xmm0, dword ptr [0x3b24f0] */
    xm0.u[0] = U32(0x003B24F0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A0C1: mov dword ptr [0x557a70], eax */
    U32(0x00557A70u, 0) = (uint32_t)(eax);
    /* 26A0C6: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 26A0CC: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 26A0D0: mov dword ptr [0x557a74], ecx */
    U32(0x00557A74u, 0) = (uint32_t)(ecx);
    /* 26A0D6: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 26A0D9: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 26A0DF: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 26A0E3: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A0E9: movss xmm0, dword ptr [0x3b2348] */
    xm0.u[0] = U32(0x003B2348u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A0F1: mov dword ptr [0x557a78], edx */
    U32(0x00557A78u, 0) = (uint32_t)(edx);
    /* 26A0F7: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 26A0FD: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 26A101: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A107: mov dword ptr [0x557a7c], eax */
    U32(0x00557A7Cu, 0) = (uint32_t)(eax);
    /* 26A10C: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 26A110: movss dword ptr [esp + 4], xmm3 */
    P_U32((esp + 0x4u), 0) = xm3.u[0];
    /* 26A116: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 26A11A: mov dword ptr [0x557a80], ecx */
    U32(0x00557A80u, 0) = (uint32_t)(ecx);
    /* 26A120: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 26A124: mov dword ptr [0x557a84], edx */
    U32(0x00557A84u, 0) = (uint32_t)(edx);
    /* 26A12A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A130: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 26A135: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 26A138: mov dword ptr [0x557a88], eax */
    U32(0x00557A88u, 0) = (uint32_t)(eax);
    /* 26A13D: mov dword ptr [0x557a8c], ecx */
    U32(0x00557A8Cu, 0) = (uint32_t)(ecx);
    /* 26A143: mov dword ptr [0x557a90], edx */
    U32(0x00557A90u, 0) = (uint32_t)(edx);
    /* 26A149: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 26A14D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A153: movss xmm0, dword ptr [0x3b2628] */
    xm0.u[0] = U32(0x003B2628u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A15B: movss dword ptr [esp + 4], xmm3 */
    P_U32((esp + 0x4u), 0) = xm3.u[0];
    /* 26A161: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 26A165: movss dword ptr [esp + 8], xmm5 */
    P_U32((esp + 0x8u), 0) = xm5.u[0];
    /* 26A16B: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 26A16F: mov dword ptr [0x557a94], eax */
    U32(0x00557A94u, 0) = (uint32_t)(eax);
    /* 26A174: mov dword ptr [0x557a98], ecx */
    U32(0x00557A98u, 0) = (uint32_t)(ecx);
    /* 26A17A: movss dword ptr [esp], xmm5 */
    U32((esp), 0) = xm5.u[0];
    /* 26A17F: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 26A182: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 26A187: movss xmm0, dword ptr [0x3b2624] */
    xm0.u[0] = U32(0x003B2624u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A18F: mov dword ptr [0x557a9c], edx */
    U32(0x00557A9Cu, 0) = (uint32_t)(edx);
    /* 26A195: movss dword ptr [esp + 4], xmm3 */
    P_U32((esp + 0x4u), 0) = xm3.u[0];
    /* 26A19B: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 26A19F: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 26A1A5: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 26A1A9: movss xmm2, dword ptr [0x3b1ff0] */
    xm2.u[0] = U32(0x003B1FF0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A1B1: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A1B7: movss xmm0, dword ptr [0x3b2620] */
    xm0.u[0] = U32(0x003B2620u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A1BF: mov dword ptr [0x557aa4], ecx */
    U32(0x00557AA4u, 0) = (uint32_t)(ecx);
    /* 26A1C5: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 26A1C8: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 26A1CD: movss xmm0, dword ptr [0x3b24fc] */
    xm0.u[0] = U32(0x003B24FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A1D5: mov dword ptr [0x557aa0], eax */
    U32(0x00557AA0u, 0) = (uint32_t)(eax);
    /* 26A1DA: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 26A1DE: mov dword ptr [0x557aa8], edx */
    U32(0x00557AA8u, 0) = (uint32_t)(edx);
    /* 26A1E4: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 26A1EA: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 26A1EE: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 26A1F4: movss xmm0, dword ptr [0x3869a0] */
    xm0.u[0] = U32(0x003869A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A1FC: mov dword ptr [0x557aac], eax */
    U32(0x00557AACu, 0) = (uint32_t)(eax);
    /* 26A201: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 26A205: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* 26A20B: mov dword ptr [0x557ab0], ecx */
    U32(0x00557AB0u, 0) = (uint32_t)(ecx);
    /* 26A211: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 26A215: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A21B: movss xmm0, dword ptr [0x3b261c] */
    xm0.u[0] = U32(0x003B261Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A223: mov dword ptr [0x557ab4], edx */
    U32(0x00557AB4u, 0) = (uint32_t)(edx);
    /* 26A229: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 26A22C: mov dword ptr [0x557ab8], eax */
    U32(0x00557AB8u, 0) = (uint32_t)(eax);
    /* 26A231: mov dword ptr [0x557abc], ecx */
    U32(0x00557ABCu, 0) = (uint32_t)(ecx);
    /* 26A237: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A23D: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 26A241: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 26A245: movss xmm7, dword ptr [0x3b1e7c] */
    xm7.u[0] = U32(0x003B1E7Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26A24D: mov dword ptr [0x557ac0], edx */
    U32(0x00557AC0u, 0) = (uint32_t)(edx);
    /* 26A253: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 26A257: movss dword ptr [esp], xmm7 */
    U32((esp), 0) = xm7.u[0];
    /* 26A25C: movss xmm7, dword ptr [0x3a35f0] */
    xm7.u[0] = U32(0x003A35F0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26A264: mov dword ptr [0x557ac4], eax */
    U32(0x00557AC4u, 0) = (uint32_t)(eax);
    /* 26A269: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 26A26C: mov dword ptr [0x557ac8], ecx */
    U32(0x00557AC8u, 0) = (uint32_t)(ecx);
    /* 26A272: mov dword ptr [0x557acc], edx */
    U32(0x00557ACCu, 0) = (uint32_t)(edx);
    /* 26A278: movss dword ptr [esp + 4], xmm5 */
    P_U32((esp + 0x4u), 0) = xm5.u[0];
    /* 26A27E: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 26A282: movss xmm5, dword ptr [0x3b1ff4] */
    xm5.u[0] = U32(0x003B1FF4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 26A28A: mov dword ptr [0x557ad0], eax */
    U32(0x00557AD0u, 0) = (uint32_t)(eax);
    /* 26A28F: mov dword ptr [0x557ad4], ecx */
    U32(0x00557AD4u, 0) = (uint32_t)(ecx);
    /* 26A295: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 26A29A: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 26A29D: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A2A3: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 26A2A7: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 26A2AD: movss xmm7, dword ptr [0x3b2618] */
    xm7.u[0] = U32(0x003B2618u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26A2B5: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A2BB: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 26A2BF: movss dword ptr [esp + 0xc], xmm7 */
    P_U32((esp + 0xCu), 0) = xm7.u[0];
    /* 26A2C5: movss xmm7, dword ptr [0x3b2614] */
    xm7.u[0] = U32(0x003B2614u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26A2CD: mov dword ptr [0x557ad8], edx */
    U32(0x00557AD8u, 0) = (uint32_t)(edx);
    /* 26A2D3: mov dword ptr [0x557adc], eax */
    U32(0x00557ADCu, 0) = (uint32_t)(eax);
    /* 26A2D8: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 26A2DC: mov dword ptr [0x557ae0], ecx */
    U32(0x00557AE0u, 0) = (uint32_t)(ecx);
    /* 26A2E2: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 26A2E6: movss dword ptr [esp], xmm7 */
    U32((esp), 0) = xm7.u[0];
    /* 26A2EB: movss xmm7, dword ptr [0x3b2610] */
    xm7.u[0] = U32(0x003B2610u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26A2F3: movss dword ptr [esp + 4], xmm5 */
    P_U32((esp + 0x4u), 0) = xm5.u[0];
    /* 26A2F9: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 26A2FD: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 26A303: mov dword ptr [0x557ae4], edx */
    U32(0x00557AE4u, 0) = (uint32_t)(edx);
    /* 26A309: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 26A30C: mov dword ptr [0x557ae8], eax */
    U32(0x00557AE8u, 0) = (uint32_t)(eax);
    /* 26A311: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 26A315: mov dword ptr [0x557aec], ecx */
    U32(0x00557AECu, 0) = (uint32_t)(ecx);
    /* 26A31B: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 26A321: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 26A325: movss xmm7, dword ptr [0x3869a0] */
    xm7.u[0] = U32(0x003869A0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26A32D: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 26A333: mov dword ptr [0x557af0], edx */
    U32(0x00557AF0u, 0) = (uint32_t)(edx);
    /* 26A339: mov dword ptr [0x557af4], eax */
    U32(0x00557AF4u, 0) = (uint32_t)(eax);
    /* 26A33E: mov dword ptr [0x557af8], ecx */
    U32(0x00557AF8u, 0) = (uint32_t)(ecx);
    /* 26A344: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 26A348: movss dword ptr [esp], xmm7 */
    U32((esp), 0) = xm7.u[0];
    /* 26A34D: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 26A350: movss xmm7, dword ptr [0x3b260c] */
    xm7.u[0] = U32(0x003B260Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26A358: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* 26A35E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 26A362: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 26A367: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 26A36D: movss xmm2, dword ptr [0x3b2608] */
    xm2.u[0] = U32(0x003B2608u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A375: mov dword ptr [0x557afc], edx */
    U32(0x00557AFCu, 0) = (uint32_t)(edx);
    /* 26A37B: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 26A381: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 26A385: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* 26A38B: mov dword ptr [0x557b00], eax */
    U32(0x00557B00u, 0) = (uint32_t)(eax);
    /* 26A390: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 26A394: mov dword ptr [0x557b04], ecx */
    U32(0x00557B04u, 0) = (uint32_t)(ecx);
    /* 26A39A: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 26A39D: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A3A3: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 26A3A8: movss xmm2, dword ptr [0x3b2604] */
    xm2.u[0] = U32(0x003B2604u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A3B0: mov dword ptr [0x557b08], edx */
    U32(0x00557B08u, 0) = (uint32_t)(edx);
    /* 26A3B6: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 26A3BA: mov dword ptr [0x557b0c], eax */
    U32(0x00557B0Cu, 0) = (uint32_t)(eax);
    /* 26A3BF: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 26A3C3: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A3C9: mov dword ptr [0x557b10], ecx */
    U32(0x00557B10u, 0) = (uint32_t)(ecx);
    /* 26A3CF: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 26A3D3: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 26A3D9: movss xmm2, dword ptr [0x3b2600] */
    xm2.u[0] = U32(0x003B2600u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A3E1: mov dword ptr [0x557b14], edx */
    U32(0x00557B14u, 0) = (uint32_t)(edx);
    /* 26A3E7: mov dword ptr [0x557b18], eax */
    U32(0x00557B18u, 0) = (uint32_t)(eax);
    /* 26A3EC: mov dword ptr [0x557b1c], ecx */
    U32(0x00557B1Cu, 0) = (uint32_t)(ecx);
    /* 26A3F2: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 26A3F8: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 26A3FB: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 26A3FF: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 26A403: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 26A409: movss xmm2, dword ptr [0x3b25fc] */
    xm2.u[0] = U32(0x003B25FCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A411: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 26A416: movss xmm2, dword ptr [0x3b25f8] */
    xm2.u[0] = U32(0x003B25F8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A41E: mov dword ptr [0x557b20], edx */
    U32(0x00557B20u, 0) = (uint32_t)(edx);
    /* 26A424: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 26A428: mov dword ptr [0x557b24], eax */
    U32(0x00557B24u, 0) = (uint32_t)(eax);
    /* 26A42D: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 26A430: mov dword ptr [0x557b28], ecx */
    U32(0x00557B28u, 0) = (uint32_t)(ecx);
    /* 26A436: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 26A43C: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 26A440: movss xmm2, dword ptr [0x3b25f4] */
    xm2.u[0] = U32(0x003B25F4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A448: mov dword ptr [0x557b2c], edx */
    U32(0x00557B2Cu, 0) = (uint32_t)(edx);
    /* 26A44E: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 26A454: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 26A458: movss xmm2, dword ptr [0x3b25f0] */
    xm2.u[0] = U32(0x003B25F0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A460: mov dword ptr [0x557b30], eax */
    U32(0x00557B30u, 0) = (uint32_t)(eax);
    /* 26A465: mov dword ptr [0x557b34], ecx */
    U32(0x00557B34u, 0) = (uint32_t)(ecx);
    /* 26A46B: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 26A471: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 26A475: movss xmm2, dword ptr [0x3b25ec] */
    xm2.u[0] = U32(0x003B25ECu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A47D: mov dword ptr [0x557b38], edx */
    U32(0x00557B38u, 0) = (uint32_t)(edx);
    /* 26A483: mov dword ptr [0x557b3c], eax */
    U32(0x00557B3Cu, 0) = (uint32_t)(eax);
    /* 26A488: movss dword ptr [esp], xmm5 */
    U32((esp), 0) = xm5.u[0];
    /* 26A48D: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 26A490: mov dword ptr [0x557b40], ecx */
    U32(0x00557B40u, 0) = (uint32_t)(ecx);
    /* 26A496: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 26A49C: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 26A4A0: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A4A6: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 26A4AA: mov dword ptr [0x557b44], edx */
    U32(0x00557B44u, 0) = (uint32_t)(edx);
    /* 26A4B0: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 26A4B6: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 26A4BA: mov dword ptr [0x557b48], eax */
    U32(0x00557B48u, 0) = (uint32_t)(eax);
    /* 26A4BF: mov dword ptr [0x557b4c], ecx */
    U32(0x00557B4Cu, 0) = (uint32_t)(ecx);
    /* 26A4C5: movss dword ptr [esp], xmm5 */
    U32((esp), 0) = xm5.u[0];
    /* 26A4CA: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 26A4CD: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 26A4D3: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 26A4D7: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 26A4DD: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 26A4E1: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 26A4E7: movss xmm2, dword ptr [0x3b25e8] */
    xm2.u[0] = U32(0x003B25E8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26A4EF: mov dword ptr [0x557b50], edx */
    U32(0x00557B50u, 0) = (uint32_t)(edx);
    /* 26A4F5: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 26A4F9: mov dword ptr [0x557b54], eax */
    U32(0x00557B54u, 0) = (uint32_t)(eax);
    /* 26A4FE: mov dword ptr [0x557b58], ecx */
    U32(0x00557B58u, 0) = (uint32_t)(ecx);
    /* 26A504: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 26A509: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 26A50C: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 26A512: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 26A516: mov dword ptr [0x557b5c], edx */
    U32(0x00557B5Cu, 0) = (uint32_t)(edx);
    /* 26A51C: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A522: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 26A526: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A52C: mov dword ptr [0x557b60], eax */
    U32(0x00557B60u, 0) = (uint32_t)(eax);
    /* 26A531: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 26A535: mov dword ptr [0x557b64], ecx */
    U32(0x00557B64u, 0) = (uint32_t)(ecx);
    /* 26A53B: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 26A540: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 26A543: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 26A549: mov dword ptr [0x557b68], edx */
    U32(0x00557B68u, 0) = (uint32_t)(edx);
    /* 26A54F: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 26A553: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A559: movss xmm0, dword ptr [0x3a82f8] */
    xm0.u[0] = U32(0x003A82F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A561: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 26A567: mov dword ptr [0x557b6c], eax */
    U32(0x00557B6Cu, 0) = (uint32_t)(eax);
    /* 26A56C: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 26A570: mov dword ptr [0x557b70], ecx */
    U32(0x00557B70u, 0) = (uint32_t)(ecx);
    /* 26A576: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 26A57A: mov dword ptr [0x557b74], edx */
    U32(0x00557B74u, 0) = (uint32_t)(edx);
    /* 26A580: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 26A585: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 26A588: mov dword ptr [0x557b78], eax */
    U32(0x00557B78u, 0) = (uint32_t)(eax);
    /* 26A58D: mov dword ptr [0x557b7c], ecx */
    U32(0x00557B7Cu, 0) = (uint32_t)(ecx);
    /* 26A593: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 26A599: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A59F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 26A5A5: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 26A5A9: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 26A5AD: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 26A5B5: mov dword ptr [0x557b80], edx */
    U32(0x00557B80u, 0) = (uint32_t)(edx);
    /* 26A5BB: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 26A5BF: mov dword ptr [0x557b84], eax */
    U32(0x00557B84u, 0) = (uint32_t)(eax);
    /* 26A5C4: mov dword ptr [0x557b88], ecx */
    U32(0x00557B88u, 0) = (uint32_t)(ecx);
    /* 26A5CA: mov dword ptr [0x557b8c], edx */
    U32(0x00557B8Cu, 0) = (uint32_t)(edx);
    /* 26A5D0: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 26A5D6: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 26A5DA: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A5E0: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 26A5E4: movss xmm0, dword ptr [0x3b1cc0] */
    xm0.u[0] = U32(0x003B1CC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A5EC: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 26A5F1: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 26A5F4: mov dword ptr [0x557b90], eax */
    U32(0x00557B90u, 0) = (uint32_t)(eax);
    /* 26A5F9: mov dword ptr [0x557b94], ecx */
    U32(0x00557B94u, 0) = (uint32_t)(ecx);
    /* 26A5FF: mov dword ptr [0x557b98], edx */
    U32(0x00557B98u, 0) = (uint32_t)(edx);
    /* 26A605: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 26A60B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 26A60F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 26A614: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 26A617: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 26A61D: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 26A621: mov dword ptr [0x557b9c], eax */
    U32(0x00557B9Cu, 0) = (uint32_t)(eax);
    /* 26A626: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 26A62C: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 26A630: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 26A636: mov dword ptr [0x557ba0], ecx */
    U32(0x00557BA0u, 0) = (uint32_t)(ecx);
    /* 26A63C: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 26A640: mov dword ptr [0x557ba4], edx */
    U32(0x00557BA4u, 0) = (uint32_t)(edx);
    /* 26A646: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* 26A64B: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 26A64E: mov dword ptr [0x557ba8], eax */
    U32(0x00557BA8u, 0) = (uint32_t)(eax);
    /* 26A653: mov dword ptr [0x557bac], ecx */
    U32(0x00557BACu, 0) = (uint32_t)(ecx);
    /* 26A659: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 26A65F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 26A663: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 26A669: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 26A66D: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 26A673: mov dword ptr [0x557bb0], edx */
    U32(0x00557BB0u, 0) = (uint32_t)(edx);
    /* 26A679: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 26A67D: mov dword ptr [0x557bb4], eax */
    U32(0x00557BB4u, 0) = (uint32_t)(eax);
    /* 26A682: mov dword ptr [0x557bb8], ecx */
    U32(0x00557BB8u, 0) = (uint32_t)(ecx);
    /* 26A688: mov dword ptr [0x557bbc], edx */
    U32(0x00557BBCu, 0) = (uint32_t)(edx);
    /* 26A68E: mov esp, ebp */
    esp = ebp;
    /* 26A690: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 26A691: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
