/* 0x0025F1D0 — elevado automáticamente de 8923 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0025F1D0(void)
{
    XB_COV(6917);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_25F1D0: ;
    /* 25F1D0: movss xmm1, dword ptr [0x3a3110] */
    xm1.u[0] = U32(0x003A3110u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25F1D8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25F1E0: movss xmm3, dword ptr [0x3a6d84] */
    xm3.u[0] = U32(0x003A6D84u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 25F1E8: movss xmm7, dword ptr [0x3b1a94] */
    xm7.u[0] = U32(0x003B1A94u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F1F0: movss xmm2, dword ptr [0x3a6d74] */
    xm2.u[0] = U32(0x003A6D74u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 25F1F8: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 25F1FB: movss xmm5, dword ptr [0x3a7d10] */
    xm5.u[0] = U32(0x003A7D10u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 25F203: movss xmm6, dword ptr [0x3a8298] */
    xm6.u[0] = U32(0x003A8298u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 25F20B: movss dword ptr [0x418700], xmm1 */
    U32(0x00418700u, 0) = xm1.u[0];
    /* 25F213: movss xmm1, dword ptr [0x3a59c0] */
    xm1.u[0] = U32(0x003A59C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25F21B: movss dword ptr [0x418704], xmm1 */
    U32(0x00418704u, 0) = xm1.u[0];
    /* 25F223: movss xmm1, dword ptr [0x39b670] */
    xm1.u[0] = U32(0x0039B670u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25F22B: movss dword ptr [0x418718], xmm1 */
    U32(0x00418718u, 0) = xm1.u[0];
    /* 25F233: movss dword ptr [0x41871c], xmm1 */
    U32(0x0041871Cu, 0) = xm1.u[0];
    /* 25F23B: movss dword ptr [0x418720], xmm1 */
    U32(0x00418720u, 0) = xm1.u[0];
    /* 25F243: movss xmm1, dword ptr [0x3a7d1c] */
    xm1.u[0] = U32(0x003A7D1Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25F24B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F24C: movss dword ptr [0x418730], xmm1 */
    U32(0x00418730u, 0) = xm1.u[0];
    /* 25F254: movss xmm1, dword ptr [0x3b2514] */
    xm1.u[0] = U32(0x003B2514u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25F25C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F25D: movss dword ptr [0x418734], xmm1 */
    U32(0x00418734u, 0) = xm1.u[0];
    /* 25F265: movss xmm1, dword ptr [0x3b1b88] */
    xm1.u[0] = U32(0x003B1B88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25F26D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25F26F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F270: movss dword ptr [0x41875c], xmm1 */
    U32(0x0041875Cu, 0) = xm1.u[0];
    /* 25F278: movss xmm1, dword ptr [0x3b1c30] */
    xm1.u[0] = U32(0x003B1C30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25F280: mov edx, 1 */
    edx = 0x1u;
    /* 25F285: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F286: mov eax, 0xff */
    eax = 0xFFu;
    /* 25F28B: mov bl, 0xc0 */
    SET_LO8(ebx, 0xC0u);
    /* 25F28D: mov esi, 3 */
    esi = 0x3u;
    /* 25F292: mov ebp, 0x64 */
    ebp = 0x64u;
    /* 25F297: mov edi, 0x40 */
    edi = 0x40u;
    /* 25F29C: movss dword ptr [0x418760], xmm1 */
    U32(0x00418760u, 0) = xm1.u[0];
    /* 25F2A4: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25F2AC: movss dword ptr [0x4186e8], xmm0 */
    U32(0x004186E8u, 0) = xm0.u[0];
    /* 25F2B4: movss dword ptr [0x4186ec], xmm0 */
    U32(0x004186ECu, 0) = xm0.u[0];
    /* 25F2BC: mov dword ptr [0x4186f0], 0x3ab308 */
    U32(0x004186F0u, 0) = (uint32_t)(0x3AB308u);
    /* 25F2C6: mov byte ptr [0x4186f4], dl */
    U8(0x004186F4u, 0) = (uint8_t)(LO8(edx));
    /* 25F2CC: mov dword ptr [0x4186f8], esi */
    U32(0x004186F8u, 0) = (uint32_t)(esi);
    /* 25F2D2: mov dword ptr [0x4186fc], ecx */
    U32(0x004186FCu, 0) = (uint32_t)(ecx);
    /* 25F2D8: mov byte ptr [0x418708], 0x60 */
    U8(0x00418708u, 0) = (uint8_t)(0x60u);
    /* 25F2DF: mov byte ptr [0x418709], 0x60 */
    U8(0x00418709u, 0) = (uint8_t)(0x60u);
    /* 25F2E6: mov byte ptr [0x41870a], 0x60 */
    U8(0x0041870Au, 0) = (uint8_t)(0x60u);
    /* 25F2ED: mov byte ptr [0x41870b], al */
    U8(0x0041870Bu, 0) = (uint8_t)(LO8(eax));
    /* 25F2F2: mov byte ptr [0x41870c], 0x60 */
    U8(0x0041870Cu, 0) = (uint8_t)(0x60u);
    /* 25F2F9: mov byte ptr [0x41870d], 0x60 */
    U8(0x0041870Du, 0) = (uint8_t)(0x60u);
    /* 25F300: mov byte ptr [0x41870e], 0x60 */
    U8(0x0041870Eu, 0) = (uint8_t)(0x60u);
    /* 25F307: mov byte ptr [0x41870f], al */
    U8(0x0041870Fu, 0) = (uint8_t)(LO8(eax));
    /* 25F30C: mov byte ptr [0x418710], 0x60 */
    U8(0x00418710u, 0) = (uint8_t)(0x60u);
    /* 25F313: mov byte ptr [0x418711], 0x60 */
    U8(0x00418711u, 0) = (uint8_t)(0x60u);
    /* 25F31A: mov byte ptr [0x418712], 0x60 */
    U8(0x00418712u, 0) = (uint8_t)(0x60u);
    /* 25F321: mov byte ptr [0x418713], 0x40 */
    U8(0x00418713u, 0) = (uint8_t)(0x40u);
    /* 25F328: mov byte ptr [0x418714], cl */
    U8(0x00418714u, 0) = (uint8_t)(LO8(ecx));
    /* 25F32E: movss dword ptr [0x418724], xmm3 */
    U32(0x00418724u, 0) = xm3.u[0];
    /* 25F336: movss dword ptr [0x418728], xmm7 */
    U32(0x00418728u, 0) = xm7.u[0];
    /* 25F33E: movss dword ptr [0x41872c], xmm2 */
    U32(0x0041872Cu, 0) = xm2.u[0];
    /* 25F346: movss dword ptr [0x418738], xmm4 */
    U32(0x00418738u, 0) = xm4.u[0];
    /* 25F34E: movss dword ptr [0x41873c], xmm3 */
    U32(0x0041873Cu, 0) = xm3.u[0];
    /* 25F356: movss dword ptr [0x418740], xmm3 */
    U32(0x00418740u, 0) = xm3.u[0];
    /* 25F35E: movss dword ptr [0x418744], xmm0 */
    U32(0x00418744u, 0) = xm0.u[0];
    /* 25F366: movss dword ptr [0x418748], xmm0 */
    U32(0x00418748u, 0) = xm0.u[0];
    /* 25F36E: mov byte ptr [0x41874c], cl */
    U8(0x0041874Cu, 0) = (uint8_t)(LO8(ecx));
    /* 25F374: mov byte ptr [0x41874d], dl */
    U8(0x0041874Du, 0) = (uint8_t)(LO8(edx));
    /* 25F37A: mov dword ptr [0x418750], ebp */
    U32(0x00418750u, 0) = (uint32_t)(ebp);
    /* 25F380: mov dword ptr [0x418754], 0xc8 */
    U32(0x00418754u, 0) = (uint32_t)(0xC8u);
    /* 25F38A: mov dword ptr [0x418758], edi */
    U32(0x00418758u, 0) = (uint32_t)(edi);
    /* 25F390: movss dword ptr [0x418764], xmm5 */
    U32(0x00418764u, 0) = xm5.u[0];
    /* 25F398: movss dword ptr [0x418768], xmm0 */
    U32(0x00418768u, 0) = xm0.u[0];
    /* 25F3A0: movss dword ptr [0x41876c], xmm0 */
    U32(0x0041876Cu, 0) = xm0.u[0];
    /* 25F3A8: mov dword ptr [0x418770], 0x3ab314 */
    U32(0x00418770u, 0) = (uint32_t)(0x3AB314u);
    /* 25F3B2: mov byte ptr [0x418774], dl */
    U8(0x00418774u, 0) = (uint8_t)(LO8(edx));
    /* 25F3B8: mov dword ptr [0x418778], ecx */
    U32(0x00418778u, 0) = (uint32_t)(ecx);
    /* 25F3BE: mov dword ptr [0x41877c], ecx */
    U32(0x0041877Cu, 0) = (uint32_t)(ecx);
    /* 25F3C4: movss dword ptr [0x418780], xmm1 */
    U32(0x00418780u, 0) = xm1.u[0];
    /* 25F3CC: movss dword ptr [0x418784], xmm6 */
    U32(0x00418784u, 0) = xm6.u[0];
    /* 25F3D4: mov byte ptr [0x418788], bl */
    U8(0x00418788u, 0) = (uint8_t)(LO8(ebx));
    /* 25F3DA: mov byte ptr [0x418789], 0xb0 */
    U8(0x00418789u, 0) = (uint8_t)(0xB0u);
    /* 25F3E1: mov byte ptr [0x41878a], 0x90 */
    U8(0x0041878Au, 0) = (uint8_t)(0x90u);
    /* 25F3E8: mov byte ptr [0x41878b], cl */
    U8(0x0041878Bu, 0) = (uint8_t)(LO8(ecx));
    /* 25F3EE: mov byte ptr [0x41878c], bl */
    U8(0x0041878Cu, 0) = (uint8_t)(LO8(ebx));
    /* 25F3F4: movss dword ptr [0x4187a8], xmm7 */
    U32(0x004187A8u, 0) = xm7.u[0];
    /* 25F3FC: movss xmm7, dword ptr [0x3a7d1c] */
    xm7.u[0] = U32(0x003A7D1Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F404: movss dword ptr [0x4187b0], xmm7 */
    U32(0x004187B0u, 0) = xm7.u[0];
    /* 25F40C: movss xmm7, dword ptr [0x3b1d84] */
    xm7.u[0] = U32(0x003B1D84u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F414: movss dword ptr [0x4187b4], xmm7 */
    U32(0x004187B4u, 0) = xm7.u[0];
    /* 25F41C: movss xmm7, dword ptr [0x3b1b28] */
    xm7.u[0] = U32(0x003B1B28u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F424: movss xmm6, dword ptr [0x3b1aac] */
    xm6.u[0] = U32(0x003B1AACu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 25F42C: movss dword ptr [0x4187c4], xmm7 */
    U32(0x004187C4u, 0) = xm7.u[0];
    /* 25F434: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F43C: movss dword ptr [0x4187dc], xmm7 */
    U32(0x004187DCu, 0) = xm7.u[0];
    /* 25F444: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F44C: movss dword ptr [0x4187e0], xmm7 */
    U32(0x004187E0u, 0) = xm7.u[0];
    /* 25F454: movss xmm7, dword ptr [0x3b1dc8] */
    xm7.u[0] = U32(0x003B1DC8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F45C: movss dword ptr [0x418804], xmm7 */
    U32(0x00418804u, 0) = xm7.u[0];
    /* 25F464: movss xmm7, dword ptr [0x3b1aa8] */
    xm7.u[0] = U32(0x003B1AA8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F46C: movss dword ptr [0x418818], xmm7 */
    U32(0x00418818u, 0) = xm7.u[0];
    /* 25F474: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F47C: movss dword ptr [0x41881c], xmm7 */
    U32(0x0041881Cu, 0) = xm7.u[0];
    /* 25F484: movss xmm7, dword ptr [0x3a3110] */
    xm7.u[0] = U32(0x003A3110u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F48C: movss dword ptr [0x418820], xmm7 */
    U32(0x00418820u, 0) = xm7.u[0];
    /* 25F494: movss xmm7, dword ptr [0x384e20] */
    xm7.u[0] = U32(0x00384E20u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F49C: movss dword ptr [0x418824], xmm7 */
    U32(0x00418824u, 0) = xm7.u[0];
    /* 25F4A4: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F4AC: movss dword ptr [0x418828], xmm7 */
    U32(0x00418828u, 0) = xm7.u[0];
    /* 25F4B4: movss xmm7, dword ptr [0x3b1af0] */
    xm7.u[0] = U32(0x003B1AF0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F4BC: movss dword ptr [0x41882c], xmm7 */
    U32(0x0041882Cu, 0) = xm7.u[0];
    /* 25F4C4: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F4CC: movss dword ptr [0x418830], xmm7 */
    U32(0x00418830u, 0) = xm7.u[0];
    /* 25F4D4: movss xmm7, dword ptr [0x3b1e84] */
    xm7.u[0] = U32(0x003B1E84u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F4DC: movss dword ptr [0x418834], xmm7 */
    U32(0x00418834u, 0) = xm7.u[0];
    /* 25F4E4: movss xmm7, dword ptr [0x3b1b28] */
    xm7.u[0] = U32(0x003B1B28u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F4EC: mov byte ptr [0x41878d], 0xb0 */
    U8(0x0041878Du, 0) = (uint8_t)(0xB0u);
    /* 25F4F3: mov byte ptr [0x41878e], 0x90 */
    U8(0x0041878Eu, 0) = (uint8_t)(0x90u);
    /* 25F4FA: mov byte ptr [0x41878f], al */
    U8(0x0041878Fu, 0) = (uint8_t)(LO8(eax));
    /* 25F4FF: mov byte ptr [0x418790], bl */
    U8(0x00418790u, 0) = (uint8_t)(LO8(ebx));
    /* 25F505: mov byte ptr [0x418791], 0xb0 */
    U8(0x00418791u, 0) = (uint8_t)(0xB0u);
    /* 25F50C: mov byte ptr [0x418792], 0x90 */
    U8(0x00418792u, 0) = (uint8_t)(0x90u);
    /* 25F513: mov byte ptr [0x418793], 0x40 */
    U8(0x00418793u, 0) = (uint8_t)(0x40u);
    /* 25F51A: mov byte ptr [0x418794], cl */
    U8(0x00418794u, 0) = (uint8_t)(LO8(ecx));
    /* 25F520: movss dword ptr [0x418798], xmm6 */
    U32(0x00418798u, 0) = xm6.u[0];
    /* 25F528: movss dword ptr [0x41879c], xmm6 */
    U32(0x0041879Cu, 0) = xm6.u[0];
    /* 25F530: movss dword ptr [0x4187a0], xmm6 */
    U32(0x004187A0u, 0) = xm6.u[0];
    /* 25F538: movss dword ptr [0x4187a4], xmm3 */
    U32(0x004187A4u, 0) = xm3.u[0];
    /* 25F540: movss dword ptr [0x4187ac], xmm3 */
    U32(0x004187ACu, 0) = xm3.u[0];
    /* 25F548: movss dword ptr [0x4187b8], xmm4 */
    U32(0x004187B8u, 0) = xm4.u[0];
    /* 25F550: movss dword ptr [0x4187bc], xmm3 */
    U32(0x004187BCu, 0) = xm3.u[0];
    /* 25F558: movss dword ptr [0x4187c0], xmm2 */
    U32(0x004187C0u, 0) = xm2.u[0];
    /* 25F560: movss dword ptr [0x4187c8], xmm0 */
    U32(0x004187C8u, 0) = xm0.u[0];
    /* 25F568: mov byte ptr [0x4187cc], cl */
    U8(0x004187CCu, 0) = (uint8_t)(LO8(ecx));
    /* 25F56E: mov byte ptr [0x4187cd], dl */
    U8(0x004187CDu, 0) = (uint8_t)(LO8(edx));
    /* 25F574: mov dword ptr [0x4187d0], 0x3c */
    U32(0x004187D0u, 0) = (uint32_t)(0x3Cu);
    /* 25F57E: mov dword ptr [0x4187d4], ecx */
    U32(0x004187D4u, 0) = (uint32_t)(ecx);
    /* 25F584: mov dword ptr [0x4187d8], edi */
    U32(0x004187D8u, 0) = (uint32_t)(edi);
    /* 25F58A: movss dword ptr [0x4187e4], xmm5 */
    U32(0x004187E4u, 0) = xm5.u[0];
    /* 25F592: movss dword ptr [0x4187e8], xmm6 */
    U32(0x004187E8u, 0) = xm6.u[0];
    /* 25F59A: movss dword ptr [0x4187ec], xmm6 */
    U32(0x004187ECu, 0) = xm6.u[0];
    /* 25F5A2: mov dword ptr [0x4187f0], 0x3ab320 */
    U32(0x004187F0u, 0) = (uint32_t)(0x3AB320u);
    /* 25F5AC: mov byte ptr [0x4187f4], dl */
    U8(0x004187F4u, 0) = (uint8_t)(LO8(edx));
    /* 25F5B2: mov dword ptr [0x4187f8], edx */
    U32(0x004187F8u, 0) = (uint32_t)(edx);
    /* 25F5B8: mov dword ptr [0x4187fc], ecx */
    U32(0x004187FCu, 0) = (uint32_t)(ecx);
    /* 25F5BE: movss dword ptr [0x418800], xmm1 */
    U32(0x00418800u, 0) = xm1.u[0];
    /* 25F5C6: mov byte ptr [0x418808], al */
    U8(0x00418808u, 0) = (uint8_t)(LO8(eax));
    /* 25F5CB: mov byte ptr [0x418809], al */
    U8(0x00418809u, 0) = (uint8_t)(LO8(eax));
    /* 25F5D0: mov byte ptr [0x41880a], al */
    U8(0x0041880Au, 0) = (uint8_t)(LO8(eax));
    /* 25F5D5: mov byte ptr [0x41880b], 0x10 */
    U8(0x0041880Bu, 0) = (uint8_t)(0x10u);
    /* 25F5DC: mov byte ptr [0x41880c], al */
    U8(0x0041880Cu, 0) = (uint8_t)(LO8(eax));
    /* 25F5E1: mov byte ptr [0x41880d], al */
    U8(0x0041880Du, 0) = (uint8_t)(LO8(eax));
    /* 25F5E6: mov byte ptr [0x41880e], al */
    U8(0x0041880Eu, 0) = (uint8_t)(LO8(eax));
    /* 25F5EB: mov byte ptr [0x41880f], 0x80 */
    U8(0x0041880Fu, 0) = (uint8_t)(0x80u);
    /* 25F5F2: mov byte ptr [0x418810], al */
    U8(0x00418810u, 0) = (uint8_t)(LO8(eax));
    /* 25F5F7: mov byte ptr [0x418811], al */
    U8(0x00418811u, 0) = (uint8_t)(LO8(eax));
    /* 25F5FC: mov byte ptr [0x418812], al */
    U8(0x00418812u, 0) = (uint8_t)(LO8(eax));
    /* 25F601: mov byte ptr [0x418813], cl */
    U8(0x00418813u, 0) = (uint8_t)(LO8(ecx));
    /* 25F607: mov byte ptr [0x418814], cl */
    U8(0x00418814u, 0) = (uint8_t)(LO8(ecx));
    /* 25F60D: movss dword ptr [0x418838], xmm4 */
    U32(0x00418838u, 0) = xm4.u[0];
    /* 25F615: movss dword ptr [0x41883c], xmm3 */
    U32(0x0041883Cu, 0) = xm3.u[0];
    /* 25F61D: movss dword ptr [0x418840], xmm1 */
    U32(0x00418840u, 0) = xm1.u[0];
    /* 25F625: movss dword ptr [0x418844], xmm7 */
    U32(0x00418844u, 0) = xm7.u[0];
    /* 25F62D: movss dword ptr [0x418848], xmm0 */
    U32(0x00418848u, 0) = xm0.u[0];
    /* 25F635: mov byte ptr [0x41884c], cl */
    U8(0x0041884Cu, 0) = (uint8_t)(LO8(ecx));
    /* 25F63B: mov byte ptr [0x41884d], dl */
    U8(0x0041884Du, 0) = (uint8_t)(LO8(edx));
    /* 25F641: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F649: movss dword ptr [0x41885c], xmm7 */
    U32(0x0041885Cu, 0) = xm7.u[0];
    /* 25F651: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F659: movss dword ptr [0x418860], xmm7 */
    U32(0x00418860u, 0) = xm7.u[0];
    /* 25F661: movss xmm7, dword ptr [0x3a82f4] */
    xm7.u[0] = U32(0x003A82F4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F669: movss dword ptr [0x418864], xmm7 */
    U32(0x00418864u, 0) = xm7.u[0];
    /* 25F671: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F679: movss dword ptr [0x418868], xmm7 */
    U32(0x00418868u, 0) = xm7.u[0];
    /* 25F681: movss dword ptr [0x41886c], xmm7 */
    U32(0x0041886Cu, 0) = xm7.u[0];
    /* 25F689: movss xmm7, dword ptr [0x3a5e08] */
    xm7.u[0] = U32(0x003A5E08u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F691: movss dword ptr [0x418880], xmm7 */
    U32(0x00418880u, 0) = xm7.u[0];
    /* 25F699: movss xmm7, dword ptr [0x3a6d80] */
    xm7.u[0] = U32(0x003A6D80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F6A1: movss dword ptr [0x418884], xmm7 */
    U32(0x00418884u, 0) = xm7.u[0];
    /* 25F6A9: movss xmm7, dword ptr [0x388784] */
    xm7.u[0] = U32(0x00388784u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F6B1: movss dword ptr [0x418898], xmm7 */
    U32(0x00418898u, 0) = xm7.u[0];
    /* 25F6B9: movss dword ptr [0x41889c], xmm7 */
    U32(0x0041889Cu, 0) = xm7.u[0];
    /* 25F6C1: movss dword ptr [0x4188a0], xmm7 */
    U32(0x004188A0u, 0) = xm7.u[0];
    /* 25F6C9: movss xmm7, dword ptr [0x3b1ba4] */
    xm7.u[0] = U32(0x003B1BA4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F6D1: movss dword ptr [0x4188a8], xmm7 */
    U32(0x004188A8u, 0) = xm7.u[0];
    /* 25F6D9: movss xmm7, dword ptr [0x387824] */
    xm7.u[0] = U32(0x00387824u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F6E1: movss dword ptr [0x4188b4], xmm7 */
    U32(0x004188B4u, 0) = xm7.u[0];
    /* 25F6E9: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F6F1: movss dword ptr [0x4188c4], xmm7 */
    U32(0x004188C4u, 0) = xm7.u[0];
    /* 25F6F9: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F701: movss dword ptr [0x4188dc], xmm7 */
    U32(0x004188DCu, 0) = xm7.u[0];
    /* 25F709: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F711: movss dword ptr [0x4188e0], xmm7 */
    U32(0x004188E0u, 0) = xm7.u[0];
    /* 25F719: movss xmm7, dword ptr [0x3a82f4] */
    xm7.u[0] = U32(0x003A82F4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F721: movss dword ptr [0x4188e4], xmm7 */
    U32(0x004188E4u, 0) = xm7.u[0];
    /* 25F729: movss xmm7, dword ptr [0x3a5e08] */
    xm7.u[0] = U32(0x003A5E08u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F731: mov dword ptr [0x418858], edi */
    U32(0x00418858u, 0) = (uint32_t)(edi);
    /* 25F737: mov edi, 0x3ab328 */
    edi = 0x3AB328u;
    /* 25F73C: movss dword ptr [0x418900], xmm7 */
    U32(0x00418900u, 0) = xm7.u[0];
    /* 25F744: movss xmm7, dword ptr [0x3a6d80] */
    xm7.u[0] = U32(0x003A6D80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F74C: mov dword ptr [0x418850], ebp */
    U32(0x00418850u, 0) = (uint32_t)(ebp);
    /* 25F752: mov dword ptr [0x418854], ecx */
    U32(0x00418854u, 0) = (uint32_t)(ecx);
    /* 25F758: mov dword ptr [0x418870], edi */
    U32(0x00418870u, 0) = (uint32_t)(edi);
    /* 25F75E: mov byte ptr [0x418874], dl */
    U8(0x00418874u, 0) = (uint8_t)(LO8(edx));
    /* 25F764: mov dword ptr [0x418878], esi */
    U32(0x00418878u, 0) = (uint32_t)(esi);
    /* 25F76A: mov dword ptr [0x41887c], ecx */
    U32(0x0041887Cu, 0) = (uint32_t)(ecx);
    /* 25F770: mov byte ptr [0x418888], al */
    U8(0x00418888u, 0) = (uint8_t)(LO8(eax));
    /* 25F775: mov byte ptr [0x418889], al */
    U8(0x00418889u, 0) = (uint8_t)(LO8(eax));
    /* 25F77A: mov byte ptr [0x41888a], al */
    U8(0x0041888Au, 0) = (uint8_t)(LO8(eax));
    /* 25F77F: mov byte ptr [0x41888b], bl */
    U8(0x0041888Bu, 0) = (uint8_t)(LO8(ebx));
    /* 25F785: mov byte ptr [0x41888c], al */
    U8(0x0041888Cu, 0) = (uint8_t)(LO8(eax));
    /* 25F78A: mov byte ptr [0x41888d], al */
    U8(0x0041888Du, 0) = (uint8_t)(LO8(eax));
    /* 25F78F: mov byte ptr [0x41888e], al */
    U8(0x0041888Eu, 0) = (uint8_t)(LO8(eax));
    /* 25F794: mov byte ptr [0x41888f], bl */
    U8(0x0041888Fu, 0) = (uint8_t)(LO8(ebx));
    /* 25F79A: mov byte ptr [0x418890], al */
    U8(0x00418890u, 0) = (uint8_t)(LO8(eax));
    /* 25F79F: mov byte ptr [0x418891], al */
    U8(0x00418891u, 0) = (uint8_t)(LO8(eax));
    /* 25F7A4: mov byte ptr [0x418892], al */
    U8(0x00418892u, 0) = (uint8_t)(LO8(eax));
    /* 25F7A9: mov byte ptr [0x418893], cl */
    U8(0x00418893u, 0) = (uint8_t)(LO8(ecx));
    /* 25F7AF: mov byte ptr [0x418894], cl */
    U8(0x00418894u, 0) = (uint8_t)(LO8(ecx));
    /* 25F7B5: movss dword ptr [0x4188a4], xmm3 */
    U32(0x004188A4u, 0) = xm3.u[0];
    /* 25F7BD: movss dword ptr [0x4188ac], xmm2 */
    U32(0x004188ACu, 0) = xm2.u[0];
    /* 25F7C5: movss dword ptr [0x4188b0], xmm5 */
    U32(0x004188B0u, 0) = xm5.u[0];
    /* 25F7CD: movss dword ptr [0x4188b8], xmm4 */
    U32(0x004188B8u, 0) = xm4.u[0];
    /* 25F7D5: movss dword ptr [0x4188bc], xmm3 */
    U32(0x004188BCu, 0) = xm3.u[0];
    /* 25F7DD: movss dword ptr [0x4188c0], xmm2 */
    U32(0x004188C0u, 0) = xm2.u[0];
    /* 25F7E5: movss dword ptr [0x4188c8], xmm0 */
    U32(0x004188C8u, 0) = xm0.u[0];
    /* 25F7ED: mov byte ptr [0x4188cc], dl */
    U8(0x004188CCu, 0) = (uint8_t)(LO8(edx));
    /* 25F7F3: mov byte ptr [0x4188cd], dl */
    U8(0x004188CDu, 0) = (uint8_t)(LO8(edx));
    /* 25F7F9: mov dword ptr [0x4188d0], 0xb4 */
    U32(0x004188D0u, 0) = (uint32_t)(0xB4u);
    /* 25F803: mov dword ptr [0x4188d4], 0x21c */
    U32(0x004188D4u, 0) = (uint32_t)(0x21Cu);
    /* 25F80D: mov dword ptr [0x4188d8], eax */
    U32(0x004188D8u, 0) = (uint32_t)(eax);
    /* 25F812: movss dword ptr [0x4188e8], xmm0 */
    U32(0x004188E8u, 0) = xm0.u[0];
    /* 25F81A: movss dword ptr [0x4188ec], xmm0 */
    U32(0x004188ECu, 0) = xm0.u[0];
    /* 25F822: mov dword ptr [0x4188f0], edi */
    U32(0x004188F0u, 0) = (uint32_t)(edi);
    /* 25F828: mov byte ptr [0x4188f4], dl */
    U8(0x004188F4u, 0) = (uint8_t)(LO8(edx));
    /* 25F82E: mov dword ptr [0x4188f8], esi */
    U32(0x004188F8u, 0) = (uint32_t)(esi);
    /* 25F834: mov dword ptr [0x4188fc], ecx */
    U32(0x004188FCu, 0) = (uint32_t)(ecx);
    /* 25F83A: movss dword ptr [0x418904], xmm7 */
    U32(0x00418904u, 0) = xm7.u[0];
    /* 25F842: mov byte ptr [0x418908], al */
    U8(0x00418908u, 0) = (uint8_t)(LO8(eax));
    /* 25F847: mov byte ptr [0x418909], 0x64 */
    U8(0x00418909u, 0) = (uint8_t)(0x64u);
    /* 25F84E: mov byte ptr [0x41890a], 0x19 */
    U8(0x0041890Au, 0) = (uint8_t)(0x19u);
    /* 25F855: mov byte ptr [0x41890b], 0x96 */
    U8(0x0041890Bu, 0) = (uint8_t)(0x96u);
    /* 25F85C: mov byte ptr [0x41890c], al */
    U8(0x0041890Cu, 0) = (uint8_t)(LO8(eax));
    /* 25F861: mov byte ptr [0x41890d], 0x64 */
    U8(0x0041890Du, 0) = (uint8_t)(0x64u);
    /* 25F868: mov byte ptr [0x41890e], 0x19 */
    U8(0x0041890Eu, 0) = (uint8_t)(0x19u);
    /* 25F86F: mov byte ptr [0x41890f], 0x96 */
    U8(0x0041890Fu, 0) = (uint8_t)(0x96u);
    /* 25F876: mov byte ptr [0x418910], al */
    U8(0x00418910u, 0) = (uint8_t)(LO8(eax));
    /* 25F87B: movss xmm7, dword ptr [0x3b2510] */
    xm7.u[0] = U32(0x003B2510u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F883: movss dword ptr [0x418918], xmm7 */
    U32(0x00418918u, 0) = xm7.u[0];
    /* 25F88B: movss dword ptr [0x41891c], xmm7 */
    U32(0x0041891Cu, 0) = xm7.u[0];
    /* 25F893: movss dword ptr [0x418920], xmm7 */
    U32(0x00418920u, 0) = xm7.u[0];
    /* 25F89B: movss xmm7, dword ptr [0x3b1ba4] */
    xm7.u[0] = U32(0x003B1BA4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F8A3: movss dword ptr [0x418928], xmm7 */
    U32(0x00418928u, 0) = xm7.u[0];
    /* 25F8AB: movss xmm7, dword ptr [0x387824] */
    xm7.u[0] = U32(0x00387824u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F8B3: movss dword ptr [0x418934], xmm7 */
    U32(0x00418934u, 0) = xm7.u[0];
    /* 25F8BB: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F8C3: movss dword ptr [0x418944], xmm7 */
    U32(0x00418944u, 0) = xm7.u[0];
    /* 25F8CB: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F8D3: movss dword ptr [0x41895c], xmm7 */
    U32(0x0041895Cu, 0) = xm7.u[0];
    /* 25F8DB: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F8E3: movss dword ptr [0x418960], xmm7 */
    U32(0x00418960u, 0) = xm7.u[0];
    /* 25F8EB: movss xmm7, dword ptr [0x3b1a58] */
    xm7.u[0] = U32(0x003B1A58u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F8F3: movss dword ptr [0x4189a0], xmm7 */
    U32(0x004189A0u, 0) = xm7.u[0];
    /* 25F8FB: movss xmm7, dword ptr [0x3b1aa8] */
    xm7.u[0] = U32(0x003B1AA8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F903: movss dword ptr [0x4189a4], xmm7 */
    U32(0x004189A4u, 0) = xm7.u[0];
    /* 25F90B: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F913: movss dword ptr [0x4189a8], xmm7 */
    U32(0x004189A8u, 0) = xm7.u[0];
    /* 25F91B: movss xmm7, dword ptr [0x3b1aa8] */
    xm7.u[0] = U32(0x003B1AA8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F923: movss dword ptr [0x4189ac], xmm7 */
    U32(0x004189ACu, 0) = xm7.u[0];
    /* 25F92B: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F933: movss dword ptr [0x4189b0], xmm7 */
    U32(0x004189B0u, 0) = xm7.u[0];
    /* 25F93B: movss xmm7, dword ptr [0x3b1aa8] */
    xm7.u[0] = U32(0x003B1AA8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F943: movss dword ptr [0x4189b4], xmm7 */
    U32(0x004189B4u, 0) = xm7.u[0];
    /* 25F94B: movss xmm7, dword ptr [0x3b1b28] */
    xm7.u[0] = U32(0x003B1B28u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F953: movss dword ptr [0x418930], xmm5 */
    U32(0x00418930u, 0) = xm5.u[0];
    /* 25F95B: movss dword ptr [0x418964], xmm5 */
    U32(0x00418964u, 0) = xm5.u[0];
    /* 25F963: movss xmm5, dword ptr [0x3b1a50] */
    xm5.u[0] = U32(0x003B1A50u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 25F96B: mov edi, 0x3ab330 */
    edi = 0x3AB330u;
    /* 25F970: mov esi, 2 */
    esi = 0x2u;
    /* 25F975: movss dword ptr [0x4189c4], xmm7 */
    U32(0x004189C4u, 0) = xm7.u[0];
    /* 25F97D: movss xmm7, dword ptr [0x3a82f4] */
    xm7.u[0] = U32(0x003A82F4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25F985: mov ebp, 0x78 */
    ebp = 0x78u;
    /* 25F98A: mov byte ptr [0x418911], 0x64 */
    U8(0x00418911u, 0) = (uint8_t)(0x64u);
    /* 25F991: mov byte ptr [0x418912], 0x19 */
    U8(0x00418912u, 0) = (uint8_t)(0x19u);
    /* 25F998: mov byte ptr [0x418913], cl */
    U8(0x00418913u, 0) = (uint8_t)(LO8(ecx));
    /* 25F99E: mov byte ptr [0x418914], cl */
    U8(0x00418914u, 0) = (uint8_t)(LO8(ecx));
    /* 25F9A4: movss dword ptr [0x418924], xmm3 */
    U32(0x00418924u, 0) = xm3.u[0];
    /* 25F9AC: movss dword ptr [0x41892c], xmm2 */
    U32(0x0041892Cu, 0) = xm2.u[0];
    /* 25F9B4: movss dword ptr [0x418938], xmm4 */
    U32(0x00418938u, 0) = xm4.u[0];
    /* 25F9BC: movss dword ptr [0x41893c], xmm3 */
    U32(0x0041893Cu, 0) = xm3.u[0];
    /* 25F9C4: movss dword ptr [0x418940], xmm2 */
    U32(0x00418940u, 0) = xm2.u[0];
    /* 25F9CC: movss dword ptr [0x418948], xmm0 */
    U32(0x00418948u, 0) = xm0.u[0];
    /* 25F9D4: mov byte ptr [0x41894c], dl */
    U8(0x0041894Cu, 0) = (uint8_t)(LO8(edx));
    /* 25F9DA: mov byte ptr [0x41894d], dl */
    U8(0x0041894Du, 0) = (uint8_t)(LO8(edx));
    /* 25F9E0: mov dword ptr [0x418950], 0x50 */
    U32(0x00418950u, 0) = (uint32_t)(0x50u);
    /* 25F9EA: mov dword ptr [0x418954], 0xa0 */
    U32(0x00418954u, 0) = (uint32_t)(0xA0u);
    /* 25F9F4: mov dword ptr [0x418958], eax */
    U32(0x00418958u, 0) = (uint32_t)(eax);
    /* 25F9F9: movss dword ptr [0x418968], xmm0 */
    U32(0x00418968u, 0) = xm0.u[0];
    /* 25FA01: movss dword ptr [0x41896c], xmm0 */
    U32(0x0041896Cu, 0) = xm0.u[0];
    /* 25FA09: mov dword ptr [0x418970], edi */
    U32(0x00418970u, 0) = (uint32_t)(edi);
    /* 25FA0F: mov byte ptr [0x418974], dl */
    U8(0x00418974u, 0) = (uint8_t)(LO8(edx));
    /* 25FA15: mov dword ptr [0x418978], esi */
    U32(0x00418978u, 0) = (uint32_t)(esi);
    /* 25FA1B: mov dword ptr [0x41897c], ecx */
    U32(0x0041897Cu, 0) = (uint32_t)(ecx);
    /* 25FA21: movss dword ptr [0x418980], xmm5 */
    U32(0x00418980u, 0) = xm5.u[0];
    /* 25FA29: movss dword ptr [0x418984], xmm3 */
    U32(0x00418984u, 0) = xm3.u[0];
    /* 25FA31: mov byte ptr [0x418988], 0xe0 */
    U8(0x00418988u, 0) = (uint8_t)(0xE0u);
    /* 25FA38: mov byte ptr [0x418989], 0xe0 */
    U8(0x00418989u, 0) = (uint8_t)(0xE0u);
    /* 25FA3F: mov byte ptr [0x41898a], 0xe0 */
    U8(0x0041898Au, 0) = (uint8_t)(0xE0u);
    /* 25FA46: mov byte ptr [0x41898b], cl */
    U8(0x0041898Bu, 0) = (uint8_t)(LO8(ecx));
    /* 25FA4C: mov byte ptr [0x41898c], 0xe4 */
    U8(0x0041898Cu, 0) = (uint8_t)(0xE4u);
    /* 25FA53: mov byte ptr [0x41898d], 0xe4 */
    U8(0x0041898Du, 0) = (uint8_t)(0xE4u);
    /* 25FA5A: mov byte ptr [0x41898e], 0xe4 */
    U8(0x0041898Eu, 0) = (uint8_t)(0xE4u);
    /* 25FA61: mov byte ptr [0x41898f], 0x70 */
    U8(0x0041898Fu, 0) = (uint8_t)(0x70u);
    /* 25FA68: mov byte ptr [0x418990], al */
    U8(0x00418990u, 0) = (uint8_t)(LO8(eax));
    /* 25FA6D: mov byte ptr [0x418991], al */
    U8(0x00418991u, 0) = (uint8_t)(LO8(eax));
    /* 25FA72: mov byte ptr [0x418992], al */
    U8(0x00418992u, 0) = (uint8_t)(LO8(eax));
    /* 25FA77: mov byte ptr [0x418993], cl */
    U8(0x00418993u, 0) = (uint8_t)(LO8(ecx));
    /* 25FA7D: mov byte ptr [0x418994], cl */
    U8(0x00418994u, 0) = (uint8_t)(LO8(ecx));
    /* 25FA83: movss dword ptr [0x418998], xmm6 */
    U32(0x00418998u, 0) = xm6.u[0];
    /* 25FA8B: movss dword ptr [0x41899c], xmm0 */
    U32(0x0041899Cu, 0) = xm0.u[0];
    /* 25FA93: movss dword ptr [0x4189b8], xmm1 */
    U32(0x004189B8u, 0) = xm1.u[0];
    /* 25FA9B: movss dword ptr [0x4189bc], xmm3 */
    U32(0x004189BCu, 0) = xm3.u[0];
    /* 25FAA3: movss dword ptr [0x4189c0], xmm1 */
    U32(0x004189C0u, 0) = xm1.u[0];
    /* 25FAAB: movss dword ptr [0x4189c8], xmm7 */
    U32(0x004189C8u, 0) = xm7.u[0];
    /* 25FAB3: mov byte ptr [0x4189cc], cl */
    U8(0x004189CCu, 0) = (uint8_t)(LO8(ecx));
    /* 25FAB9: mov byte ptr [0x4189cd], dl */
    U8(0x004189CDu, 0) = (uint8_t)(LO8(edx));
    /* 25FABF: mov dword ptr [0x4189d0], ebp */
    U32(0x004189D0u, 0) = (uint32_t)(ebp);
    /* 25FAC5: mov dword ptr [0x4189d4], 0x96 */
    U32(0x004189D4u, 0) = (uint32_t)(0x96u);
    /* 25FACF: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FAD7: movss dword ptr [0x4189dc], xmm7 */
    U32(0x004189DCu, 0) = xm7.u[0];
    /* 25FADF: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FAE7: movss dword ptr [0x4189e0], xmm7 */
    U32(0x004189E0u, 0) = xm7.u[0];
    /* 25FAEF: movss xmm7, dword ptr [0x39c52c] */
    xm7.u[0] = U32(0x0039C52Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FAF7: movss dword ptr [0x418a04], xmm7 */
    U32(0x00418A04u, 0) = xm7.u[0];
    /* 25FAFF: movss xmm7, dword ptr [0x3b1aa8] */
    xm7.u[0] = U32(0x003B1AA8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB07: movss dword ptr [0x418a18], xmm7 */
    U32(0x00418A18u, 0) = xm7.u[0];
    /* 25FB0F: movss dword ptr [0x418a1c], xmm7 */
    U32(0x00418A1Cu, 0) = xm7.u[0];
    /* 25FB17: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB1F: movss dword ptr [0x418a28], xmm7 */
    U32(0x00418A28u, 0) = xm7.u[0];
    /* 25FB27: movss xmm7, dword ptr [0x3a7d10] */
    xm7.u[0] = U32(0x003A7D10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB2F: movss dword ptr [0x418a30], xmm7 */
    U32(0x00418A30u, 0) = xm7.u[0];
    /* 25FB37: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB3F: movss dword ptr [0x418a40], xmm7 */
    U32(0x00418A40u, 0) = xm7.u[0];
    /* 25FB47: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB4F: movss dword ptr [0x418a44], xmm7 */
    U32(0x00418A44u, 0) = xm7.u[0];
    /* 25FB57: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB5F: movss dword ptr [0x418a48], xmm7 */
    U32(0x00418A48u, 0) = xm7.u[0];
    /* 25FB67: movss xmm7, dword ptr [0x395fa4] */
    xm7.u[0] = U32(0x00395FA4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB6F: movss dword ptr [0x418a5c], xmm7 */
    U32(0x00418A5Cu, 0) = xm7.u[0];
    /* 25FB77: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB7F: movss dword ptr [0x418a6c], xmm7 */
    U32(0x00418A6Cu, 0) = xm7.u[0];
    /* 25FB87: movss xmm7, dword ptr [0x3b1a58] */
    xm7.u[0] = U32(0x003B1A58u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB8F: movss dword ptr [0x418a80], xmm7 */
    U32(0x00418A80u, 0) = xm7.u[0];
    /* 25FB97: movss xmm7, dword ptr [0x3b1dc8] */
    xm7.u[0] = U32(0x003B1DC8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FB9F: movss dword ptr [0x418a84], xmm7 */
    U32(0x00418A84u, 0) = xm7.u[0];
    /* 25FBA7: movss xmm7, dword ptr [0x39b670] */
    xm7.u[0] = U32(0x0039B670u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FBAF: mov dword ptr [0x4189d8], eax */
    U32(0x004189D8u, 0) = (uint32_t)(eax);
    /* 25FBB4: movss dword ptr [0x4189e4], xmm1 */
    U32(0x004189E4u, 0) = xm1.u[0];
    /* 25FBBC: movss dword ptr [0x4189e8], xmm6 */
    U32(0x004189E8u, 0) = xm6.u[0];
    /* 25FBC4: movss dword ptr [0x4189ec], xmm6 */
    U32(0x004189ECu, 0) = xm6.u[0];
    /* 25FBCC: mov dword ptr [0x4189f0], edi */
    U32(0x004189F0u, 0) = (uint32_t)(edi);
    /* 25FBD2: mov byte ptr [0x4189f4], dl */
    U8(0x004189F4u, 0) = (uint8_t)(LO8(edx));
    /* 25FBD8: mov dword ptr [0x4189f8], esi */
    U32(0x004189F8u, 0) = (uint32_t)(esi);
    /* 25FBDE: mov dword ptr [0x4189fc], ecx */
    U32(0x004189FCu, 0) = (uint32_t)(ecx);
    /* 25FBE4: movss dword ptr [0x418a00], xmm1 */
    U32(0x00418A00u, 0) = xm1.u[0];
    /* 25FBEC: mov byte ptr [0x418a08], al */
    U8(0x00418A08u, 0) = (uint8_t)(LO8(eax));
    /* 25FBF1: mov byte ptr [0x418a09], al */
    U8(0x00418A09u, 0) = (uint8_t)(LO8(eax));
    /* 25FBF6: mov byte ptr [0x418a0a], al */
    U8(0x00418A0Au, 0) = (uint8_t)(LO8(eax));
    /* 25FBFB: mov byte ptr [0x418a0b], cl */
    U8(0x00418A0Bu, 0) = (uint8_t)(LO8(ecx));
    /* 25FC01: mov byte ptr [0x418a0c], al */
    U8(0x00418A0Cu, 0) = (uint8_t)(LO8(eax));
    /* 25FC06: mov byte ptr [0x418a0d], al */
    U8(0x00418A0Du, 0) = (uint8_t)(LO8(eax));
    /* 25FC0B: mov byte ptr [0x418a0e], al */
    U8(0x00418A0Eu, 0) = (uint8_t)(LO8(eax));
    /* 25FC10: mov byte ptr [0x418a0f], 0xe0 */
    U8(0x00418A0Fu, 0) = (uint8_t)(0xE0u);
    /* 25FC17: mov byte ptr [0x418a10], al */
    U8(0x00418A10u, 0) = (uint8_t)(LO8(eax));
    /* 25FC1C: mov byte ptr [0x418a11], al */
    U8(0x00418A11u, 0) = (uint8_t)(LO8(eax));
    /* 25FC21: mov byte ptr [0x418a12], al */
    U8(0x00418A12u, 0) = (uint8_t)(LO8(eax));
    /* 25FC26: mov byte ptr [0x418a13], cl */
    U8(0x00418A13u, 0) = (uint8_t)(LO8(ecx));
    /* 25FC2C: mov byte ptr [0x418a14], cl */
    U8(0x00418A14u, 0) = (uint8_t)(LO8(ecx));
    /* 25FC32: movss dword ptr [0x418a20], xmm0 */
    U32(0x00418A20u, 0) = xm0.u[0];
    /* 25FC3A: movss dword ptr [0x418a24], xmm2 */
    U32(0x00418A24u, 0) = xm2.u[0];
    /* 25FC42: movss dword ptr [0x418a2c], xmm2 */
    U32(0x00418A2Cu, 0) = xm2.u[0];
    /* 25FC4A: movss dword ptr [0x418a34], xmm3 */
    U32(0x00418A34u, 0) = xm3.u[0];
    /* 25FC52: movss dword ptr [0x418a38], xmm1 */
    U32(0x00418A38u, 0) = xm1.u[0];
    /* 25FC5A: movss dword ptr [0x418a3c], xmm4 */
    U32(0x00418A3Cu, 0) = xm4.u[0];
    /* 25FC62: mov byte ptr [0x418a4c], dl */
    U8(0x00418A4Cu, 0) = (uint8_t)(LO8(edx));
    /* 25FC68: mov byte ptr [0x418a4d], dl */
    U8(0x00418A4Du, 0) = (uint8_t)(LO8(edx));
    /* 25FC6E: mov dword ptr [0x418a50], 0xc8 */
    U32(0x00418A50u, 0) = (uint32_t)(0xC8u);
    /* 25FC78: mov dword ptr [0x418a54], ecx */
    U32(0x00418A54u, 0) = (uint32_t)(ecx);
    /* 25FC7E: mov dword ptr [0x418a58], eax */
    U32(0x00418A58u, 0) = (uint32_t)(eax);
    /* 25FC83: movss dword ptr [0x418a60], xmm5 */
    U32(0x00418A60u, 0) = xm5.u[0];
    /* 25FC8B: movss dword ptr [0x418a64], xmm1 */
    U32(0x00418A64u, 0) = xm1.u[0];
    /* 25FC93: movss dword ptr [0x418a68], xmm6 */
    U32(0x00418A68u, 0) = xm6.u[0];
    /* 25FC9B: mov dword ptr [0x418a70], edi */
    U32(0x00418A70u, 0) = (uint32_t)(edi);
    /* 25FCA1: mov byte ptr [0x418a74], dl */
    U8(0x00418A74u, 0) = (uint8_t)(LO8(edx));
    /* 25FCA7: mov dword ptr [0x418a78], esi */
    U32(0x00418A78u, 0) = (uint32_t)(esi);
    /* 25FCAD: mov dword ptr [0x418a7c], ecx */
    U32(0x00418A7Cu, 0) = (uint32_t)(ecx);
    /* 25FCB3: mov byte ptr [0x418a88], bl */
    U8(0x00418A88u, 0) = (uint8_t)(LO8(ebx));
    /* 25FCB9: mov byte ptr [0x418a89], bl */
    U8(0x00418A89u, 0) = (uint8_t)(LO8(ebx));
    /* 25FCBF: mov byte ptr [0x418a8a], bl */
    U8(0x00418A8Au, 0) = (uint8_t)(LO8(ebx));
    /* 25FCC5: mov byte ptr [0x418a8b], cl */
    U8(0x00418A8Bu, 0) = (uint8_t)(LO8(ecx));
    /* 25FCCB: mov byte ptr [0x418a8c], bl */
    U8(0x00418A8Cu, 0) = (uint8_t)(LO8(ebx));
    /* 25FCD1: mov byte ptr [0x418a8d], bl */
    U8(0x00418A8Du, 0) = (uint8_t)(LO8(ebx));
    /* 25FCD7: mov byte ptr [0x418a8e], bl */
    U8(0x00418A8Eu, 0) = (uint8_t)(LO8(ebx));
    /* 25FCDD: mov byte ptr [0x418a8f], 0xe0 */
    U8(0x00418A8Fu, 0) = (uint8_t)(0xE0u);
    /* 25FCE4: mov byte ptr [0x418a90], al */
    U8(0x00418A90u, 0) = (uint8_t)(LO8(eax));
    /* 25FCE9: mov byte ptr [0x418a91], al */
    U8(0x00418A91u, 0) = (uint8_t)(LO8(eax));
    /* 25FCEE: mov byte ptr [0x418a92], al */
    U8(0x00418A92u, 0) = (uint8_t)(LO8(eax));
    /* 25FCF3: mov byte ptr [0x418a93], cl */
    U8(0x00418A93u, 0) = (uint8_t)(LO8(ecx));
    /* 25FCF9: mov byte ptr [0x418a94], cl */
    U8(0x00418A94u, 0) = (uint8_t)(LO8(ecx));
    /* 25FCFF: movss dword ptr [0x418a98], xmm7 */
    U32(0x00418A98u, 0) = xm7.u[0];
    /* 25FD07: movss xmm7, dword ptr [0x3a59b8] */
    xm7.u[0] = U32(0x003A59B8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD0F: movss dword ptr [0x418a9c], xmm7 */
    U32(0x00418A9Cu, 0) = xm7.u[0];
    /* 25FD17: movss xmm7, dword ptr [0x3a5e08] */
    xm7.u[0] = U32(0x003A5E08u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD1F: movss dword ptr [0x418aa0], xmm7 */
    U32(0x00418AA0u, 0) = xm7.u[0];
    /* 25FD27: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD2F: movss dword ptr [0x418aa8], xmm7 */
    U32(0x00418AA8u, 0) = xm7.u[0];
    /* 25FD37: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD3F: movss dword ptr [0x418aac], xmm7 */
    U32(0x00418AACu, 0) = xm7.u[0];
    /* 25FD47: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD4F: movss dword ptr [0x418ab0], xmm7 */
    U32(0x00418AB0u, 0) = xm7.u[0];
    /* 25FD57: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD5F: movss dword ptr [0x418ac0], xmm7 */
    U32(0x00418AC0u, 0) = xm7.u[0];
    /* 25FD67: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD6F: movss dword ptr [0x418ac4], xmm7 */
    U32(0x00418AC4u, 0) = xm7.u[0];
    /* 25FD77: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD7F: movss dword ptr [0x418ac8], xmm7 */
    U32(0x00418AC8u, 0) = xm7.u[0];
    /* 25FD87: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD8F: movss dword ptr [0x418adc], xmm7 */
    U32(0x00418ADCu, 0) = xm7.u[0];
    /* 25FD97: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FD9F: movss dword ptr [0x418b00], xmm7 */
    U32(0x00418B00u, 0) = xm7.u[0];
    /* 25FDA7: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FDAF: movss dword ptr [0x418b18], xmm7 */
    U32(0x00418B18u, 0) = xm7.u[0];
    /* 25FDB7: movss xmm7, dword ptr [0x396248] */
    xm7.u[0] = U32(0x00396248u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FDBF: movss dword ptr [0x418b1c], xmm7 */
    U32(0x00418B1Cu, 0) = xm7.u[0];
    /* 25FDC7: movss xmm7, dword ptr [0x3b1af0] */
    xm7.u[0] = U32(0x003B1AF0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FDCF: movss dword ptr [0x418b24], xmm7 */
    U32(0x00418B24u, 0) = xm7.u[0];
    /* 25FDD7: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FDDF: movss dword ptr [0x418b28], xmm7 */
    U32(0x00418B28u, 0) = xm7.u[0];
    /* 25FDE7: movss xmm7, dword ptr [0x3b1af0] */
    xm7.u[0] = U32(0x003B1AF0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FDEF: movss dword ptr [0x418b2c], xmm7 */
    U32(0x00418B2Cu, 0) = xm7.u[0];
    /* 25FDF7: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FDFF: movss dword ptr [0x418b30], xmm7 */
    U32(0x00418B30u, 0) = xm7.u[0];
    /* 25FE07: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FE0F: movss dword ptr [0x418b40], xmm7 */
    U32(0x00418B40u, 0) = xm7.u[0];
    /* 25FE17: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FE1F: movss dword ptr [0x418b44], xmm7 */
    U32(0x00418B44u, 0) = xm7.u[0];
    /* 25FE27: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FE2F: movss dword ptr [0x418b48], xmm7 */
    U32(0x00418B48u, 0) = xm7.u[0];
    /* 25FE37: movss xmm7, dword ptr [0x395fa0] */
    xm7.u[0] = U32(0x00395FA0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FE3F: movss dword ptr [0x418aa4], xmm2 */
    U32(0x00418AA4u, 0) = xm2.u[0];
    /* 25FE47: movss dword ptr [0x418ab4], xmm3 */
    U32(0x00418AB4u, 0) = xm3.u[0];
    /* 25FE4F: movss dword ptr [0x418ab8], xmm1 */
    U32(0x00418AB8u, 0) = xm1.u[0];
    /* 25FE57: movss dword ptr [0x418abc], xmm4 */
    U32(0x00418ABCu, 0) = xm4.u[0];
    /* 25FE5F: mov byte ptr [0x418acc], dl */
    U8(0x00418ACCu, 0) = (uint8_t)(LO8(edx));
    /* 25FE65: mov byte ptr [0x418acd], dl */
    U8(0x00418ACDu, 0) = (uint8_t)(LO8(edx));
    /* 25FE6B: mov dword ptr [0x418ad0], 0xf0 */
    U32(0x00418AD0u, 0) = (uint32_t)(0xF0u);
    /* 25FE75: mov dword ptr [0x418ad4], 0xf0 */
    U32(0x00418AD4u, 0) = (uint32_t)(0xF0u);
    /* 25FE7F: mov dword ptr [0x418ad8], eax */
    U32(0x00418AD8u, 0) = (uint32_t)(eax);
    /* 25FE84: movss dword ptr [0x418ae0], xmm5 */
    U32(0x00418AE0u, 0) = xm5.u[0];
    /* 25FE8C: movss dword ptr [0x418ae4], xmm1 */
    U32(0x00418AE4u, 0) = xm1.u[0];
    /* 25FE94: movss dword ptr [0x418ae8], xmm6 */
    U32(0x00418AE8u, 0) = xm6.u[0];
    /* 25FE9C: movss dword ptr [0x418aec], xmm6 */
    U32(0x00418AECu, 0) = xm6.u[0];
    /* 25FEA4: mov dword ptr [0x418af0], edi */
    U32(0x00418AF0u, 0) = (uint32_t)(edi);
    /* 25FEAA: mov byte ptr [0x418af4], dl */
    U8(0x00418AF4u, 0) = (uint8_t)(LO8(edx));
    /* 25FEB0: mov dword ptr [0x418af8], esi */
    U32(0x00418AF8u, 0) = (uint32_t)(esi);
    /* 25FEB6: mov dword ptr [0x418afc], ecx */
    U32(0x00418AFCu, 0) = (uint32_t)(ecx);
    /* 25FEBC: movss dword ptr [0x418b04], xmm2 */
    U32(0x00418B04u, 0) = xm2.u[0];
    /* 25FEC4: mov byte ptr [0x418b08], al */
    U8(0x00418B08u, 0) = (uint8_t)(LO8(eax));
    /* 25FEC9: mov byte ptr [0x418b09], al */
    U8(0x00418B09u, 0) = (uint8_t)(LO8(eax));
    /* 25FECE: mov byte ptr [0x418b0a], al */
    U8(0x00418B0Au, 0) = (uint8_t)(LO8(eax));
    /* 25FED3: mov byte ptr [0x418b0b], cl */
    U8(0x00418B0Bu, 0) = (uint8_t)(LO8(ecx));
    /* 25FED9: mov byte ptr [0x418b0c], al */
    U8(0x00418B0Cu, 0) = (uint8_t)(LO8(eax));
    /* 25FEDE: mov byte ptr [0x418b0d], al */
    U8(0x00418B0Du, 0) = (uint8_t)(LO8(eax));
    /* 25FEE3: mov byte ptr [0x418b0e], al */
    U8(0x00418B0Eu, 0) = (uint8_t)(LO8(eax));
    /* 25FEE8: mov byte ptr [0x418b0f], 0xa0 */
    U8(0x00418B0Fu, 0) = (uint8_t)(0xA0u);
    /* 25FEEF: mov byte ptr [0x418b10], al */
    U8(0x00418B10u, 0) = (uint8_t)(LO8(eax));
    /* 25FEF4: mov byte ptr [0x418b11], al */
    U8(0x00418B11u, 0) = (uint8_t)(LO8(eax));
    /* 25FEF9: mov byte ptr [0x418b12], al */
    U8(0x00418B12u, 0) = (uint8_t)(LO8(eax));
    /* 25FEFE: mov byte ptr [0x418b13], cl */
    U8(0x00418B13u, 0) = (uint8_t)(LO8(ecx));
    /* 25FF04: mov byte ptr [0x418b14], cl */
    U8(0x00418B14u, 0) = (uint8_t)(LO8(ecx));
    /* 25FF0A: movss dword ptr [0x418b20], xmm5 */
    U32(0x00418B20u, 0) = xm5.u[0];
    /* 25FF12: movss dword ptr [0x418b34], xmm3 */
    U32(0x00418B34u, 0) = xm3.u[0];
    /* 25FF1A: movss dword ptr [0x418b38], xmm1 */
    U32(0x00418B38u, 0) = xm1.u[0];
    /* 25FF22: movss dword ptr [0x418b3c], xmm4 */
    U32(0x00418B3Cu, 0) = xm4.u[0];
    /* 25FF2A: mov byte ptr [0x418b4c], dl */
    U8(0x00418B4Cu, 0) = (uint8_t)(LO8(edx));
    /* 25FF30: mov byte ptr [0x418b4d], dl */
    U8(0x00418B4Du, 0) = (uint8_t)(LO8(edx));
    /* 25FF36: mov dword ptr [0x418b50], ecx */
    U32(0x00418B50u, 0) = (uint32_t)(ecx);
    /* 25FF3C: mov dword ptr [0x418b54], 0xf0 */
    U32(0x00418B54u, 0) = (uint32_t)(0xF0u);
    /* 25FF46: mov dword ptr [0x418b58], eax */
    U32(0x00418B58u, 0) = (uint32_t)(eax);
    /* 25FF4B: movss dword ptr [0x418b5c], xmm7 */
    U32(0x00418B5Cu, 0) = xm7.u[0];
    /* 25FF53: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FF5B: movss dword ptr [0x418b68], xmm7 */
    U32(0x00418B68u, 0) = xm7.u[0];
    /* 25FF63: movss dword ptr [0x418b6c], xmm7 */
    U32(0x00418B6Cu, 0) = xm7.u[0];
    /* 25FF6B: movss xmm7, dword ptr [0x3b1a54] */
    xm7.u[0] = U32(0x003B1A54u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FF73: movss dword ptr [0x418b80], xmm7 */
    U32(0x00418B80u, 0) = xm7.u[0];
    /* 25FF7B: movss xmm7, dword ptr [0x39cfc8] */
    xm7.u[0] = U32(0x0039CFC8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FF83: movss dword ptr [0x418b98], xmm7 */
    U32(0x00418B98u, 0) = xm7.u[0];
    /* 25FF8B: movss xmm7, dword ptr [0x3b07bc] */
    xm7.u[0] = U32(0x003B07BCu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FF93: movss dword ptr [0x418ba0], xmm7 */
    U32(0x00418BA0u, 0) = xm7.u[0];
    /* 25FF9B: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FFA3: movss dword ptr [0x418ba8], xmm7 */
    U32(0x00418BA8u, 0) = xm7.u[0];
    /* 25FFAB: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FFB3: movss dword ptr [0x418bac], xmm7 */
    U32(0x00418BACu, 0) = xm7.u[0];
    /* 25FFBB: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FFC3: movss dword ptr [0x418bb0], xmm7 */
    U32(0x00418BB0u, 0) = xm7.u[0];
    /* 25FFCB: movss xmm7, dword ptr [0x3a6d7c] */
    xm7.u[0] = U32(0x003A6D7Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FFD3: movss dword ptr [0x418bb4], xmm7 */
    U32(0x00418BB4u, 0) = xm7.u[0];
    /* 25FFDB: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FFE3: movss dword ptr [0x418bc0], xmm7 */
    U32(0x00418BC0u, 0) = xm7.u[0];
    /* 25FFEB: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 25FFF3: movss dword ptr [0x418bc4], xmm7 */
    U32(0x00418BC4u, 0) = xm7.u[0];
    /* 25FFFB: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260003: movss dword ptr [0x418bc8], xmm7 */
    U32(0x00418BC8u, 0) = xm7.u[0];
    /* 26000B: movss xmm7, dword ptr [0x3b07b4] */
    xm7.u[0] = U32(0x003B07B4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260013: movss dword ptr [0x418bdc], xmm7 */
    U32(0x00418BDCu, 0) = xm7.u[0];
    /* 26001B: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260023: movss dword ptr [0x418be0], xmm7 */
    U32(0x00418BE0u, 0) = xm7.u[0];
    /* 26002B: movss dword ptr [0x418be4], xmm7 */
    U32(0x00418BE4u, 0) = xm7.u[0];
    /* 260033: movss xmm7, dword ptr [0x38997c] */
    xm7.u[0] = U32(0x0038997Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26003B: movss dword ptr [0x418c00], xmm7 */
    U32(0x00418C00u, 0) = xm7.u[0];
    /* 260043: movss xmm7, dword ptr [0x3b1e38] */
    xm7.u[0] = U32(0x003B1E38u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26004B: movss dword ptr [0x418c04], xmm7 */
    U32(0x00418C04u, 0) = xm7.u[0];
    /* 260053: movss xmm7, dword ptr [0x3a3114] */
    xm7.u[0] = U32(0x003A3114u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26005B: movss dword ptr [0x418b60], xmm5 */
    U32(0x00418B60u, 0) = xm5.u[0];
    /* 260063: movss dword ptr [0x418b64], xmm1 */
    U32(0x00418B64u, 0) = xm1.u[0];
    /* 26006B: mov dword ptr [0x418b70], edi */
    U32(0x00418B70u, 0) = (uint32_t)(edi);
    /* 260071: mov byte ptr [0x418b74], dl */
    U8(0x00418B74u, 0) = (uint8_t)(LO8(edx));
    /* 260077: mov dword ptr [0x418b78], esi */
    U32(0x00418B78u, 0) = (uint32_t)(esi);
    /* 26007D: mov dword ptr [0x418b7c], ecx */
    U32(0x00418B7Cu, 0) = (uint32_t)(ecx);
    /* 260083: movss dword ptr [0x418b84], xmm3 */
    U32(0x00418B84u, 0) = xm3.u[0];
    /* 26008B: mov byte ptr [0x418b88], 0xdc */
    U8(0x00418B88u, 0) = (uint8_t)(0xDCu);
    /* 260092: mov byte ptr [0x418b89], 0xd7 */
    U8(0x00418B89u, 0) = (uint8_t)(0xD7u);
    /* 260099: mov byte ptr [0x418b8a], 0xc8 */
    U8(0x00418B8Au, 0) = (uint8_t)(0xC8u);
    /* 2600A0: mov byte ptr [0x418b8b], 0xa */
    U8(0x00418B8Bu, 0) = (uint8_t)(0xAu);
    /* 2600A7: mov byte ptr [0x418b8c], 0xdc */
    U8(0x00418B8Cu, 0) = (uint8_t)(0xDCu);
    /* 2600AE: mov byte ptr [0x418b8d], 0xd7 */
    U8(0x00418B8Du, 0) = (uint8_t)(0xD7u);
    /* 2600B5: mov byte ptr [0x418b8e], 0xc8 */
    U8(0x00418B8Eu, 0) = (uint8_t)(0xC8u);
    /* 2600BC: mov byte ptr [0x418b8f], 0xb4 */
    U8(0x00418B8Fu, 0) = (uint8_t)(0xB4u);
    /* 2600C3: mov byte ptr [0x418b90], al */
    U8(0x00418B90u, 0) = (uint8_t)(LO8(eax));
    /* 2600C8: mov byte ptr [0x418b91], al */
    U8(0x00418B91u, 0) = (uint8_t)(LO8(eax));
    /* 2600CD: mov byte ptr [0x418b92], 0xf0 */
    U8(0x00418B92u, 0) = (uint8_t)(0xF0u);
    /* 2600D4: mov byte ptr [0x418b93], cl */
    U8(0x00418B93u, 0) = (uint8_t)(LO8(ecx));
    /* 2600DA: mov byte ptr [0x418b94], cl */
    U8(0x00418B94u, 0) = (uint8_t)(LO8(ecx));
    /* 2600E0: movss dword ptr [0x418b9c], xmm5 */
    U32(0x00418B9Cu, 0) = xm5.u[0];
    /* 2600E8: movss dword ptr [0x418ba4], xmm2 */
    U32(0x00418BA4u, 0) = xm2.u[0];
    /* 2600F0: movss dword ptr [0x418bb8], xmm1 */
    U32(0x00418BB8u, 0) = xm1.u[0];
    /* 2600F8: movss dword ptr [0x418bbc], xmm4 */
    U32(0x00418BBCu, 0) = xm4.u[0];
    /* 260100: mov byte ptr [0x418bcc], dl */
    U8(0x00418BCCu, 0) = (uint8_t)(LO8(edx));
    /* 260106: mov byte ptr [0x418bcd], dl */
    U8(0x00418BCDu, 0) = (uint8_t)(LO8(edx));
    /* 26010C: mov dword ptr [0x418bd0], 0xb4 */
    U32(0x00418BD0u, 0) = (uint32_t)(0xB4u);
    /* 260116: mov dword ptr [0x418bd4], 0xdc */
    U32(0x00418BD4u, 0) = (uint32_t)(0xDCu);
    /* 260120: mov dword ptr [0x418bd8], eax */
    U32(0x00418BD8u, 0) = (uint32_t)(eax);
    /* 260125: movss dword ptr [0x418be8], xmm6 */
    U32(0x00418BE8u, 0) = xm6.u[0];
    /* 26012D: movss dword ptr [0x418bec], xmm6 */
    U32(0x00418BECu, 0) = xm6.u[0];
    /* 260135: mov dword ptr [0x418bf0], edi */
    U32(0x00418BF0u, 0) = (uint32_t)(edi);
    /* 26013B: mov byte ptr [0x418bf4], dl */
    U8(0x00418BF4u, 0) = (uint8_t)(LO8(edx));
    /* 260141: mov dword ptr [0x418bf8], esi */
    U32(0x00418BF8u, 0) = (uint32_t)(esi);
    /* 260147: mov dword ptr [0x418bfc], ecx */
    U32(0x00418BFCu, 0) = (uint32_t)(ecx);
    /* 26014D: mov byte ptr [0x418c08], 0x8c */
    U8(0x00418C08u, 0) = (uint8_t)(0x8Cu);
    /* 260154: mov byte ptr [0x418c09], 0x7d */
    U8(0x00418C09u, 0) = (uint8_t)(0x7Du);
    /* 26015B: mov byte ptr [0x418c0a], 0x4b */
    U8(0x00418C0Au, 0) = (uint8_t)(0x4Bu);
    /* 260162: mov byte ptr [0x418c0b], 0x60 */
    U8(0x00418C0Bu, 0) = (uint8_t)(0x60u);
    /* 260169: mov byte ptr [0x418c0c], 0x96 */
    U8(0x00418C0Cu, 0) = (uint8_t)(0x96u);
    /* 260170: mov byte ptr [0x418c0d], 0x8c */
    U8(0x00418C0Du, 0) = (uint8_t)(0x8Cu);
    /* 260177: mov byte ptr [0x418c0e], 0x64 */
    U8(0x00418C0Eu, 0) = (uint8_t)(0x64u);
    /* 26017E: mov byte ptr [0x418c0f], bl */
    U8(0x00418C0Fu, 0) = (uint8_t)(LO8(ebx));
    /* 260184: mov byte ptr [0x418c10], 0xd2 */
    U8(0x00418C10u, 0) = (uint8_t)(0xD2u);
    /* 26018B: mov byte ptr [0x418c11], 0xb4 */
    U8(0x00418C11u, 0) = (uint8_t)(0xB4u);
    /* 260192: mov byte ptr [0x418c12], 0x82 */
    U8(0x00418C12u, 0) = (uint8_t)(0x82u);
    /* 260199: mov byte ptr [0x418c13], cl */
    U8(0x00418C13u, 0) = (uint8_t)(LO8(ecx));
    /* 26019F: mov byte ptr [0x418c14], cl */
    U8(0x00418C14u, 0) = (uint8_t)(LO8(ecx));
    /* 2601A5: movss dword ptr [0x418c18], xmm7 */
    U32(0x00418C18u, 0) = xm7.u[0];
    /* 2601AD: movss xmm7, dword ptr [0x3a3110] */
    xm7.u[0] = U32(0x003A3110u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2601B5: movss dword ptr [0x418c1c], xmm7 */
    U32(0x00418C1Cu, 0) = xm7.u[0];
    /* 2601BD: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2601C5: movss dword ptr [0x418c28], xmm7 */
    U32(0x00418C28u, 0) = xm7.u[0];
    /* 2601CD: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2601D5: movss dword ptr [0x418c30], xmm7 */
    U32(0x00418C30u, 0) = xm7.u[0];
    /* 2601DD: movss xmm7, dword ptr [0x39b618] */
    xm7.u[0] = U32(0x0039B618u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2601E5: movss dword ptr [0x418c34], xmm7 */
    U32(0x00418C34u, 0) = xm7.u[0];
    /* 2601ED: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2601F5: movss dword ptr [0x418c40], xmm7 */
    U32(0x00418C40u, 0) = xm7.u[0];
    /* 2601FD: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260205: movss dword ptr [0x418c44], xmm7 */
    U32(0x00418C44u, 0) = xm7.u[0];
    /* 26020D: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260215: movss dword ptr [0x418c48], xmm7 */
    U32(0x00418C48u, 0) = xm7.u[0];
    /* 26021D: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260225: movss dword ptr [0x418c5c], xmm7 */
    U32(0x00418C5Cu, 0) = xm7.u[0];
    /* 26022D: movss xmm7, dword ptr [0x3a3110] */
    xm7.u[0] = U32(0x003A3110u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260235: movss dword ptr [0x418c80], xmm7 */
    U32(0x00418C80u, 0) = xm7.u[0];
    /* 26023D: movss xmm7, dword ptr [0x3844e8] */
    xm7.u[0] = U32(0x003844E8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260245: movss dword ptr [0x418c84], xmm7 */
    U32(0x00418C84u, 0) = xm7.u[0];
    /* 26024D: movss xmm7, dword ptr [0x3a59b8] */
    xm7.u[0] = U32(0x003A59B8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260255: movss dword ptr [0x418c98], xmm7 */
    U32(0x00418C98u, 0) = xm7.u[0];
    /* 26025D: movss xmm7, dword ptr [0x3b1b28] */
    xm7.u[0] = U32(0x003B1B28u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260265: movss dword ptr [0x418c9c], xmm7 */
    U32(0x00418C9Cu, 0) = xm7.u[0];
    /* 26026D: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260275: movss dword ptr [0x418ca8], xmm7 */
    U32(0x00418CA8u, 0) = xm7.u[0];
    /* 26027D: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260285: movss dword ptr [0x418cac], xmm7 */
    U32(0x00418CACu, 0) = xm7.u[0];
    /* 26028D: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260295: movss dword ptr [0x418cb0], xmm7 */
    U32(0x00418CB0u, 0) = xm7.u[0];
    /* 26029D: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2602A5: movss dword ptr [0x418cc0], xmm7 */
    U32(0x00418CC0u, 0) = xm7.u[0];
    /* 2602AD: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2602B5: movss dword ptr [0x418cc4], xmm7 */
    U32(0x00418CC4u, 0) = xm7.u[0];
    /* 2602BD: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2602C5: movss dword ptr [0x418cc8], xmm7 */
    U32(0x00418CC8u, 0) = xm7.u[0];
    /* 2602CD: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2602D5: movss dword ptr [0x418c20], xmm5 */
    U32(0x00418C20u, 0) = xm5.u[0];
    /* 2602DD: movss dword ptr [0x418c24], xmm3 */
    U32(0x00418C24u, 0) = xm3.u[0];
    /* 2602E5: movss dword ptr [0x418c2c], xmm3 */
    U32(0x00418C2Cu, 0) = xm3.u[0];
    /* 2602ED: movss dword ptr [0x418c38], xmm1 */
    U32(0x00418C38u, 0) = xm1.u[0];
    /* 2602F5: movss dword ptr [0x418c3c], xmm4 */
    U32(0x00418C3Cu, 0) = xm4.u[0];
    /* 2602FD: mov byte ptr [0x418c4c], dl */
    U8(0x00418C4Cu, 0) = (uint8_t)(LO8(edx));
    /* 260303: mov byte ptr [0x418c4d], dl */
    U8(0x00418C4Du, 0) = (uint8_t)(LO8(edx));
    /* 260309: mov dword ptr [0x418c50], 0xf0 */
    U32(0x00418C50u, 0) = (uint32_t)(0xF0u);
    /* 260313: mov dword ptr [0x418c54], ecx */
    U32(0x00418C54u, 0) = (uint32_t)(ecx);
    /* 260319: mov dword ptr [0x418c58], eax */
    U32(0x00418C58u, 0) = (uint32_t)(eax);
    /* 26031E: movss dword ptr [0x418c60], xmm5 */
    U32(0x00418C60u, 0) = xm5.u[0];
    /* 260326: movss dword ptr [0x418c64], xmm1 */
    U32(0x00418C64u, 0) = xm1.u[0];
    /* 26032E: movss dword ptr [0x418c68], xmm6 */
    U32(0x00418C68u, 0) = xm6.u[0];
    /* 260336: movss dword ptr [0x418c6c], xmm6 */
    U32(0x00418C6Cu, 0) = xm6.u[0];
    /* 26033E: mov dword ptr [0x418c70], edi */
    U32(0x00418C70u, 0) = (uint32_t)(edi);
    /* 260344: mov byte ptr [0x418c74], dl */
    U8(0x00418C74u, 0) = (uint8_t)(LO8(edx));
    /* 26034A: mov dword ptr [0x418c78], esi */
    U32(0x00418C78u, 0) = (uint32_t)(esi);
    /* 260350: mov dword ptr [0x418c7c], ecx */
    U32(0x00418C7Cu, 0) = (uint32_t)(ecx);
    /* 260356: mov byte ptr [0x418c88], bl */
    U8(0x00418C88u, 0) = (uint8_t)(LO8(ebx));
    /* 26035C: mov byte ptr [0x418c89], 0xaa */
    U8(0x00418C89u, 0) = (uint8_t)(0xAAu);
    /* 260363: mov byte ptr [0x418c8a], 0xa0 */
    U8(0x00418C8Au, 0) = (uint8_t)(0xA0u);
    /* 26036A: mov byte ptr [0x418c8b], cl */
    U8(0x00418C8Bu, 0) = (uint8_t)(LO8(ecx));
    /* 260370: mov byte ptr [0x418c8c], bl */
    U8(0x00418C8Cu, 0) = (uint8_t)(LO8(ebx));
    /* 260376: mov byte ptr [0x418c8d], 0xa0 */
    U8(0x00418C8Du, 0) = (uint8_t)(0xA0u);
    /* 26037D: mov byte ptr [0x418c8e], 0xa0 */
    U8(0x00418C8Eu, 0) = (uint8_t)(0xA0u);
    /* 260384: mov byte ptr [0x418c8f], 0xe0 */
    U8(0x00418C8Fu, 0) = (uint8_t)(0xE0u);
    /* 26038B: mov byte ptr [0x418c90], bl */
    U8(0x00418C90u, 0) = (uint8_t)(LO8(ebx));
    /* 260391: mov byte ptr [0x418c91], 0xa0 */
    U8(0x00418C91u, 0) = (uint8_t)(0xA0u);
    /* 260398: mov byte ptr [0x418c92], 0xa0 */
    U8(0x00418C92u, 0) = (uint8_t)(0xA0u);
    /* 26039F: mov byte ptr [0x418c93], cl */
    U8(0x00418C93u, 0) = (uint8_t)(LO8(ecx));
    /* 2603A5: mov byte ptr [0x418c94], cl */
    U8(0x00418C94u, 0) = (uint8_t)(LO8(ecx));
    /* 2603AB: movss dword ptr [0x418ca0], xmm5 */
    U32(0x00418CA0u, 0) = xm5.u[0];
    /* 2603B3: movss dword ptr [0x418ca4], xmm2 */
    U32(0x00418CA4u, 0) = xm2.u[0];
    /* 2603BB: movss dword ptr [0x418cb4], xmm3 */
    U32(0x00418CB4u, 0) = xm3.u[0];
    /* 2603C3: movss dword ptr [0x418cb8], xmm1 */
    U32(0x00418CB8u, 0) = xm1.u[0];
    /* 2603CB: movss dword ptr [0x418cbc], xmm4 */
    U32(0x00418CBCu, 0) = xm4.u[0];
    /* 2603D3: mov byte ptr [0x418ccc], dl */
    U8(0x00418CCCu, 0) = (uint8_t)(LO8(edx));
    /* 2603D9: mov byte ptr [0x418ccd], dl */
    U8(0x00418CCDu, 0) = (uint8_t)(LO8(edx));
    /* 2603DF: mov dword ptr [0x418cd0], 0xf0 */
    U32(0x00418CD0u, 0) = (uint32_t)(0xF0u);
    /* 2603E9: mov dword ptr [0x418cd4], ecx */
    U32(0x00418CD4u, 0) = (uint32_t)(ecx);
    /* 2603EF: mov dword ptr [0x418cd8], eax */
    U32(0x00418CD8u, 0) = (uint32_t)(eax);
    /* 2603F4: movss dword ptr [0x418cdc], xmm7 */
    U32(0x00418CDCu, 0) = xm7.u[0];
    /* 2603FC: movss dword ptr [0x418ce0], xmm5 */
    U32(0x00418CE0u, 0) = xm5.u[0];
    /* 260404: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26040C: movss dword ptr [0x418ce4], xmm7 */
    U32(0x00418CE4u, 0) = xm7.u[0];
    /* 260414: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26041C: movss dword ptr [0x418ce8], xmm7 */
    U32(0x00418CE8u, 0) = xm7.u[0];
    /* 260424: movss dword ptr [0x418cec], xmm7 */
    U32(0x00418CECu, 0) = xm7.u[0];
    /* 26042C: movss xmm7, dword ptr [0x3b1b28] */
    xm7.u[0] = U32(0x003B1B28u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260434: movss dword ptr [0x418d00], xmm7 */
    U32(0x00418D00u, 0) = xm7.u[0];
    /* 26043C: movss xmm7, dword ptr [0x3a5e04] */
    xm7.u[0] = U32(0x003A5E04u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260444: movss dword ptr [0x418d04], xmm7 */
    U32(0x00418D04u, 0) = xm7.u[0];
    /* 26044C: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260454: movss dword ptr [0x418d20], xmm7 */
    U32(0x00418D20u, 0) = xm7.u[0];
    /* 26045C: movss xmm7, dword ptr [0x3b1c44] */
    xm7.u[0] = U32(0x003B1C44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260464: movss dword ptr [0x418d28], xmm7 */
    U32(0x00418D28u, 0) = xm7.u[0];
    /* 26046C: movss xmm7, dword ptr [0x3a7d10] */
    xm7.u[0] = U32(0x003A7D10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260474: movss dword ptr [0x418d30], xmm7 */
    U32(0x00418D30u, 0) = xm7.u[0];
    /* 26047C: movss xmm7, dword ptr [0x3a5e18] */
    xm7.u[0] = U32(0x003A5E18u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260484: movss dword ptr [0x418d34], xmm7 */
    U32(0x00418D34u, 0) = xm7.u[0];
    /* 26048C: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260494: movss dword ptr [0x418d40], xmm7 */
    U32(0x00418D40u, 0) = xm7.u[0];
    /* 26049C: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2604A4: movss dword ptr [0x418d44], xmm7 */
    U32(0x00418D44u, 0) = xm7.u[0];
    /* 2604AC: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2604B4: movss dword ptr [0x418d48], xmm7 */
    U32(0x00418D48u, 0) = xm7.u[0];
    /* 2604BC: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2604C4: movss dword ptr [0x418d5c], xmm7 */
    U32(0x00418D5Cu, 0) = xm7.u[0];
    /* 2604CC: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2604D4: movss dword ptr [0x418d64], xmm7 */
    U32(0x00418D64u, 0) = xm7.u[0];
    /* 2604DC: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2604E4: movss dword ptr [0x418d68], xmm7 */
    U32(0x00418D68u, 0) = xm7.u[0];
    /* 2604EC: movss dword ptr [0x418d6c], xmm7 */
    U32(0x00418D6Cu, 0) = xm7.u[0];
    /* 2604F4: movss xmm7, dword ptr [0x3b07ac] */
    xm7.u[0] = U32(0x003B07ACu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2604FC: mov dword ptr [0x418cf0], edi */
    U32(0x00418CF0u, 0) = (uint32_t)(edi);
    /* 260502: mov edi, 0x3ab338 */
    edi = 0x3AB338u;
    /* 260507: movss dword ptr [0x418d80], xmm7 */
    U32(0x00418D80u, 0) = xm7.u[0];
    /* 26050F: movss xmm7, dword ptr [0x3a6d7c] */
    xm7.u[0] = U32(0x003A6D7Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260517: mov byte ptr [0x418cf4], dl */
    U8(0x00418CF4u, 0) = (uint8_t)(LO8(edx));
    /* 26051D: mov dword ptr [0x418cf8], esi */
    U32(0x00418CF8u, 0) = (uint32_t)(esi);
    /* 260523: mov dword ptr [0x418cfc], ecx */
    U32(0x00418CFCu, 0) = (uint32_t)(ecx);
    /* 260529: mov byte ptr [0x418d08], 0xa8 */
    U8(0x00418D08u, 0) = (uint8_t)(0xA8u);
    /* 260530: mov byte ptr [0x418d09], 0xb0 */
    U8(0x00418D09u, 0) = (uint8_t)(0xB0u);
    /* 260537: mov byte ptr [0x418d0a], 0xb8 */
    U8(0x00418D0Au, 0) = (uint8_t)(0xB8u);
    /* 26053E: mov byte ptr [0x418d0b], cl */
    U8(0x00418D0Bu, 0) = (uint8_t)(LO8(ecx));
    /* 260544: mov byte ptr [0x418d0c], 0xa8 */
    U8(0x00418D0Cu, 0) = (uint8_t)(0xA8u);
    /* 26054B: mov byte ptr [0x418d0d], 0xb0 */
    U8(0x00418D0Du, 0) = (uint8_t)(0xB0u);
    /* 260552: mov byte ptr [0x418d0e], 0xb8 */
    U8(0x00418D0Eu, 0) = (uint8_t)(0xB8u);
    /* 260559: mov byte ptr [0x418d0f], 0x60 */
    U8(0x00418D0Fu, 0) = (uint8_t)(0x60u);
    /* 260560: mov byte ptr [0x418d10], 0xa8 */
    U8(0x00418D10u, 0) = (uint8_t)(0xA8u);
    /* 260567: mov byte ptr [0x418d11], 0xb0 */
    U8(0x00418D11u, 0) = (uint8_t)(0xB0u);
    /* 26056E: mov byte ptr [0x418d12], 0xb8 */
    U8(0x00418D12u, 0) = (uint8_t)(0xB8u);
    /* 260575: mov byte ptr [0x418d13], cl */
    U8(0x00418D13u, 0) = (uint8_t)(LO8(ecx));
    /* 26057B: mov byte ptr [0x418d14], cl */
    U8(0x00418D14u, 0) = (uint8_t)(LO8(ecx));
    /* 260581: movss dword ptr [0x418d18], xmm3 */
    U32(0x00418D18u, 0) = xm3.u[0];
    /* 260589: movss dword ptr [0x418d1c], xmm2 */
    U32(0x00418D1Cu, 0) = xm2.u[0];
    /* 260591: movss dword ptr [0x418d24], xmm3 */
    U32(0x00418D24u, 0) = xm3.u[0];
    /* 260599: movss dword ptr [0x418d2c], xmm2 */
    U32(0x00418D2Cu, 0) = xm2.u[0];
    /* 2605A1: movss dword ptr [0x418d38], xmm1 */
    U32(0x00418D38u, 0) = xm1.u[0];
    /* 2605A9: movss dword ptr [0x418d3c], xmm4 */
    U32(0x00418D3Cu, 0) = xm4.u[0];
    /* 2605B1: mov byte ptr [0x418d4c], dl */
    U8(0x00418D4Cu, 0) = (uint8_t)(LO8(edx));
    /* 2605B7: mov byte ptr [0x418d4d], cl */
    U8(0x00418D4Du, 0) = (uint8_t)(LO8(ecx));
    /* 2605BD: mov dword ptr [0x418d50], 0xf0 */
    U32(0x00418D50u, 0) = (uint32_t)(0xF0u);
    /* 2605C7: mov dword ptr [0x418d54], ecx */
    U32(0x00418D54u, 0) = (uint32_t)(ecx);
    /* 2605CD: mov dword ptr [0x418d58], eax */
    U32(0x00418D58u, 0) = (uint32_t)(eax);
    /* 2605D2: movss dword ptr [0x418d60], xmm5 */
    U32(0x00418D60u, 0) = xm5.u[0];
    /* 2605DA: mov dword ptr [0x418d70], edi */
    U32(0x00418D70u, 0) = (uint32_t)(edi);
    /* 2605E0: mov byte ptr [0x418d74], dl */
    U8(0x00418D74u, 0) = (uint8_t)(LO8(edx));
    /* 2605E6: mov dword ptr [0x418d78], ecx */
    U32(0x00418D78u, 0) = (uint32_t)(ecx);
    /* 2605EC: mov dword ptr [0x418d7c], edx */
    U32(0x00418D7Cu, 0) = (uint32_t)(edx);
    /* 2605F2: movss dword ptr [0x418d84], xmm7 */
    U32(0x00418D84u, 0) = xm7.u[0];
    /* 2605FA: mov byte ptr [0x418d88], al */
    U8(0x00418D88u, 0) = (uint8_t)(LO8(eax));
    /* 2605FF: mov byte ptr [0x418d89], al */
    U8(0x00418D89u, 0) = (uint8_t)(LO8(eax));
    /* 260604: mov byte ptr [0x418d8a], al */
    U8(0x00418D8Au, 0) = (uint8_t)(LO8(eax));
    /* 260609: mov byte ptr [0x418d8b], 0x10 */
    U8(0x00418D8Bu, 0) = (uint8_t)(0x10u);
    /* 260610: mov byte ptr [0x418d8c], al */
    U8(0x00418D8Cu, 0) = (uint8_t)(LO8(eax));
    /* 260615: mov byte ptr [0x418d8d], al */
    U8(0x00418D8Du, 0) = (uint8_t)(LO8(eax));
    /* 26061A: mov byte ptr [0x418d8e], al */
    U8(0x00418D8Eu, 0) = (uint8_t)(LO8(eax));
    /* 26061F: mov byte ptr [0x418d8f], al */
    U8(0x00418D8Fu, 0) = (uint8_t)(LO8(eax));
    /* 260624: mov byte ptr [0x418d90], al */
    U8(0x00418D90u, 0) = (uint8_t)(LO8(eax));
    /* 260629: mov byte ptr [0x418d91], al */
    U8(0x00418D91u, 0) = (uint8_t)(LO8(eax));
    /* 26062E: mov byte ptr [0x418d92], al */
    U8(0x00418D92u, 0) = (uint8_t)(LO8(eax));
    /* 260633: mov byte ptr [0x418d93], cl */
    U8(0x00418D93u, 0) = (uint8_t)(LO8(ecx));
    /* 260639: mov byte ptr [0x418d94], cl */
    U8(0x00418D94u, 0) = (uint8_t)(LO8(ecx));
    /* 26063F: movss xmm7, dword ptr [0x3b1a58] */
    xm7.u[0] = U32(0x003B1A58u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260647: movss dword ptr [0x418d9c], xmm7 */
    U32(0x00418D9Cu, 0) = xm7.u[0];
    /* 26064F: movss xmm7, dword ptr [0x3a5e08] */
    xm7.u[0] = U32(0x003A5E08u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260657: movss dword ptr [0x418da0], xmm7 */
    U32(0x00418DA0u, 0) = xm7.u[0];
    /* 26065F: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260667: movss dword ptr [0x418da8], xmm7 */
    U32(0x00418DA8u, 0) = xm7.u[0];
    /* 26066F: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260677: movss dword ptr [0x418dac], xmm7 */
    U32(0x00418DACu, 0) = xm7.u[0];
    /* 26067F: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260687: movss dword ptr [0x418db0], xmm7 */
    U32(0x00418DB0u, 0) = xm7.u[0];
    /* 26068F: movss xmm7, dword ptr [0x3a6d80] */
    xm7.u[0] = U32(0x003A6D80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260697: movss dword ptr [0x418db4], xmm7 */
    U32(0x00418DB4u, 0) = xm7.u[0];
    /* 26069F: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2606A7: movss dword ptr [0x418dc0], xmm7 */
    U32(0x00418DC0u, 0) = xm7.u[0];
    /* 2606AF: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2606B7: movss dword ptr [0x418dc8], xmm7 */
    U32(0x00418DC8u, 0) = xm7.u[0];
    /* 2606BF: movss xmm7, dword ptr [0x395fa0] */
    xm7.u[0] = U32(0x00395FA0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2606C7: movss dword ptr [0x418ddc], xmm7 */
    U32(0x00418DDCu, 0) = xm7.u[0];
    /* 2606CF: movss xmm7, dword ptr [0x3b1a58] */
    xm7.u[0] = U32(0x003B1A58u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2606D7: movss dword ptr [0x418e00], xmm7 */
    U32(0x00418E00u, 0) = xm7.u[0];
    /* 2606DF: movss xmm7, dword ptr [0x3b1af0] */
    xm7.u[0] = U32(0x003B1AF0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2606E7: movss dword ptr [0x418e04], xmm7 */
    U32(0x00418E04u, 0) = xm7.u[0];
    /* 2606EF: movss dword ptr [0x418e18], xmm7 */
    U32(0x00418E18u, 0) = xm7.u[0];
    /* 2606F7: movss xmm7, dword ptr [0x3b1c78] */
    xm7.u[0] = U32(0x003B1C78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2606FF: movss dword ptr [0x418e1c], xmm7 */
    U32(0x00418E1Cu, 0) = xm7.u[0];
    /* 260707: movss xmm7, dword ptr [0x3a5e08] */
    xm7.u[0] = U32(0x003A5E08u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26070F: movss dword ptr [0x418e20], xmm7 */
    U32(0x00418E20u, 0) = xm7.u[0];
    /* 260717: movss xmm7, dword ptr [0x3b1a98] */
    xm7.u[0] = U32(0x003B1A98u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26071F: movss dword ptr [0x418e28], xmm7 */
    U32(0x00418E28u, 0) = xm7.u[0];
    /* 260727: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26072F: movss dword ptr [0x418e2c], xmm7 */
    U32(0x00418E2Cu, 0) = xm7.u[0];
    /* 260737: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26073F: movss dword ptr [0x418e30], xmm7 */
    U32(0x00418E30u, 0) = xm7.u[0];
    /* 260747: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26074F: movss dword ptr [0x418e40], xmm7 */
    U32(0x00418E40u, 0) = xm7.u[0];
    /* 260757: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26075F: movss dword ptr [0x418e44], xmm7 */
    U32(0x00418E44u, 0) = xm7.u[0];
    /* 260767: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26076F: movss dword ptr [0x418e48], xmm7 */
    U32(0x00418E48u, 0) = xm7.u[0];
    /* 260777: movss xmm7, dword ptr [0x3a4dbc] */
    xm7.u[0] = U32(0x003A4DBCu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26077F: movss dword ptr [0x418d98], xmm0 */
    U32(0x00418D98u, 0) = xm0.u[0];
    /* 260787: movss dword ptr [0x418da4], xmm2 */
    U32(0x00418DA4u, 0) = xm2.u[0];
    /* 26078F: movss dword ptr [0x418db8], xmm1 */
    U32(0x00418DB8u, 0) = xm1.u[0];
    /* 260797: movss dword ptr [0x418dbc], xmm4 */
    U32(0x00418DBCu, 0) = xm4.u[0];
    /* 26079F: movss dword ptr [0x418dc4], xmm0 */
    U32(0x00418DC4u, 0) = xm0.u[0];
    /* 2607A7: mov byte ptr [0x418dcc], cl */
    U8(0x00418DCCu, 0) = (uint8_t)(LO8(ecx));
    /* 2607AD: mov byte ptr [0x418dcd], dl */
    U8(0x00418DCDu, 0) = (uint8_t)(LO8(edx));
    /* 2607B3: mov dword ptr [0x418dd0], ecx */
    U32(0x00418DD0u, 0) = (uint32_t)(ecx);
    /* 2607B9: mov dword ptr [0x418dd4], ebp */
    U32(0x00418DD4u, 0) = (uint32_t)(ebp);
    /* 2607BF: mov dword ptr [0x418dd8], eax */
    U32(0x00418DD8u, 0) = (uint32_t)(eax);
    /* 2607C4: movss dword ptr [0x418de0], xmm5 */
    U32(0x00418DE0u, 0) = xm5.u[0];
    /* 2607CC: movss dword ptr [0x418de4], xmm1 */
    U32(0x00418DE4u, 0) = xm1.u[0];
    /* 2607D4: movss dword ptr [0x418de8], xmm6 */
    U32(0x00418DE8u, 0) = xm6.u[0];
    /* 2607DC: movss dword ptr [0x418dec], xmm6 */
    U32(0x00418DECu, 0) = xm6.u[0];
    /* 2607E4: mov dword ptr [0x418df0], edi */
    U32(0x00418DF0u, 0) = (uint32_t)(edi);
    /* 2607EA: mov byte ptr [0x418df4], dl */
    U8(0x00418DF4u, 0) = (uint8_t)(LO8(edx));
    /* 2607F0: mov dword ptr [0x418df8], ecx */
    U32(0x00418DF8u, 0) = (uint32_t)(ecx);
    /* 2607F6: mov dword ptr [0x418dfc], ecx */
    U32(0x00418DFCu, 0) = (uint32_t)(ecx);
    /* 2607FC: mov byte ptr [0x418e08], al */
    U8(0x00418E08u, 0) = (uint8_t)(LO8(eax));
    /* 260801: mov byte ptr [0x418e09], al */
    U8(0x00418E09u, 0) = (uint8_t)(LO8(eax));
    /* 260806: mov byte ptr [0x418e0a], bl */
    U8(0x00418E0Au, 0) = (uint8_t)(LO8(ebx));
    /* 26080C: mov byte ptr [0x418e0b], al */
    U8(0x00418E0Bu, 0) = (uint8_t)(LO8(eax));
    /* 260811: mov byte ptr [0x418e0c], 0x60 */
    U8(0x00418E0Cu, 0) = (uint8_t)(0x60u);
    /* 260818: mov byte ptr [0x418e0d], 0x30 */
    U8(0x00418E0Du, 0) = (uint8_t)(0x30u);
    /* 26081F: mov byte ptr [0x418e0e], 0x18 */
    U8(0x00418E0Eu, 0) = (uint8_t)(0x18u);
    /* 260826: mov byte ptr [0x418e0f], 0x80 */
    U8(0x00418E0Fu, 0) = (uint8_t)(0x80u);
    /* 26082D: mov byte ptr [0x418e10], cl */
    U8(0x00418E10u, 0) = (uint8_t)(LO8(ecx));
    /* 260833: mov byte ptr [0x418e11], cl */
    U8(0x00418E11u, 0) = (uint8_t)(LO8(ecx));
    /* 260839: mov byte ptr [0x418e12], cl */
    U8(0x00418E12u, 0) = (uint8_t)(LO8(ecx));
    /* 26083F: mov byte ptr [0x418e13], cl */
    U8(0x00418E13u, 0) = (uint8_t)(LO8(ecx));
    /* 260845: mov byte ptr [0x418e14], dl */
    U8(0x00418E14u, 0) = (uint8_t)(LO8(edx));
    /* 26084B: movss dword ptr [0x418e24], xmm2 */
    U32(0x00418E24u, 0) = xm2.u[0];
    /* 260853: movss dword ptr [0x418e34], xmm6 */
    U32(0x00418E34u, 0) = xm6.u[0];
    /* 26085B: movss dword ptr [0x418e38], xmm1 */
    U32(0x00418E38u, 0) = xm1.u[0];
    /* 260863: movss dword ptr [0x418e3c], xmm4 */
    U32(0x00418E3Cu, 0) = xm4.u[0];
    /* 26086B: mov byte ptr [0x418e4c], dl */
    U8(0x00418E4Cu, 0) = (uint8_t)(LO8(edx));
    /* 260871: mov byte ptr [0x418e4d], dl */
    U8(0x00418E4Du, 0) = (uint8_t)(LO8(edx));
    /* 260877: mov dword ptr [0x418e50], ecx */
    U32(0x00418E50u, 0) = (uint32_t)(ecx);
    /* 26087D: mov dword ptr [0x418e54], 0xc8 */
    U32(0x00418E54u, 0) = (uint32_t)(0xC8u);
    /* 260887: mov dword ptr [0x418e58], eax */
    U32(0x00418E58u, 0) = (uint32_t)(eax);
    /* 26088C: movss dword ptr [0x418e5c], xmm7 */
    U32(0x00418E5Cu, 0) = xm7.u[0];
    /* 260894: movss xmm7, dword ptr [0x3b1b28] */
    xm7.u[0] = U32(0x003B1B28u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26089C: movss dword ptr [0x418e80], xmm7 */
    U32(0x00418E80u, 0) = xm7.u[0];
    /* 2608A4: movss xmm7, dword ptr [0x3b1ee8] */
    xm7.u[0] = U32(0x003B1EE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2608AC: movss dword ptr [0x418e84], xmm7 */
    U32(0x00418E84u, 0) = xm7.u[0];
    /* 2608B4: movss xmm7, dword ptr [0x39c52c] */
    xm7.u[0] = U32(0x0039C52Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2608BC: movss dword ptr [0x418e98], xmm7 */
    U32(0x00418E98u, 0) = xm7.u[0];
    /* 2608C4: movss xmm7, dword ptr [0x3a6d80] */
    xm7.u[0] = U32(0x003A6D80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2608CC: movss dword ptr [0x418e9c], xmm7 */
    U32(0x00418E9Cu, 0) = xm7.u[0];
    /* 2608D4: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2608DC: movss dword ptr [0x418ea0], xmm7 */
    U32(0x00418EA0u, 0) = xm7.u[0];
    /* 2608E4: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2608EC: movss dword ptr [0x418ea8], xmm7 */
    U32(0x00418EA8u, 0) = xm7.u[0];
    /* 2608F4: movss xmm7, dword ptr [0x3b1c44] */
    xm7.u[0] = U32(0x003B1C44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2608FC: movss dword ptr [0x418eb0], xmm7 */
    U32(0x00418EB0u, 0) = xm7.u[0];
    /* 260904: movss xmm7, dword ptr [0x396248] */
    xm7.u[0] = U32(0x00396248u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26090C: movss dword ptr [0x418eb4], xmm7 */
    U32(0x00418EB4u, 0) = xm7.u[0];
    /* 260914: movss xmm7, dword ptr [0x3a6d80] */
    xm7.u[0] = U32(0x003A6D80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26091C: movss dword ptr [0x418eb8], xmm7 */
    U32(0x00418EB8u, 0) = xm7.u[0];
    /* 260924: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26092C: movss dword ptr [0x418ec0], xmm7 */
    U32(0x00418EC0u, 0) = xm7.u[0];
    /* 260934: movss xmm7, dword ptr [0x3b1b6c] */
    xm7.u[0] = U32(0x003B1B6Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26093C: movss dword ptr [0x418ec4], xmm7 */
    U32(0x00418EC4u, 0) = xm7.u[0];
    /* 260944: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26094C: movss dword ptr [0x418ec8], xmm7 */
    U32(0x00418EC8u, 0) = xm7.u[0];
    /* 260954: movss xmm7, dword ptr [0x395fa4] */
    xm7.u[0] = U32(0x00395FA4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26095C: movss dword ptr [0x418edc], xmm7 */
    U32(0x00418EDCu, 0) = xm7.u[0];
    /* 260964: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26096C: movss dword ptr [0x418ee4], xmm7 */
    U32(0x00418EE4u, 0) = xm7.u[0];
    /* 260974: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 26097C: movss dword ptr [0x418ee8], xmm7 */
    U32(0x00418EE8u, 0) = xm7.u[0];
    /* 260984: movss dword ptr [0x418eec], xmm7 */
    U32(0x00418EECu, 0) = xm7.u[0];
    /* 26098C: movss xmm7, dword ptr [0x3b07ac] */
    xm7.u[0] = U32(0x003B07ACu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260994: movss dword ptr [0x418e60], xmm5 */
    U32(0x00418E60u, 0) = xm5.u[0];
    /* 26099C: movss dword ptr [0x418e64], xmm1 */
    U32(0x00418E64u, 0) = xm1.u[0];
    /* 2609A4: movss dword ptr [0x418e68], xmm0 */
    U32(0x00418E68u, 0) = xm0.u[0];
    /* 2609AC: movss dword ptr [0x418e6c], xmm0 */
    U32(0x00418E6Cu, 0) = xm0.u[0];
    /* 2609B4: mov dword ptr [0x418e70], 0x3ab34c */
    U32(0x00418E70u, 0) = (uint32_t)(0x3AB34Cu);
    /* 2609BE: mov byte ptr [0x418e74], dl */
    U8(0x00418E74u, 0) = (uint8_t)(LO8(edx));
    /* 2609C4: mov dword ptr [0x418e78], ecx */
    U32(0x00418E78u, 0) = (uint32_t)(ecx);
    /* 2609CA: mov dword ptr [0x418e7c], esi */
    U32(0x00418E7Cu, 0) = (uint32_t)(esi);
    /* 2609D0: mov byte ptr [0x418e88], al */
    U8(0x00418E88u, 0) = (uint8_t)(LO8(eax));
    /* 2609D5: mov byte ptr [0x418e89], al */
    U8(0x00418E89u, 0) = (uint8_t)(LO8(eax));
    /* 2609DA: mov byte ptr [0x418e8a], al */
    U8(0x00418E8Au, 0) = (uint8_t)(LO8(eax));
    /* 2609DF: mov byte ptr [0x418e8b], al */
    U8(0x00418E8Bu, 0) = (uint8_t)(LO8(eax));
    /* 2609E4: mov byte ptr [0x418e8c], bl */
    U8(0x00418E8Cu, 0) = (uint8_t)(LO8(ebx));
    /* 2609EA: mov byte ptr [0x418e8d], 0x80 */
    U8(0x00418E8Du, 0) = (uint8_t)(0x80u);
    /* 2609F1: mov byte ptr [0x418e8e], 0x40 */
    U8(0x00418E8Eu, 0) = (uint8_t)(0x40u);
    /* 2609F8: mov byte ptr [0x418e8f], al */
    U8(0x00418E8Fu, 0) = (uint8_t)(LO8(eax));
    /* 2609FD: mov byte ptr [0x418e90], 0x80 */
    U8(0x00418E90u, 0) = (uint8_t)(0x80u);
    /* 260A04: mov byte ptr [0x418e91], 0x10 */
    U8(0x00418E91u, 0) = (uint8_t)(0x10u);
    /* 260A0B: mov byte ptr [0x418e92], 8 */
    U8(0x00418E92u, 0) = (uint8_t)(0x8u);
    /* 260A12: mov byte ptr [0x418e93], cl */
    U8(0x00418E93u, 0) = (uint8_t)(LO8(ecx));
    /* 260A18: mov byte ptr [0x418e94], dl */
    U8(0x00418E94u, 0) = (uint8_t)(LO8(edx));
    /* 260A1E: movss dword ptr [0x418ea4], xmm3 */
    U32(0x00418EA4u, 0) = xm3.u[0];
    /* 260A26: movss dword ptr [0x418eac], xmm2 */
    U32(0x00418EACu, 0) = xm2.u[0];
    /* 260A2E: movss dword ptr [0x418ebc], xmm4 */
    U32(0x00418EBCu, 0) = xm4.u[0];
    /* 260A36: mov byte ptr [0x418ecc], dl */
    U8(0x00418ECCu, 0) = (uint8_t)(LO8(edx));
    /* 260A3C: mov byte ptr [0x418ecd], dl */
    U8(0x00418ECDu, 0) = (uint8_t)(LO8(edx));
    /* 260A42: mov dword ptr [0x418ed0], ecx */
    U32(0x00418ED0u, 0) = (uint32_t)(ecx);
    /* 260A48: mov dword ptr [0x418ed4], 0x96 */
    U32(0x00418ED4u, 0) = (uint32_t)(0x96u);
    /* 260A52: mov dword ptr [0x418ed8], eax */
    U32(0x00418ED8u, 0) = (uint32_t)(eax);
    /* 260A57: movss dword ptr [0x418ee0], xmm5 */
    U32(0x00418EE0u, 0) = xm5.u[0];
    /* 260A5F: mov dword ptr [0x418ef0], edi */
    U32(0x00418EF0u, 0) = (uint32_t)(edi);
    /* 260A65: mov byte ptr [0x418ef4], dl */
    U8(0x00418EF4u, 0) = (uint8_t)(LO8(edx));
    /* 260A6B: mov dword ptr [0x418ef8], ecx */
    U32(0x00418EF8u, 0) = (uint32_t)(ecx);
    /* 260A71: mov dword ptr [0x418efc], ecx */
    U32(0x00418EFCu, 0) = (uint32_t)(ecx);
    /* 260A77: movss dword ptr [0x418f00], xmm7 */
    U32(0x00418F00u, 0) = xm7.u[0];
    /* 260A7F: movss dword ptr [0x418f04], xmm1 */
    U32(0x00418F04u, 0) = xm1.u[0];
    /* 260A87: mov byte ptr [0x418f08], cl */
    U8(0x00418F08u, 0) = (uint8_t)(LO8(ecx));
    /* 260A8D: mov byte ptr [0x418f09], cl */
    U8(0x00418F09u, 0) = (uint8_t)(LO8(ecx));
    /* 260A93: mov byte ptr [0x418f0a], cl */
    U8(0x00418F0Au, 0) = (uint8_t)(LO8(ecx));
    /* 260A99: mov byte ptr [0x418f0b], al */
    U8(0x00418F0Bu, 0) = (uint8_t)(LO8(eax));
    /* 260A9E: mov byte ptr [0x418f0c], al */
    U8(0x00418F0Cu, 0) = (uint8_t)(LO8(eax));
    /* 260AA3: mov byte ptr [0x418f0d], al */
    U8(0x00418F0Du, 0) = (uint8_t)(LO8(eax));
    /* 260AA8: mov byte ptr [0x418f0e], al */
    U8(0x00418F0Eu, 0) = (uint8_t)(LO8(eax));
    /* 260AAD: mov byte ptr [0x418f0f], 0xa0 */
    U8(0x00418F0Fu, 0) = (uint8_t)(0xA0u);
    /* 260AB4: mov byte ptr [0x418f10], al */
    U8(0x00418F10u, 0) = (uint8_t)(LO8(eax));
    /* 260AB9: mov byte ptr [0x418f11], al */
    U8(0x00418F11u, 0) = (uint8_t)(LO8(eax));
    /* 260ABE: mov byte ptr [0x418f12], al */
    U8(0x00418F12u, 0) = (uint8_t)(LO8(eax));
    /* 260AC3: mov byte ptr [0x418f13], cl */
    U8(0x00418F13u, 0) = (uint8_t)(LO8(ecx));
    /* 260AC9: mov byte ptr [0x418f14], cl */
    U8(0x00418F14u, 0) = (uint8_t)(LO8(ecx));
    /* 260ACF: movss xmm7, dword ptr [0x3b1c30] */
    xm7.u[0] = U32(0x003B1C30u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260AD7: movss dword ptr [0x418f1c], xmm7 */
    U32(0x00418F1Cu, 0) = xm7.u[0];
    /* 260ADF: movss xmm7, dword ptr [0x3b1a58] */
    xm7.u[0] = U32(0x003B1A58u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260AE7: movss dword ptr [0x418f20], xmm7 */
    U32(0x00418F20u, 0) = xm7.u[0];
    /* 260AEF: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260AF7: movss dword ptr [0x418f28], xmm7 */
    U32(0x00418F28u, 0) = xm7.u[0];
    /* 260AFF: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B07: movss dword ptr [0x418f2c], xmm7 */
    U32(0x00418F2Cu, 0) = xm7.u[0];
    /* 260B0F: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B17: movss dword ptr [0x418f30], xmm7 */
    U32(0x00418F30u, 0) = xm7.u[0];
    /* 260B1F: movss xmm7, dword ptr [0x3a6d80] */
    xm7.u[0] = U32(0x003A6D80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B27: movss dword ptr [0x418f34], xmm7 */
    U32(0x00418F34u, 0) = xm7.u[0];
    /* 260B2F: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B37: movss dword ptr [0x418f40], xmm7 */
    U32(0x00418F40u, 0) = xm7.u[0];
    /* 260B3F: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B47: movss dword ptr [0x418f44], xmm7 */
    U32(0x00418F44u, 0) = xm7.u[0];
    /* 260B4F: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B57: movss dword ptr [0x418f48], xmm7 */
    U32(0x00418F48u, 0) = xm7.u[0];
    /* 260B5F: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B67: movss dword ptr [0x418f5c], xmm7 */
    U32(0x00418F5Cu, 0) = xm7.u[0];
    /* 260B6F: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B77: movss dword ptr [0x418f80], xmm7 */
    U32(0x00418F80u, 0) = xm7.u[0];
    /* 260B7F: movss xmm7, dword ptr [0x3b1af0] */
    xm7.u[0] = U32(0x003B1AF0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B87: movss dword ptr [0x418f84], xmm7 */
    U32(0x00418F84u, 0) = xm7.u[0];
    /* 260B8F: movss dword ptr [0x418f98], xmm7 */
    U32(0x00418F98u, 0) = xm7.u[0];
    /* 260B97: movss xmm7, dword ptr [0x3b1c78] */
    xm7.u[0] = U32(0x003B1C78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260B9F: movss dword ptr [0x418f9c], xmm7 */
    U32(0x00418F9Cu, 0) = xm7.u[0];
    /* 260BA7: movss xmm7, dword ptr [0x3a5e08] */
    xm7.u[0] = U32(0x003A5E08u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260BAF: movss dword ptr [0x418fa0], xmm7 */
    U32(0x00418FA0u, 0) = xm7.u[0];
    /* 260BB7: movss xmm7, dword ptr [0x3b1a98] */
    xm7.u[0] = U32(0x003B1A98u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260BBF: movss dword ptr [0x418fa8], xmm7 */
    U32(0x00418FA8u, 0) = xm7.u[0];
    /* 260BC7: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260BCF: movss dword ptr [0x418fac], xmm7 */
    U32(0x00418FACu, 0) = xm7.u[0];
    /* 260BD7: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260BDF: movss dword ptr [0x418fb0], xmm7 */
    U32(0x00418FB0u, 0) = xm7.u[0];
    /* 260BE7: movss xmm7, dword ptr [0x3a6d80] */
    xm7.u[0] = U32(0x003A6D80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260BEF: movss dword ptr [0x418fb4], xmm7 */
    U32(0x00418FB4u, 0) = xm7.u[0];
    /* 260BF7: movss xmm7, dword ptr [0x3a8298] */
    xm7.u[0] = U32(0x003A8298u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260BFF: movss dword ptr [0x418fc0], xmm7 */
    U32(0x00418FC0u, 0) = xm7.u[0];
    /* 260C07: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260C0F: movss dword ptr [0x418fc4], xmm7 */
    U32(0x00418FC4u, 0) = xm7.u[0];
    /* 260C17: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260C1F: movss dword ptr [0x418f18], xmm2 */
    U32(0x00418F18u, 0) = xm2.u[0];
    /* 260C27: movss dword ptr [0x418f24], xmm2 */
    U32(0x00418F24u, 0) = xm2.u[0];
    /* 260C2F: movss dword ptr [0x418f38], xmm1 */
    U32(0x00418F38u, 0) = xm1.u[0];
    /* 260C37: movss dword ptr [0x418f3c], xmm4 */
    U32(0x00418F3Cu, 0) = xm4.u[0];
    /* 260C3F: mov byte ptr [0x418f4c], dl */
    U8(0x00418F4Cu, 0) = (uint8_t)(LO8(edx));
    /* 260C45: mov byte ptr [0x418f4d], dl */
    U8(0x00418F4Du, 0) = (uint8_t)(LO8(edx));
    /* 260C4B: mov dword ptr [0x418f50], ecx */
    U32(0x00418F50u, 0) = (uint32_t)(ecx);
    /* 260C51: mov dword ptr [0x418f54], ebp */
    U32(0x00418F54u, 0) = (uint32_t)(ebp);
    /* 260C57: mov dword ptr [0x418f58], eax */
    U32(0x00418F58u, 0) = (uint32_t)(eax);
    /* 260C5C: movss dword ptr [0x418f60], xmm5 */
    U32(0x00418F60u, 0) = xm5.u[0];
    /* 260C64: movss dword ptr [0x418f64], xmm1 */
    U32(0x00418F64u, 0) = xm1.u[0];
    /* 260C6C: movss dword ptr [0x418f68], xmm6 */
    U32(0x00418F68u, 0) = xm6.u[0];
    /* 260C74: movss dword ptr [0x418f6c], xmm6 */
    U32(0x00418F6Cu, 0) = xm6.u[0];
    /* 260C7C: mov dword ptr [0x418f70], edi */
    U32(0x00418F70u, 0) = (uint32_t)(edi);
    /* 260C82: mov byte ptr [0x418f74], dl */
    U8(0x00418F74u, 0) = (uint8_t)(LO8(edx));
    /* 260C88: mov dword ptr [0x418f78], ecx */
    U32(0x00418F78u, 0) = (uint32_t)(ecx);
    /* 260C8E: mov dword ptr [0x418f7c], ecx */
    U32(0x00418F7Cu, 0) = (uint32_t)(ecx);
    /* 260C94: mov byte ptr [0x418f88], al */
    U8(0x00418F88u, 0) = (uint8_t)(LO8(eax));
    /* 260C99: mov byte ptr [0x418f89], al */
    U8(0x00418F89u, 0) = (uint8_t)(LO8(eax));
    /* 260C9E: mov byte ptr [0x418f8a], bl */
    U8(0x00418F8Au, 0) = (uint8_t)(LO8(ebx));
    /* 260CA4: mov byte ptr [0x418f8b], al */
    U8(0x00418F8Bu, 0) = (uint8_t)(LO8(eax));
    /* 260CA9: mov byte ptr [0x418f8c], 0x60 */
    U8(0x00418F8Cu, 0) = (uint8_t)(0x60u);
    /* 260CB0: mov byte ptr [0x418f8d], 0x30 */
    U8(0x00418F8Du, 0) = (uint8_t)(0x30u);
    /* 260CB7: mov byte ptr [0x418f8e], 0x18 */
    U8(0x00418F8Eu, 0) = (uint8_t)(0x18u);
    /* 260CBE: mov byte ptr [0x418f8f], 0x80 */
    U8(0x00418F8Fu, 0) = (uint8_t)(0x80u);
    /* 260CC5: mov byte ptr [0x418f90], cl */
    U8(0x00418F90u, 0) = (uint8_t)(LO8(ecx));
    /* 260CCB: mov byte ptr [0x418f91], cl */
    U8(0x00418F91u, 0) = (uint8_t)(LO8(ecx));
    /* 260CD1: mov byte ptr [0x418f92], cl */
    U8(0x00418F92u, 0) = (uint8_t)(LO8(ecx));
    /* 260CD7: mov byte ptr [0x418f93], cl */
    U8(0x00418F93u, 0) = (uint8_t)(LO8(ecx));
    /* 260CDD: mov byte ptr [0x418f94], dl */
    U8(0x00418F94u, 0) = (uint8_t)(LO8(edx));
    /* 260CE3: movss dword ptr [0x418fa4], xmm2 */
    U32(0x00418FA4u, 0) = xm2.u[0];
    /* 260CEB: movss dword ptr [0x418fb8], xmm1 */
    U32(0x00418FB8u, 0) = xm1.u[0];
    /* 260CF3: movss dword ptr [0x418fbc], xmm4 */
    U32(0x00418FBCu, 0) = xm4.u[0];
    /* 260CFB: movss dword ptr [0x418fc8], xmm7 */
    U32(0x00418FC8u, 0) = xm7.u[0];
    /* 260D03: mov byte ptr [0x418fcc], dl */
    U8(0x00418FCCu, 0) = (uint8_t)(LO8(edx));
    /* 260D09: mov byte ptr [0x418fcd], dl */
    U8(0x00418FCDu, 0) = (uint8_t)(LO8(edx));
    /* 260D0F: mov dword ptr [0x418fd0], ecx */
    U32(0x00418FD0u, 0) = (uint32_t)(ecx);
    /* 260D15: mov dword ptr [0x418fd4], 0xc8 */
    U32(0x00418FD4u, 0) = (uint32_t)(0xC8u);
    /* 260D1F: mov dword ptr [0x418fd8], eax */
    U32(0x00418FD8u, 0) = (uint32_t)(eax);
    /* 260D24: movss xmm7, dword ptr [0x3a4dbc] */
    xm7.u[0] = U32(0x003A4DBCu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260D2C: movss dword ptr [0x418fdc], xmm7 */
    U32(0x00418FDCu, 0) = xm7.u[0];
    /* 260D34: movss xmm7, dword ptr [0x39c52c] */
    xm7.u[0] = U32(0x0039C52Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260D3C: movss dword ptr [0x419004], xmm7 */
    U32(0x00419004u, 0) = xm7.u[0];
    /* 260D44: movss xmm7, dword ptr [0x38996c] */
    xm7.u[0] = U32(0x0038996Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260D4C: movss dword ptr [0x41901c], xmm7 */
    U32(0x0041901Cu, 0) = xm7.u[0];
    /* 260D54: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260D5C: movss dword ptr [0x419020], xmm7 */
    U32(0x00419020u, 0) = xm7.u[0];
    /* 260D64: movss xmm7, dword ptr [0x3b1b6c] */
    xm7.u[0] = U32(0x003B1B6Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260D6C: movss dword ptr [0x419024], xmm3 */
    U32(0x00419024u, 0) = xm3.u[0];
    /* 260D74: movss xmm3, dword ptr [0x3a2ce8] */
    xm3.u[0] = U32(0x003A2CE8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 260D7C: movss dword ptr [0x419044], xmm7 */
    U32(0x00419044u, 0) = xm7.u[0];
    /* 260D84: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260D8C: movss dword ptr [0x419028], xmm3 */
    U32(0x00419028u, 0) = xm3.u[0];
    /* 260D94: movss xmm3, dword ptr [0x3b1c44] */
    xm3.u[0] = U32(0x003B1C44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 260D9C: movss dword ptr [0x419048], xmm7 */
    U32(0x00419048u, 0) = xm7.u[0];
    /* 260DA4: movss xmm7, dword ptr [0x395fa4] */
    xm7.u[0] = U32(0x00395FA4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260DAC: movss dword ptr [0x419030], xmm3 */
    U32(0x00419030u, 0) = xm3.u[0];
    /* 260DB4: movss xmm3, dword ptr [0x3b250c] */
    xm3.u[0] = U32(0x003B250Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 260DBC: movss dword ptr [0x41905c], xmm7 */
    U32(0x0041905Cu, 0) = xm7.u[0];
    /* 260DC4: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260DCC: movss dword ptr [0x419034], xmm3 */
    U32(0x00419034u, 0) = xm3.u[0];
    /* 260DD4: movss xmm3, dword ptr [0x3a6d80] */
    xm3.u[0] = U32(0x003A6D80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 260DDC: movss dword ptr [0x419064], xmm7 */
    U32(0x00419064u, 0) = xm7.u[0];
    /* 260DE4: movss xmm7, dword ptr [0x3a59c0] */
    xm7.u[0] = U32(0x003A59C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260DEC: movss dword ptr [0x419038], xmm3 */
    U32(0x00419038u, 0) = xm3.u[0];
    /* 260DF4: movss xmm3, dword ptr [0x3a8298] */
    xm3.u[0] = U32(0x003A8298u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 260DFC: movss dword ptr [0x419068], xmm7 */
    U32(0x00419068u, 0) = xm7.u[0];
    /* 260E04: movss dword ptr [0x41906c], xmm7 */
    U32(0x0041906Cu, 0) = xm7.u[0];
    /* 260E0C: movss xmm7, dword ptr [0x3b1b98] */
    xm7.u[0] = U32(0x003B1B98u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260E14: movss dword ptr [0x418fe0], xmm5 */
    U32(0x00418FE0u, 0) = xm5.u[0];
    /* 260E1C: movss dword ptr [0x418fe4], xmm1 */
    U32(0x00418FE4u, 0) = xm1.u[0];
    /* 260E24: movss dword ptr [0x418fe8], xmm0 */
    U32(0x00418FE8u, 0) = xm0.u[0];
    /* 260E2C: movss dword ptr [0x418fec], xmm0 */
    U32(0x00418FECu, 0) = xm0.u[0];
    /* 260E34: mov dword ptr [0x418ff0], 0x3ab34c */
    U32(0x00418FF0u, 0) = (uint32_t)(0x3AB34Cu);
    /* 260E3E: mov byte ptr [0x418ff4], dl */
    U8(0x00418FF4u, 0) = (uint8_t)(LO8(edx));
    /* 260E44: mov dword ptr [0x418ff8], ecx */
    U32(0x00418FF8u, 0) = (uint32_t)(ecx);
    /* 260E4A: mov dword ptr [0x418ffc], esi */
    U32(0x00418FFCu, 0) = (uint32_t)(esi);
    /* 260E50: movss dword ptr [0x419000], xmm1 */
    U32(0x00419000u, 0) = xm1.u[0];
    /* 260E58: mov byte ptr [0x419008], al */
    U8(0x00419008u, 0) = (uint8_t)(LO8(eax));
    /* 260E5D: mov byte ptr [0x419009], al */
    U8(0x00419009u, 0) = (uint8_t)(LO8(eax));
    /* 260E62: mov byte ptr [0x41900a], al */
    U8(0x0041900Au, 0) = (uint8_t)(LO8(eax));
    /* 260E67: mov byte ptr [0x41900b], al */
    U8(0x0041900Bu, 0) = (uint8_t)(LO8(eax));
    /* 260E6C: mov byte ptr [0x41900c], bl */
    U8(0x0041900Cu, 0) = (uint8_t)(LO8(ebx));
    /* 260E72: mov byte ptr [0x41900d], 0x70 */
    U8(0x0041900Du, 0) = (uint8_t)(0x70u);
    /* 260E79: mov byte ptr [0x41900e], 0x40 */
    U8(0x0041900Eu, 0) = (uint8_t)(0x40u);
    /* 260E80: mov byte ptr [0x41900f], al */
    U8(0x0041900Fu, 0) = (uint8_t)(LO8(eax));
    /* 260E85: mov byte ptr [0x419010], 0x80 */
    U8(0x00419010u, 0) = (uint8_t)(0x80u);
    /* 260E8C: mov byte ptr [0x419011], 0x10 */
    U8(0x00419011u, 0) = (uint8_t)(0x10u);
    /* 260E93: mov byte ptr [0x419012], 8 */
    U8(0x00419012u, 0) = (uint8_t)(0x8u);
    /* 260E9A: mov byte ptr [0x419013], cl */
    U8(0x00419013u, 0) = (uint8_t)(LO8(ecx));
    /* 260EA0: mov byte ptr [0x419014], dl */
    U8(0x00419014u, 0) = (uint8_t)(LO8(edx));
    /* 260EA6: movss dword ptr [0x419018], xmm2 */
    U32(0x00419018u, 0) = xm2.u[0];
    /* 260EAE: movss dword ptr [0x41902c], xmm2 */
    U32(0x0041902Cu, 0) = xm2.u[0];
    /* 260EB6: movss dword ptr [0x41903c], xmm4 */
    U32(0x0041903Cu, 0) = xm4.u[0];
    /* 260EBE: movss dword ptr [0x419040], xmm3 */
    U32(0x00419040u, 0) = xm3.u[0];
    /* 260EC6: mov byte ptr [0x41904c], dl */
    U8(0x0041904Cu, 0) = (uint8_t)(LO8(edx));
    /* 260ECC: mov byte ptr [0x41904d], dl */
    U8(0x0041904Du, 0) = (uint8_t)(LO8(edx));
    /* 260ED2: mov dword ptr [0x419050], ecx */
    U32(0x00419050u, 0) = (uint32_t)(ecx);
    /* 260ED8: mov dword ptr [0x419054], 0xf0 */
    U32(0x00419054u, 0) = (uint32_t)(0xF0u);
    /* 260EE2: mov dword ptr [0x419058], eax */
    U32(0x00419058u, 0) = (uint32_t)(eax);
    /* 260EE7: movss dword ptr [0x419060], xmm5 */
    U32(0x00419060u, 0) = xm5.u[0];
    /* 260EEF: mov dword ptr [0x419070], edi */
    U32(0x00419070u, 0) = (uint32_t)(edi);
    /* 260EF5: mov byte ptr [0x419074], dl */
    U8(0x00419074u, 0) = (uint8_t)(LO8(edx));
    /* 260EFB: mov dword ptr [0x419078], ecx */
    U32(0x00419078u, 0) = (uint32_t)(ecx);
    /* 260F01: mov dword ptr [0x41907c], ecx */
    U32(0x0041907Cu, 0) = (uint32_t)(ecx);
    /* 260F07: movss dword ptr [0x419080], xmm7 */
    U32(0x00419080u, 0) = xm7.u[0];
    /* 260F0F: movss dword ptr [0x419084], xmm2 */
    U32(0x00419084u, 0) = xm2.u[0];
    /* 260F17: mov byte ptr [0x419088], cl */
    U8(0x00419088u, 0) = (uint8_t)(LO8(ecx));
    /* 260F1D: mov byte ptr [0x419089], cl */
    U8(0x00419089u, 0) = (uint8_t)(LO8(ecx));
    /* 260F23: mov byte ptr [0x41908a], cl */
    U8(0x0041908Au, 0) = (uint8_t)(LO8(ecx));
    /* 260F29: mov byte ptr [0x41908b], al */
    U8(0x0041908Bu, 0) = (uint8_t)(LO8(eax));
    /* 260F2E: mov byte ptr [0x41908c], al */
    U8(0x0041908Cu, 0) = (uint8_t)(LO8(eax));
    /* 260F33: mov byte ptr [0x41908d], al */
    U8(0x0041908Du, 0) = (uint8_t)(LO8(eax));
    /* 260F38: mov byte ptr [0x41908e], al */
    U8(0x0041908Eu, 0) = (uint8_t)(LO8(eax));
    /* 260F3D: mov byte ptr [0x41908f], 0xa0 */
    U8(0x0041908Fu, 0) = (uint8_t)(0xA0u);
    /* 260F44: mov byte ptr [0x419090], al */
    U8(0x00419090u, 0) = (uint8_t)(LO8(eax));
    /* 260F49: mov byte ptr [0x419091], al */
    U8(0x00419091u, 0) = (uint8_t)(LO8(eax));
    /* 260F4E: mov byte ptr [0x419092], al */
    U8(0x00419092u, 0) = (uint8_t)(LO8(eax));
    /* 260F53: mov byte ptr [0x419093], cl */
    U8(0x00419093u, 0) = (uint8_t)(LO8(ecx));
    /* 260F59: mov byte ptr [0x419094], cl */
    U8(0x00419094u, 0) = (uint8_t)(LO8(ecx));
    /* 260F5F: movss xmm7, dword ptr [0x3a3110] */
    xm7.u[0] = U32(0x003A3110u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260F67: movss dword ptr [0x41909c], xmm7 */
    U32(0x0041909Cu, 0) = xm7.u[0];
    /* 260F6F: movss xmm7, dword ptr [0x3a5e08] */
    xm7.u[0] = U32(0x003A5E08u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260F77: movss dword ptr [0x4190a0], xmm7 */
    U32(0x004190A0u, 0) = xm7.u[0];
    /* 260F7F: movss xmm7, dword ptr [0x3a2ce8] */
    xm7.u[0] = U32(0x003A2CE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260F87: movss dword ptr [0x4190e8], xmm6 */
    U32(0x004190E8u, 0) = xm6.u[0];
    /* 260F8F: movss dword ptr [0x4190ec], xmm6 */
    U32(0x004190ECu, 0) = xm6.u[0];
    /* 260F97: movss xmm6, dword ptr [0x3b1c30] */
    xm6.u[0] = U32(0x003B1C30u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 260F9F: movss dword ptr [0x4190a8], xmm7 */
    U32(0x004190A8u, 0) = xm7.u[0];
    /* 260FA7: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260FAF: movss dword ptr [0x419100], xmm6 */
    U32(0x00419100u, 0) = xm6.u[0];
    /* 260FB7: movss xmm6, dword ptr [0x3b1af0] */
    xm6.u[0] = U32(0x003B1AF0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 260FBF: movss dword ptr [0x4190ac], xmm7 */
    U32(0x004190ACu, 0) = xm7.u[0];
    /* 260FC7: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260FCF: movss dword ptr [0x419104], xmm6 */
    U32(0x00419104u, 0) = xm6.u[0];
    /* 260FD7: movss xmm6, dword ptr [0x3a5e08] */
    xm6.u[0] = U32(0x003A5E08u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 260FDF: movss dword ptr [0x4190b0], xmm7 */
    U32(0x004190B0u, 0) = xm7.u[0];
    /* 260FE7: movss xmm7, dword ptr [0x3a6d80] */
    xm7.u[0] = U32(0x003A6D80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 260FEF: movss dword ptr [0x419118], xmm6 */
    U32(0x00419118u, 0) = xm6.u[0];
    /* 260FF7: movss dword ptr [0x419120], xmm6 */
    U32(0x00419120u, 0) = xm6.u[0];
    /* 260FFF: movss xmm6, dword ptr [0x3b1a98] */
    xm6.u[0] = U32(0x003B1A98u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 261007: movss dword ptr [0x4190b4], xmm7 */
    U32(0x004190B4u, 0) = xm7.u[0];
    /* 26100F: movss xmm7, dword ptr [0x3b1ab0] */
    xm7.u[0] = U32(0x003B1AB0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261017: movss dword ptr [0x419128], xmm6 */
    U32(0x00419128u, 0) = xm6.u[0];
    /* 26101F: movss xmm6, dword ptr [0x3b1b10] */
    xm6.u[0] = U32(0x003B1B10u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 261027: movss dword ptr [0x4190c4], xmm7 */
    U32(0x004190C4u, 0) = xm7.u[0];
    /* 26102F: movss xmm7, dword ptr [0x3b1a70] */
    xm7.u[0] = U32(0x003B1A70u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261037: movss dword ptr [0x41912c], xmm6 */
    U32(0x0041912Cu, 0) = xm6.u[0];
    /* 26103F: movss xmm6, dword ptr [0x3b1a78] */
    xm6.u[0] = U32(0x003B1A78u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 261047: movss dword ptr [0x4190c8], xmm7 */
    U32(0x004190C8u, 0) = xm7.u[0];
    /* 26104F: movss xmm7, dword ptr [0x389250] */
    xm7.u[0] = U32(0x00389250u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261057: movss dword ptr [0x419130], xmm6 */
    U32(0x00419130u, 0) = xm6.u[0];
    /* 26105F: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 261067: movss dword ptr [0x4190dc], xmm7 */
    U32(0x004190DCu, 0) = xm7.u[0];
    /* 26106F: movss xmm7, dword ptr [0x3b202c] */
    xm7.u[0] = U32(0x003B202Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261077: movss dword ptr [0x419134], xmm6 */
    U32(0x00419134u, 0) = xm6.u[0];
    /* 26107F: movss xmm6, dword ptr [0x3b1a54] */
    xm6.u[0] = U32(0x003B1A54u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 261087: mov ebx, 0xc8 */
    ebx = 0xC8u;
    /* 26108C: movss dword ptr [0x419098], xmm1 */
    U32(0x00419098u, 0) = xm1.u[0];
    /* 261094: movss dword ptr [0x4190a4], xmm2 */
    U32(0x004190A4u, 0) = xm2.u[0];
    /* 26109C: movss dword ptr [0x4190b8], xmm1 */
    U32(0x004190B8u, 0) = xm1.u[0];
    /* 2610A4: movss dword ptr [0x4190bc], xmm4 */
    U32(0x004190BCu, 0) = xm4.u[0];
    /* 2610AC: movss dword ptr [0x4190c0], xmm3 */
    U32(0x004190C0u, 0) = xm3.u[0];
    /* 2610B4: mov byte ptr [0x4190cc], dl */
    U8(0x004190CCu, 0) = (uint8_t)(LO8(edx));
    /* 2610BA: mov byte ptr [0x4190cd], dl */
    U8(0x004190CDu, 0) = (uint8_t)(LO8(edx));
    /* 2610C0: mov dword ptr [0x4190d0], ecx */
    U32(0x004190D0u, 0) = (uint32_t)(ecx);
    /* 2610C6: mov dword ptr [0x4190d4], ebp */
    U32(0x004190D4u, 0) = (uint32_t)(ebp);
    /* 2610CC: mov dword ptr [0x4190d8], eax */
    U32(0x004190D8u, 0) = (uint32_t)(eax);
    /* 2610D1: movss dword ptr [0x4190e0], xmm5 */
    U32(0x004190E0u, 0) = xm5.u[0];
    /* 2610D9: movss dword ptr [0x4190e4], xmm1 */
    U32(0x004190E4u, 0) = xm1.u[0];
    /* 2610E1: mov dword ptr [0x4190f0], 0x3ab354 */
    U32(0x004190F0u, 0) = (uint32_t)(0x3AB354u);
    /* 2610EB: mov byte ptr [0x4190f4], dl */
    U8(0x004190F4u, 0) = (uint8_t)(LO8(edx));
    /* 2610F1: mov dword ptr [0x4190f8], ecx */
    U32(0x004190F8u, 0) = (uint32_t)(ecx);
    /* 2610F7: mov dword ptr [0x4190fc], ecx */
    U32(0x004190FCu, 0) = (uint32_t)(ecx);
    /* 2610FD: mov byte ptr [0x419108], al */
    U8(0x00419108u, 0) = (uint8_t)(LO8(eax));
    /* 261102: mov byte ptr [0x419109], al */
    U8(0x00419109u, 0) = (uint8_t)(LO8(eax));
    /* 261107: mov byte ptr [0x41910a], al */
    U8(0x0041910Au, 0) = (uint8_t)(LO8(eax));
    /* 26110C: mov byte ptr [0x41910b], 0x80 */
    U8(0x0041910Bu, 0) = (uint8_t)(0x80u);
    /* 261113: mov byte ptr [0x41910c], al */
    U8(0x0041910Cu, 0) = (uint8_t)(LO8(eax));
    /* 261118: mov byte ptr [0x41910d], 0xf0 */
    U8(0x0041910Du, 0) = (uint8_t)(0xF0u);
    /* 26111F: mov byte ptr [0x41910e], 0x90 */
    U8(0x0041910Eu, 0) = (uint8_t)(0x90u);
    /* 261126: mov byte ptr [0x41910f], al */
    U8(0x0041910Fu, 0) = (uint8_t)(LO8(eax));
    /* 26112B: mov byte ptr [0x419110], 0x60 */
    U8(0x00419110u, 0) = (uint8_t)(0x60u);
    /* 261132: mov byte ptr [0x419111], 0x10 */
    U8(0x00419111u, 0) = (uint8_t)(0x10u);
    /* 261139: mov byte ptr [0x419112], cl */
    U8(0x00419112u, 0) = (uint8_t)(LO8(ecx));
    /* 26113F: mov byte ptr [0x419113], cl */
    U8(0x00419113u, 0) = (uint8_t)(LO8(ecx));
    /* 261145: mov byte ptr [0x419114], dl */
    U8(0x00419114u, 0) = (uint8_t)(LO8(edx));
    /* 26114B: movss dword ptr [0x41911c], xmm5 */
    U32(0x0041911Cu, 0) = xm5.u[0];
    /* 261153: movss dword ptr [0x419124], xmm2 */
    U32(0x00419124u, 0) = xm2.u[0];
    /* 26115B: movss dword ptr [0x419138], xmm4 */
    U32(0x00419138u, 0) = xm4.u[0];
    /* 261163: movss dword ptr [0x41913c], xmm4 */
    U32(0x0041913Cu, 0) = xm4.u[0];
    /* 26116B: movss dword ptr [0x419140], xmm3 */
    U32(0x00419140u, 0) = xm3.u[0];
    /* 261173: movss dword ptr [0x419144], xmm6 */
    U32(0x00419144u, 0) = xm6.u[0];
    /* 26117B: movss dword ptr [0x419148], xmm0 */
    U32(0x00419148u, 0) = xm0.u[0];
    /* 261183: mov byte ptr [0x41914c], dl */
    U8(0x0041914Cu, 0) = (uint8_t)(LO8(edx));
    /* 261189: mov byte ptr [0x41914d], dl */
    U8(0x0041914Du, 0) = (uint8_t)(LO8(edx));
    /* 26118F: mov dword ptr [0x419150], ecx */
    U32(0x00419150u, 0) = (uint32_t)(ecx);
    /* 261195: mov dword ptr [0x419154], ebx */
    U32(0x00419154u, 0) = (uint32_t)(ebx);
    /* 26119B: mov dword ptr [0x419158], eax */
    U32(0x00419158u, 0) = (uint32_t)(eax);
    /* 2611A0: movss dword ptr [0x41915c], xmm7 */
    U32(0x0041915Cu, 0) = xm7.u[0];
    /* 2611A8: movss dword ptr [0x419160], xmm5 */
    U32(0x00419160u, 0) = xm5.u[0];
    /* 2611B0: movss xmm7, dword ptr [0x3b1a58] */
    xm7.u[0] = U32(0x003B1A58u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2611B8: movss dword ptr [0x419180], xmm7 */
    U32(0x00419180u, 0) = xm7.u[0];
    /* 2611C0: movss xmm7, dword ptr [0x387fc4] */
    xm7.u[0] = U32(0x00387FC4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2611C8: movss dword ptr [0x419184], xmm7 */
    U32(0x00419184u, 0) = xm7.u[0];
    /* 2611D0: movss xmm7, dword ptr [0x3b1aa8] */
    xm7.u[0] = U32(0x003B1AA8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2611D8: movss dword ptr [0x41919c], xmm7 */
    U32(0x0041919Cu, 0) = xm7.u[0];
    /* 2611E0: movss xmm7, dword ptr [0x3b1a98] */
    xm7.u[0] = U32(0x003B1A98u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2611E8: movss dword ptr [0x4191a8], xmm7 */
    U32(0x004191A8u, 0) = xm7.u[0];
    /* 2611F0: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 2611F8: movss dword ptr [0x4191ac], xmm7 */
    U32(0x004191ACu, 0) = xm7.u[0];
    /* 261200: movss xmm7, dword ptr [0x3b1a78] */
    xm7.u[0] = U32(0x003B1A78u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261208: movss dword ptr [0x4191e4], xmm1 */
    U32(0x004191E4u, 0) = xm1.u[0];
    /* 261210: movss xmm1, dword ptr [0x3a5e04] */
    xm1.u[0] = U32(0x003A5E04u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 261218: movss dword ptr [0x4191b0], xmm7 */
    U32(0x004191B0u, 0) = xm7.u[0];
    /* 261220: movss xmm7, dword ptr [0x3b1af0] */
    xm7.u[0] = U32(0x003B1AF0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261228: movss dword ptr [0x4191c0], xmm3 */
    U32(0x004191C0u, 0) = xm3.u[0];
    /* 261230: movss xmm3, dword ptr [0x3b1ab0] */
    xm3.u[0] = U32(0x003B1AB0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 261238: movss dword ptr [0x419200], xmm1 */
    U32(0x00419200u, 0) = xm1.u[0];
    /* 261240: movss xmm1, dword ptr [0x3b1a58] */
    xm1.u[0] = U32(0x003B1A58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 261248: movss dword ptr [0x4191b8], xmm7 */
    U32(0x004191B8u, 0) = xm7.u[0];
    /* 261250: movss xmm7, dword ptr [0x3a4dbc] */
    xm7.u[0] = U32(0x003A4DBCu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 261258: movss dword ptr [0x4191c4], xmm3 */
    U32(0x004191C4u, 0) = xm3.u[0];
    /* 261260: movss xmm3, dword ptr [0x3b1a70] */
    xm3.u[0] = U32(0x003B1A70u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 261268: movss dword ptr [0x41921c], xmm1 */
    U32(0x0041921Cu, 0) = xm1.u[0];
    /* 261270: movss xmm1, dword ptr [0x3a2ce8] */
    xm1.u[0] = U32(0x003A2CE8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 261278: movss dword ptr [0x419164], xmm6 */
    U32(0x00419164u, 0) = xm6.u[0];
    /* 261280: movss dword ptr [0x419168], xmm0 */
    U32(0x00419168u, 0) = xm0.u[0];
    /* 261288: movss dword ptr [0x41916c], xmm0 */
    U32(0x0041916Cu, 0) = xm0.u[0];
    /* 261290: mov dword ptr [0x419170], edi */
    U32(0x00419170u, 0) = (uint32_t)(edi);
    /* 261296: mov byte ptr [0x419174], dl */
    U8(0x00419174u, 0) = (uint8_t)(LO8(edx));
    /* 26129C: mov dword ptr [0x419178], esi */
    U32(0x00419178u, 0) = (uint32_t)(esi);
    /* 2612A2: mov dword ptr [0x41917c], ecx */
    U32(0x0041917Cu, 0) = (uint32_t)(ecx);
    /* 2612A8: mov byte ptr [0x419188], al */
    U8(0x00419188u, 0) = (uint8_t)(LO8(eax));
    /* 2612AD: mov byte ptr [0x419189], 0xb0 */
    U8(0x00419189u, 0) = (uint8_t)(0xB0u);
    /* 2612B4: mov byte ptr [0x41918a], 0x70 */
    U8(0x0041918Au, 0) = (uint8_t)(0x70u);
    /* 2612BB: mov byte ptr [0x41918b], al */
    U8(0x0041918Bu, 0) = (uint8_t)(LO8(eax));
    /* 2612C0: mov byte ptr [0x41918c], 0x40 */
    U8(0x0041918Cu, 0) = (uint8_t)(0x40u);
    /* 2612C7: mov byte ptr [0x41918d], 0x30 */
    U8(0x0041918Du, 0) = (uint8_t)(0x30u);
    /* 2612CE: mov byte ptr [0x41918e], 0x20 */
    U8(0x0041918Eu, 0) = (uint8_t)(0x20u);
    /* 2612D5: mov byte ptr [0x41918f], 0x80 */
    U8(0x0041918Fu, 0) = (uint8_t)(0x80u);
    /* 2612DC: mov byte ptr [0x419190], 0x60 */
    U8(0x00419190u, 0) = (uint8_t)(0x60u);
    /* 2612E3: mov byte ptr [0x419191], 0x60 */
    U8(0x00419191u, 0) = (uint8_t)(0x60u);
    /* 2612EA: mov byte ptr [0x419192], 0x60 */
    U8(0x00419192u, 0) = (uint8_t)(0x60u);
    /* 2612F1: mov byte ptr [0x419193], cl */
    U8(0x00419193u, 0) = (uint8_t)(LO8(ecx));
    /* 2612F7: mov byte ptr [0x419194], dl */
    U8(0x00419194u, 0) = (uint8_t)(LO8(edx));
    /* 2612FD: movss dword ptr [0x419198], xmm5 */
    U32(0x00419198u, 0) = xm5.u[0];
    /* 261305: movss dword ptr [0x4191a0], xmm5 */
    U32(0x004191A0u, 0) = xm5.u[0];
    /* 26130D: movss dword ptr [0x4191a4], xmm2 */
    U32(0x004191A4u, 0) = xm2.u[0];
    /* 261315: movss dword ptr [0x4191b4], xmm0 */
    U32(0x004191B4u, 0) = xm0.u[0];
    /* 26131D: movss dword ptr [0x4191bc], xmm4 */
    U32(0x004191BCu, 0) = xm4.u[0];
    /* 261325: movss dword ptr [0x4191c8], xmm3 */
    U32(0x004191C8u, 0) = xm3.u[0];
    /* 26132D: mov byte ptr [0x4191cc], dl */
    U8(0x004191CCu, 0) = (uint8_t)(LO8(edx));
    /* 261333: mov byte ptr [0x4191cd], dl */
    U8(0x004191CDu, 0) = (uint8_t)(LO8(edx));
    /* 261339: mov dword ptr [0x4191d0], ecx */
    U32(0x004191D0u, 0) = (uint32_t)(ecx);
    /* 26133F: mov dword ptr [0x4191d4], ebx */
    U32(0x004191D4u, 0) = (uint32_t)(ebx);
    /* 261345: mov dword ptr [0x4191d8], eax */
    U32(0x004191D8u, 0) = (uint32_t)(eax);
    /* 26134A: movss dword ptr [0x4191dc], xmm7 */
    U32(0x004191DCu, 0) = xm7.u[0];
    /* 261352: movss dword ptr [0x4191e0], xmm5 */
    U32(0x004191E0u, 0) = xm5.u[0];
    /* 26135A: movss dword ptr [0x4191e8], xmm0 */
    U32(0x004191E8u, 0) = xm0.u[0];
    /* 261362: movss dword ptr [0x4191ec], xmm0 */
    U32(0x004191ECu, 0) = xm0.u[0];
    /* 26136A: mov dword ptr [0x4191f0], 0x3ab364 */
    U32(0x004191F0u, 0) = (uint32_t)(0x3AB364u);
    /* 261374: mov byte ptr [0x4191f4], cl */
    U8(0x004191F4u, 0) = (uint8_t)(LO8(ecx));
    /* 26137A: mov dword ptr [0x4191f8], ecx */
    U32(0x004191F8u, 0) = (uint32_t)(ecx);
    /* 261380: mov dword ptr [0x4191fc], esi */
    U32(0x004191FCu, 0) = (uint32_t)(esi);
    /* 261386: movss dword ptr [0x419204], xmm2 */
    U32(0x00419204u, 0) = xm2.u[0];
    /* 26138E: mov byte ptr [0x419208], al */
    U8(0x00419208u, 0) = (uint8_t)(LO8(eax));
    /* 261393: mov byte ptr [0x419209], al */
    U8(0x00419209u, 0) = (uint8_t)(LO8(eax));
    /* 261398: mov byte ptr [0x41920a], al */
    U8(0x0041920Au, 0) = (uint8_t)(LO8(eax));
    /* 26139D: mov byte ptr [0x41920b], al */
    U8(0x0041920Bu, 0) = (uint8_t)(LO8(eax));
    /* 2613A2: mov byte ptr [0x41920c], al */
    U8(0x0041920Cu, 0) = (uint8_t)(LO8(eax));
    /* 2613A7: mov byte ptr [0x41920d], al */
    U8(0x0041920Du, 0) = (uint8_t)(LO8(eax));
    /* 2613AC: mov byte ptr [0x41920e], al */
    U8(0x0041920Eu, 0) = (uint8_t)(LO8(eax));
    /* 2613B1: mov byte ptr [0x41920f], 0x40 */
    U8(0x0041920Fu, 0) = (uint8_t)(0x40u);
    /* 2613B8: mov byte ptr [0x419210], al */
    U8(0x00419210u, 0) = (uint8_t)(LO8(eax));
    /* 2613BD: mov byte ptr [0x419211], al */
    U8(0x00419211u, 0) = (uint8_t)(LO8(eax));
    /* 2613C2: mov byte ptr [0x419212], 0x80 */
    U8(0x00419212u, 0) = (uint8_t)(0x80u);
    /* 2613C9: mov byte ptr [0x419213], cl */
    U8(0x00419213u, 0) = (uint8_t)(LO8(ecx));
    /* 2613CF: mov byte ptr [0x419214], cl */
    U8(0x00419214u, 0) = (uint8_t)(LO8(ecx));
    /* 2613D5: movss dword ptr [0x419218], xmm3 */
    U32(0x00419218u, 0) = xm3.u[0];
    /* 2613DD: movss dword ptr [0x419220], xmm0 */
    U32(0x00419220u, 0) = xm0.u[0];
    /* 2613E5: movss dword ptr [0x419224], xmm2 */
    U32(0x00419224u, 0) = xm2.u[0];
    /* 2613ED: movss dword ptr [0x419228], xmm1 */
    U32(0x00419228u, 0) = xm1.u[0];
    /* 2613F5: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2613FD: movss dword ptr [0x41922c], xmm1 */
    U32(0x0041922Cu, 0) = xm1.u[0];
    /* 261405: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 26140D: movss dword ptr [0x419230], xmm1 */
    U32(0x00419230u, 0) = xm1.u[0];
    /* 261415: movss xmm1, dword ptr [0x3b1c30] */
    xm1.u[0] = U32(0x003B1C30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 26141D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 26141E: movss dword ptr [0x419234], xmm1 */
    U32(0x00419234u, 0) = xm1.u[0];
    /* 261426: movss xmm1, dword ptr [0x3b1b6c] */
    xm1.u[0] = U32(0x003B1B6Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 26142E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 26142F: movss dword ptr [0x419240], xmm1 */
    U32(0x00419240u, 0) = xm1.u[0];
    /* 261437: movss dword ptr [0x419244], xmm1 */
    U32(0x00419244u, 0) = xm1.u[0];
    /* 26143F: movss xmm1, dword ptr [0x3b1cc4] */
    xm1.u[0] = U32(0x003B1CC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 261447: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 261448: movss dword ptr [0x419238], xmm4 */
    U32(0x00419238u, 0) = xm4.u[0];
    /* 261450: movss dword ptr [0x41923c], xmm4 */
    U32(0x0041923Cu, 0) = xm4.u[0];
    /* 261458: movss dword ptr [0x419248], xmm0 */
    U32(0x00419248u, 0) = xm0.u[0];
    /* 261460: mov byte ptr [0x41924c], dl */
    U8(0x0041924Cu, 0) = (uint8_t)(LO8(edx));
    /* 261466: mov byte ptr [0x41924d], dl */
    U8(0x0041924Du, 0) = (uint8_t)(LO8(edx));
    /* 26146C: mov dword ptr [0x419250], ecx */
    U32(0x00419250u, 0) = (uint32_t)(ecx);
    /* 261472: mov dword ptr [0x419254], 0x32 */
    U32(0x00419254u, 0) = (uint32_t)(0x32u);
    /* 26147C: mov dword ptr [0x419258], eax */
    U32(0x00419258u, 0) = (uint32_t)(eax);
    /* 261481: movss dword ptr [0x41925c], xmm1 */
    U32(0x0041925Cu, 0) = xm1.u[0];
    /* 261489: movss dword ptr [0x419260], xmm5 */
    U32(0x00419260u, 0) = xm5.u[0];
    /* 261491: movss dword ptr [0x419264], xmm6 */
    U32(0x00419264u, 0) = xm6.u[0];
    /* 261499: movss dword ptr [0x419268], xmm0 */
    U32(0x00419268u, 0) = xm0.u[0];
    /* 2614A1: movss dword ptr [0x41926c], xmm0 */
    U32(0x0041926Cu, 0) = xm0.u[0];
    /* 2614A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2614AA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
