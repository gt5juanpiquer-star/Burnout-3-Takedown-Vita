/* 0x00261710 — elevado automáticamente de 1886 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00261710(void)
{
    XB_COV(6918);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_261710: ;
    /* 261710: movss xmm2, dword ptr [0x3995ec] */
    xm2.u[0] = U32(0x003995ECu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 261718: movss xmm7, dword ptr [0x3b1ae8] */
    xm7.u[0] = U32(0x003B1AE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261720: movss xmm3, dword ptr [0x3b2548] */
    xm3.u[0] = U32(0x003B2548u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 261728: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 261730: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 261733: movss xmm5, dword ptr [0x3b1b6c] */
    xm5.u[0] = U32(0x003B1B6Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 26173B: movss xmm6, dword ptr [0x387180] */
    xm6.u[0] = U32(0x00387180u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 261743: movss xmm4, dword ptr [0x3a6d80] */
    xm4.u[0] = U32(0x003A6D80u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 26174B: movss dword ptr [0x4192e8], xmm2 */
    U32(0x004192E8u, 0) = xm2.u[0];
    /* 261753: movss xmm2, dword ptr [0x3b2544] */
    xm2.u[0] = U32(0x003B2544u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26175B: movss dword ptr [0x4192f0], xmm2 */
    U32(0x004192F0u, 0) = xm2.u[0];
    /* 261763: movss xmm2, dword ptr [0x3b2540] */
    xm2.u[0] = U32(0x003B2540u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26176B: movss dword ptr [0x4192f4], xmm2 */
    U32(0x004192F4u, 0) = xm2.u[0];
    /* 261773: movss xmm2, dword ptr [0x3b253c] */
    xm2.u[0] = U32(0x003B253Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26177B: movss dword ptr [0x419344], xmm7 */
    U32(0x00419344u, 0) = xm7.u[0];
    /* 261783: movss xmm7, dword ptr [0x387188] */
    xm7.u[0] = U32(0x00387188u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26178B: movss dword ptr [0x419300], xmm2 */
    U32(0x00419300u, 0) = xm2.u[0];
    /* 261793: movss xmm2, dword ptr [0x3a6d84] */
    xm2.u[0] = U32(0x003A6D84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 26179B: movss dword ptr [0x419310], xmm3 */
    U32(0x00419310u, 0) = xm3.u[0];
    /* 2617A3: movss xmm3, dword ptr [0x3a6d7c] */
    xm3.u[0] = U32(0x003A6D7Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2617AB: movss dword ptr [0x419348], xmm7 */
    U32(0x00419348u, 0) = xm7.u[0];
    /* 2617B3: movss xmm7, dword ptr [0x3995ec] */
    xm7.u[0] = U32(0x003995ECu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2617BB: movss dword ptr [0x4192c4], xmm0 */
    U32(0x004192C4u, 0) = xm0.u[0];
    /* 2617C3: movss xmm0, dword ptr [0x388414] */
    xm0.u[0] = U32(0x00388414u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2617CB: movss dword ptr [0x419304], xmm2 */
    U32(0x00419304u, 0) = xm2.u[0];
    /* 2617D3: movss xmm2, dword ptr [0x3a59c0] */
    xm2.u[0] = U32(0x003A59C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2617DB: movss dword ptr [0x419314], xmm3 */
    U32(0x00419314u, 0) = xm3.u[0];
    /* 2617E3: movss xmm3, dword ptr [0x3b2538] */
    xm3.u[0] = U32(0x003B2538u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2617EB: movss dword ptr [0x419364], xmm7 */
    U32(0x00419364u, 0) = xm7.u[0];
    /* 2617F3: movss xmm7, dword ptr [0x39d424] */
    xm7.u[0] = U32(0x0039D424u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2617FB: movss dword ptr [0x4192c8], xmm0 */
    U32(0x004192C8u, 0) = xm0.u[0];
    /* 261803: movss xmm0, dword ptr [0x387188] */
    xm0.u[0] = U32(0x00387188u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26180B: movss dword ptr [0x41930c], xmm2 */
    U32(0x0041930Cu, 0) = xm2.u[0];
    /* 261813: movss dword ptr [0x41931c], xmm2 */
    U32(0x0041931Cu, 0) = xm2.u[0];
    /* 26181B: movss xmm2, dword ptr [0x3b1b10] */
    xm2.u[0] = U32(0x003B1B10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 261823: movss dword ptr [0x419324], xmm3 */
    U32(0x00419324u, 0) = xm3.u[0];
    /* 26182B: movss xmm3, dword ptr [0x3b1aac] */
    xm3.u[0] = U32(0x003B1AACu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 261833: movss dword ptr [0x41936c], xmm7 */
    U32(0x0041936Cu, 0) = xm7.u[0];
    /* 26183B: movss xmm7, dword ptr [0x3b2534] */
    xm7.u[0] = U32(0x003B2534u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261843: mov eax, 0x3ab384 */
    eax = 0x3AB384u;
    /* 261848: movss dword ptr [0x4192cc], xmm0 */
    U32(0x004192CCu, 0) = xm0.u[0];
    /* 261850: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 261858: movss dword ptr [0x419320], xmm2 */
    U32(0x00419320u, 0) = xm2.u[0];
    /* 261860: movss dword ptr [0x41932c], xmm3 */
    U32(0x0041932Cu, 0) = xm3.u[0];
    /* 261868: movss xmm3, dword ptr [0x3a6d74] */
    xm3.u[0] = U32(0x003A6D74u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 261870: movss dword ptr [0x419330], xmm2 */
    U32(0x00419330u, 0) = xm2.u[0];
    /* 261878: movss xmm2, dword ptr [0x3b1aa8] */
    xm2.u[0] = U32(0x003B1AA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 261880: mov edx, 0x50 */
    edx = 0x50u;
    /* 261885: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 261887: movss dword ptr [0x41937c], xmm7 */
    U32(0x0041937Cu, 0) = xm7.u[0];
    /* 26188F: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261897: movss dword ptr [0x4192c0], xmm6 */
    U32(0x004192C0u, 0) = xm6.u[0];
    /* 26189F: mov dword ptr [0x4192d0], 0x258 */
    U32(0x004192D0u, 0) = (uint32_t)(0x258u);
    /* 2618A9: mov dword ptr [0x4192d4], 0xbb8 */
    U32(0x004192D4u, 0) = (uint32_t)(0xBB8u);
    /* 2618B3: mov dword ptr [0x4192d8], eax */
    U32(0x004192D8u, 0) = (uint32_t)(eax);
    /* 2618B8: movss dword ptr [0x4192dc], xmm1 */
    U32(0x004192DCu, 0) = xm1.u[0];
    /* 2618C0: movss dword ptr [0x4192e0], xmm1 */
    U32(0x004192E0u, 0) = xm1.u[0];
    /* 2618C8: movss dword ptr [0x4192e4], xmm0 */
    U32(0x004192E4u, 0) = xm0.u[0];
    /* 2618D0: movss dword ptr [0x4192ec], xmm0 */
    U32(0x004192ECu, 0) = xm0.u[0];
    /* 2618D8: movss dword ptr [0x4192f8], xmm0 */
    U32(0x004192F8u, 0) = xm0.u[0];
    /* 2618E0: movss dword ptr [0x4192fc], xmm5 */
    U32(0x004192FCu, 0) = xm5.u[0];
    /* 2618E8: movss dword ptr [0x419308], xmm5 */
    U32(0x00419308u, 0) = xm5.u[0];
    /* 2618F0: movss dword ptr [0x419318], xmm0 */
    U32(0x00419318u, 0) = xm0.u[0];
    /* 2618F8: movss dword ptr [0x419328], xmm0 */
    U32(0x00419328u, 0) = xm0.u[0];
    /* 261900: movss dword ptr [0x419334], xmm2 */
    U32(0x00419334u, 0) = xm2.u[0];
    /* 261908: movss dword ptr [0x419338], xmm3 */
    U32(0x00419338u, 0) = xm3.u[0];
    /* 261910: movss dword ptr [0x41933c], xmm6 */
    U32(0x0041933Cu, 0) = xm6.u[0];
    /* 261918: movss dword ptr [0x419340], xmm4 */
    U32(0x00419340u, 0) = xm4.u[0];
    /* 261920: mov dword ptr [0x41934c], edx */
    U32(0x0041934Cu, 0) = (uint32_t)(edx);
    /* 261926: mov dword ptr [0x419350], ecx */
    U32(0x00419350u, 0) = (uint32_t)(ecx);
    /* 26192C: mov dword ptr [0x419354], eax */
    U32(0x00419354u, 0) = (uint32_t)(eax);
    /* 261931: movss dword ptr [0x419358], xmm1 */
    U32(0x00419358u, 0) = xm1.u[0];
    /* 261939: movss dword ptr [0x41935c], xmm1 */
    U32(0x0041935Cu, 0) = xm1.u[0];
    /* 261941: movss dword ptr [0x419360], xmm0 */
    U32(0x00419360u, 0) = xm0.u[0];
    /* 261949: movss dword ptr [0x419368], xmm0 */
    U32(0x00419368u, 0) = xm0.u[0];
    /* 261951: movss dword ptr [0x419370], xmm1 */
    U32(0x00419370u, 0) = xm1.u[0];
    /* 261959: movss dword ptr [0x419374], xmm0 */
    U32(0x00419374u, 0) = xm0.u[0];
    /* 261961: movss dword ptr [0x419378], xmm5 */
    U32(0x00419378u, 0) = xm5.u[0];
    /* 261969: movss dword ptr [0x419380], xmm1 */
    U32(0x00419380u, 0) = xm1.u[0];
    /* 261971: movss dword ptr [0x419384], xmm5 */
    U32(0x00419384u, 0) = xm5.u[0];
    /* 261979: movss dword ptr [0x419388], xmm7 */
    U32(0x00419388u, 0) = xm7.u[0];
    /* 261981: movss xmm7, dword ptr [0x3b2530] */
    xm7.u[0] = U32(0x003B2530u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261989: movss dword ptr [0x41938c], xmm7 */
    U32(0x0041938Cu, 0) = xm7.u[0];
    /* 261991: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261999: movss dword ptr [0x419398], xmm7 */
    U32(0x00419398u, 0) = xm7.u[0];
    /* 2619A1: movss xmm7, dword ptr [0x3b1b98] */
    xm7.u[0] = U32(0x003B1B98u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2619A9: movss dword ptr [0x41939c], xmm7 */
    U32(0x0041939Cu, 0) = xm7.u[0];
    /* 2619B1: movss xmm7, dword ptr [0x3b1aac] */
    xm7.u[0] = U32(0x003B1AACu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2619B9: movss dword ptr [0x4193a8], xmm7 */
    U32(0x004193A8u, 0) = xm7.u[0];
    /* 2619C1: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2619C9: movss dword ptr [0x4193ac], xmm7 */
    U32(0x004193ACu, 0) = xm7.u[0];
    /* 2619D1: movss xmm7, dword ptr [0x3b1ae8] */
    xm7.u[0] = U32(0x003B1AE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2619D9: movss dword ptr [0x4193c0], xmm7 */
    U32(0x004193C0u, 0) = xm7.u[0];
    /* 2619E1: movss xmm7, dword ptr [0x387188] */
    xm7.u[0] = U32(0x00387188u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2619E9: movss dword ptr [0x4193c4], xmm7 */
    U32(0x004193C4u, 0) = xm7.u[0];
    /* 2619F1: movss xmm7, dword ptr [0x3995ec] */
    xm7.u[0] = U32(0x003995ECu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2619F9: movss dword ptr [0x4193e0], xmm7 */
    U32(0x004193E0u, 0) = xm7.u[0];
    /* 261A01: movss xmm7, dword ptr [0x3b1ee8] */
    xm7.u[0] = U32(0x003B1EE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A09: movss dword ptr [0x4193ec], xmm7 */
    U32(0x004193ECu, 0) = xm7.u[0];
    /* 261A11: movss xmm7, dword ptr [0x3b252c] */
    xm7.u[0] = U32(0x003B252Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A19: movss dword ptr [0x4193f4], xmm7 */
    U32(0x004193F4u, 0) = xm7.u[0];
    /* 261A21: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A29: movss dword ptr [0x4193f8], xmm7 */
    U32(0x004193F8u, 0) = xm7.u[0];
    /* 261A31: movss xmm7, dword ptr [0x3b2528] */
    xm7.u[0] = U32(0x003B2528u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A39: movss dword ptr [0x419404], xmm7 */
    U32(0x00419404u, 0) = xm7.u[0];
    /* 261A41: movss xmm7, dword ptr [0x3b1b98] */
    xm7.u[0] = U32(0x003B1B98u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A49: movss dword ptr [0x419408], xmm7 */
    U32(0x00419408u, 0) = xm7.u[0];
    /* 261A51: movss xmm7, dword ptr [0x3a6d84] */
    xm7.u[0] = U32(0x003A6D84u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A59: movss dword ptr [0x41940c], xmm7 */
    U32(0x0041940Cu, 0) = xm7.u[0];
    /* 261A61: movss xmm7, dword ptr [0x3b2528] */
    xm7.u[0] = U32(0x003B2528u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A69: movss dword ptr [0x419414], xmm7 */
    U32(0x00419414u, 0) = xm7.u[0];
    /* 261A71: movss xmm7, dword ptr [0x3b2524] */
    xm7.u[0] = U32(0x003B2524u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A79: movss dword ptr [0x41941c], xmm7 */
    U32(0x0041941Cu, 0) = xm7.u[0];
    /* 261A81: movss xmm7, dword ptr [0x3b1aac] */
    xm7.u[0] = U32(0x003B1AACu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A89: movss dword ptr [0x419424], xmm7 */
    U32(0x00419424u, 0) = xm7.u[0];
    /* 261A91: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261A99: movss dword ptr [0x419428], xmm7 */
    U32(0x00419428u, 0) = xm7.u[0];
    /* 261AA1: movss xmm7, dword ptr [0x3b1ae8] */
    xm7.u[0] = U32(0x003B1AE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261AA9: movss dword ptr [0x41943c], xmm7 */
    U32(0x0041943Cu, 0) = xm7.u[0];
    /* 261AB1: movss xmm7, dword ptr [0x387188] */
    xm7.u[0] = U32(0x00387188u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261AB9: movss dword ptr [0x419440], xmm7 */
    U32(0x00419440u, 0) = xm7.u[0];
    /* 261AC1: movss xmm7, dword ptr [0x3995ec] */
    xm7.u[0] = U32(0x003995ECu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261AC9: movss dword ptr [0x41945c], xmm7 */
    U32(0x0041945Cu, 0) = xm7.u[0];
    /* 261AD1: movss xmm7, dword ptr [0x3a5e18] */
    xm7.u[0] = U32(0x003A5E18u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261AD9: movss dword ptr [0x419468], xmm7 */
    U32(0x00419468u, 0) = xm7.u[0];
    /* 261AE1: movss xmm7, dword ptr [0x3b1f48] */
    xm7.u[0] = U32(0x003B1F48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261AE9: movss dword ptr [0x419390], xmm1 */
    U32(0x00419390u, 0) = xm1.u[0];
    /* 261AF1: movss dword ptr [0x419394], xmm0 */
    U32(0x00419394u, 0) = xm0.u[0];
    /* 261AF9: movss dword ptr [0x4193a0], xmm1 */
    U32(0x004193A0u, 0) = xm1.u[0];
    /* 261B01: movss dword ptr [0x4193a4], xmm0 */
    U32(0x004193A4u, 0) = xm0.u[0];
    /* 261B09: movss dword ptr [0x4193b0], xmm2 */
    U32(0x004193B0u, 0) = xm2.u[0];
    /* 261B11: movss dword ptr [0x4193b4], xmm3 */
    U32(0x004193B4u, 0) = xm3.u[0];
    /* 261B19: movss dword ptr [0x4193b8], xmm6 */
    U32(0x004193B8u, 0) = xm6.u[0];
    /* 261B21: movss dword ptr [0x4193bc], xmm4 */
    U32(0x004193BCu, 0) = xm4.u[0];
    /* 261B29: mov dword ptr [0x4193c8], edx */
    U32(0x004193C8u, 0) = (uint32_t)(edx);
    /* 261B2F: mov dword ptr [0x4193cc], ecx */
    U32(0x004193CCu, 0) = (uint32_t)(ecx);
    /* 261B35: mov dword ptr [0x4193d0], eax */
    U32(0x004193D0u, 0) = (uint32_t)(eax);
    /* 261B3A: movss dword ptr [0x4193d4], xmm1 */
    U32(0x004193D4u, 0) = xm1.u[0];
    /* 261B42: movss dword ptr [0x4193d8], xmm1 */
    U32(0x004193D8u, 0) = xm1.u[0];
    /* 261B4A: movss dword ptr [0x4193dc], xmm0 */
    U32(0x004193DCu, 0) = xm0.u[0];
    /* 261B52: movss dword ptr [0x4193e4], xmm4 */
    U32(0x004193E4u, 0) = xm4.u[0];
    /* 261B5A: movss dword ptr [0x4193e8], xmm4 */
    U32(0x004193E8u, 0) = xm4.u[0];
    /* 261B62: movss dword ptr [0x4193f0], xmm0 */
    U32(0x004193F0u, 0) = xm0.u[0];
    /* 261B6A: movss dword ptr [0x4193fc], xmm3 */
    U32(0x004193FCu, 0) = xm3.u[0];
    /* 261B72: movss dword ptr [0x419400], xmm5 */
    U32(0x00419400u, 0) = xm5.u[0];
    /* 261B7A: movss dword ptr [0x419410], xmm0 */
    U32(0x00419410u, 0) = xm0.u[0];
    /* 261B82: movss dword ptr [0x419418], xmm0 */
    U32(0x00419418u, 0) = xm0.u[0];
    /* 261B8A: movss dword ptr [0x419420], xmm0 */
    U32(0x00419420u, 0) = xm0.u[0];
    /* 261B92: movss dword ptr [0x41942c], xmm2 */
    U32(0x0041942Cu, 0) = xm2.u[0];
    /* 261B9A: movss dword ptr [0x419430], xmm3 */
    U32(0x00419430u, 0) = xm3.u[0];
    /* 261BA2: movss dword ptr [0x419434], xmm6 */
    U32(0x00419434u, 0) = xm6.u[0];
    /* 261BAA: movss dword ptr [0x419438], xmm4 */
    U32(0x00419438u, 0) = xm4.u[0];
    /* 261BB2: mov dword ptr [0x419444], edx */
    U32(0x00419444u, 0) = (uint32_t)(edx);
    /* 261BB8: mov dword ptr [0x419448], ecx */
    U32(0x00419448u, 0) = (uint32_t)(ecx);
    /* 261BBE: mov dword ptr [0x41944c], eax */
    U32(0x0041944Cu, 0) = (uint32_t)(eax);
    /* 261BC3: movss dword ptr [0x419450], xmm1 */
    U32(0x00419450u, 0) = xm1.u[0];
    /* 261BCB: movss dword ptr [0x419454], xmm1 */
    U32(0x00419454u, 0) = xm1.u[0];
    /* 261BD3: movss dword ptr [0x419458], xmm0 */
    U32(0x00419458u, 0) = xm0.u[0];
    /* 261BDB: movss dword ptr [0x419460], xmm3 */
    U32(0x00419460u, 0) = xm3.u[0];
    /* 261BE3: movss dword ptr [0x419464], xmm4 */
    U32(0x00419464u, 0) = xm4.u[0];
    /* 261BEB: movss dword ptr [0x41946c], xmm0 */
    U32(0x0041946Cu, 0) = xm0.u[0];
    /* 261BF3: movss dword ptr [0x419470], xmm7 */
    U32(0x00419470u, 0) = xm7.u[0];
    /* 261BFB: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C03: movss dword ptr [0x419474], xmm7 */
    U32(0x00419474u, 0) = xm7.u[0];
    /* 261C0B: movss xmm7, dword ptr [0x3b2520] */
    xm7.u[0] = U32(0x003B2520u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C13: movss dword ptr [0x419480], xmm7 */
    U32(0x00419480u, 0) = xm7.u[0];
    /* 261C1B: movss xmm7, dword ptr [0x3b1b98] */
    xm7.u[0] = U32(0x003B1B98u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C23: movss dword ptr [0x419484], xmm7 */
    U32(0x00419484u, 0) = xm7.u[0];
    /* 261C2B: movss xmm7, dword ptr [0x3b2520] */
    xm7.u[0] = U32(0x003B2520u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C33: movss dword ptr [0x419490], xmm7 */
    U32(0x00419490u, 0) = xm7.u[0];
    /* 261C3B: movss xmm7, dword ptr [0x3b251c] */
    xm7.u[0] = U32(0x003B251Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C43: movss dword ptr [0x419498], xmm7 */
    U32(0x00419498u, 0) = xm7.u[0];
    /* 261C4B: movss xmm7, dword ptr [0x3b1aac] */
    xm7.u[0] = U32(0x003B1AACu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C53: movss dword ptr [0x4194a0], xmm7 */
    U32(0x004194A0u, 0) = xm7.u[0];
    /* 261C5B: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C63: movss dword ptr [0x4194a4], xmm7 */
    U32(0x004194A4u, 0) = xm7.u[0];
    /* 261C6B: movss xmm7, dword ptr [0x3b1ae8] */
    xm7.u[0] = U32(0x003B1AE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C73: movss dword ptr [0x4194b8], xmm7 */
    U32(0x004194B8u, 0) = xm7.u[0];
    /* 261C7B: movss xmm7, dword ptr [0x387188] */
    xm7.u[0] = U32(0x00387188u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C83: movss dword ptr [0x4194bc], xmm7 */
    U32(0x004194BCu, 0) = xm7.u[0];
    /* 261C8B: movss xmm7, dword ptr [0x3995ec] */
    xm7.u[0] = U32(0x003995ECu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261C93: movss dword ptr [0x41947c], xmm5 */
    U32(0x0041947Cu, 0) = xm5.u[0];
    /* 261C9B: movss dword ptr [0x4194d8], xmm7 */
    U32(0x004194D8u, 0) = xm7.u[0];
    /* 261CA3: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261CAB: movss dword ptr [0x4194f8], xmm5 */
    U32(0x004194F8u, 0) = xm5.u[0];
    /* 261CB3: movss xmm5, dword ptr [0x39b670] */
    xm5.u[0] = U32(0x0039B670u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 261CBB: movss dword ptr [0x4194dc], xmm7 */
    U32(0x004194DCu, 0) = xm7.u[0];
    /* 261CC3: movss xmm7, dword ptr [0x3a30dc] */
    xm7.u[0] = U32(0x003A30DCu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261CCB: movss dword ptr [0x419500], xmm5 */
    U32(0x00419500u, 0) = xm5.u[0];
    /* 261CD3: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 261CDB: movss dword ptr [0x4194e0], xmm7 */
    U32(0x004194E0u, 0) = xm7.u[0];
    /* 261CE3: movss xmm7, dword ptr [0x3b1b98] */
    xm7.u[0] = U32(0x003B1B98u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261CEB: movss dword ptr [0x419504], xmm5 */
    U32(0x00419504u, 0) = xm5.u[0];
    /* 261CF3: movss dword ptr [0x419510], xmm5 */
    U32(0x00419510u, 0) = xm5.u[0];
    /* 261CFB: movss xmm5, dword ptr [0x3b1f54] */
    xm5.u[0] = U32(0x003B1F54u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 261D03: movss dword ptr [0x419478], xmm2 */
    U32(0x00419478u, 0) = xm2.u[0];
    /* 261D0B: movss dword ptr [0x4194a8], xmm2 */
    U32(0x004194A8u, 0) = xm2.u[0];
    /* 261D13: movss dword ptr [0x4194e4], xmm7 */
    U32(0x004194E4u, 0) = xm7.u[0];
    /* 261D1B: movss xmm7, dword ptr [0x3a6d78] */
    xm7.u[0] = U32(0x003A6D78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261D23: movss dword ptr [0x4194fc], xmm2 */
    U32(0x004194FCu, 0) = xm2.u[0];
    /* 261D2B: movss dword ptr [0x41950c], xmm2 */
    U32(0x0041950Cu, 0) = xm2.u[0];
    /* 261D33: movss dword ptr [0x419514], xmm5 */
    U32(0x00419514u, 0) = xm5.u[0];
    /* 261D3B: movss xmm5, dword ptr [0x3b1aac] */
    xm5.u[0] = U32(0x003B1AACu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 261D43: movss dword ptr [0x419524], xmm2 */
    U32(0x00419524u, 0) = xm2.u[0];
    /* 261D4B: movss xmm2, dword ptr [0x3b1ae8] */
    xm2.u[0] = U32(0x003B1AE8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 261D53: movss dword ptr [0x41948c], xmm0 */
    U32(0x0041948Cu, 0) = xm0.u[0];
    /* 261D5B: movss dword ptr [0x419494], xmm0 */
    U32(0x00419494u, 0) = xm0.u[0];
    /* 261D63: movss dword ptr [0x41949c], xmm0 */
    U32(0x0041949Cu, 0) = xm0.u[0];
    /* 261D6B: movss dword ptr [0x4194d4], xmm0 */
    U32(0x004194D4u, 0) = xm0.u[0];
    /* 261D73: movss dword ptr [0x4194e8], xmm0 */
    U32(0x004194E8u, 0) = xm0.u[0];
    /* 261D7B: movss dword ptr [0x4194ec], xmm7 */
    U32(0x004194ECu, 0) = xm7.u[0];
    /* 261D83: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261D8B: movss dword ptr [0x4194f4], xmm0 */
    U32(0x004194F4u, 0) = xm0.u[0];
    /* 261D93: movss dword ptr [0x419508], xmm0 */
    U32(0x00419508u, 0) = xm0.u[0];
    /* 261D9B: movss dword ptr [0x419518], xmm0 */
    U32(0x00419518u, 0) = xm0.u[0];
    /* 261DA3: movss dword ptr [0x41951c], xmm5 */
    U32(0x0041951Cu, 0) = xm5.u[0];
    /* 261DAB: movss xmm5, dword ptr [0x3b1b10] */
    xm5.u[0] = U32(0x003B1B10u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 261DB3: movss dword ptr [0x419534], xmm2 */
    U32(0x00419534u, 0) = xm2.u[0];
    /* 261DBB: movss xmm2, dword ptr [0x387188] */
    xm2.u[0] = U32(0x00387188u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 261DC3: movss dword ptr [0x419550], xmm0 */
    U32(0x00419550u, 0) = xm0.u[0];
    /* 261DCB: movss xmm0, dword ptr [0x3995ec] */
    xm0.u[0] = U32(0x003995ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 261DD3: movss dword ptr [0x419488], xmm3 */
    U32(0x00419488u, 0) = xm3.u[0];
    /* 261DDB: movss dword ptr [0x4194ac], xmm3 */
    U32(0x004194ACu, 0) = xm3.u[0];
    /* 261DE3: movss dword ptr [0x4194b0], xmm6 */
    U32(0x004194B0u, 0) = xm6.u[0];
    /* 261DEB: movss dword ptr [0x4194b4], xmm4 */
    U32(0x004194B4u, 0) = xm4.u[0];
    /* 261DF3: mov dword ptr [0x4194c0], edx */
    U32(0x004194C0u, 0) = (uint32_t)(edx);
    /* 261DF9: mov dword ptr [0x4194c4], ecx */
    U32(0x004194C4u, 0) = (uint32_t)(ecx);
    /* 261DFF: mov dword ptr [0x4194c8], eax */
    U32(0x004194C8u, 0) = (uint32_t)(eax);
    /* 261E04: movss dword ptr [0x4194cc], xmm1 */
    U32(0x004194CCu, 0) = xm1.u[0];
    /* 261E0C: movss dword ptr [0x4194d0], xmm1 */
    U32(0x004194D0u, 0) = xm1.u[0];
    /* 261E14: movss dword ptr [0x4194f0], xmm7 */
    U32(0x004194F0u, 0) = xm7.u[0];
    /* 261E1C: movss dword ptr [0x419520], xmm5 */
    U32(0x00419520u, 0) = xm5.u[0];
    /* 261E24: movss dword ptr [0x419528], xmm3 */
    U32(0x00419528u, 0) = xm3.u[0];
    /* 261E2C: movss dword ptr [0x41952c], xmm6 */
    U32(0x0041952Cu, 0) = xm6.u[0];
    /* 261E34: movss dword ptr [0x419530], xmm4 */
    U32(0x00419530u, 0) = xm4.u[0];
    /* 261E3C: movss dword ptr [0x419538], xmm2 */
    U32(0x00419538u, 0) = xm2.u[0];
    /* 261E44: mov dword ptr [0x41953c], edx */
    U32(0x0041953Cu, 0) = (uint32_t)(edx);
    /* 261E4A: mov dword ptr [0x419540], ecx */
    U32(0x00419540u, 0) = (uint32_t)(ecx);
    /* 261E50: mov dword ptr [0x419544], eax */
    U32(0x00419544u, 0) = (uint32_t)(eax);
    /* 261E55: movss dword ptr [0x419548], xmm1 */
    U32(0x00419548u, 0) = xm1.u[0];
    /* 261E5D: movss dword ptr [0x41954c], xmm1 */
    U32(0x0041954Cu, 0) = xm1.u[0];
    /* 261E65: movss dword ptr [0x419554], xmm0 */
    U32(0x00419554u, 0) = xm0.u[0];
    /* 261E6D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
