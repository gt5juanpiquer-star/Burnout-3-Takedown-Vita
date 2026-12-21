/* 0x00083AE0 — elevado automáticamente de 2663 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00084860(void);
extern void fn_000ECF60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00083AE0(uint32_t esi)
{
    XB_COV(2074);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_83AE0: ;
    /* 83AE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83AE1: mov ebp, esp */
    ebp = esp;
    /* 83AE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 83AE6: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 83AE9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83AEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83AEB: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83AF3: movss xmm1, dword ptr [0x3b2444] */
    xm1.u[0] = U32(0x003B2444u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 83AFB: movss xmm2, dword ptr [0x3b1ab0] */
    xm2.u[0] = U32(0x003B1AB0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 83B03: movss xmm3, dword ptr [0x389250] */
    xm3.u[0] = U32(0x00389250u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 83B0B: lea edx, [esi + 0x878] */
    edx = (esi + 0x878u);
    /* 83B11: mov dword ptr [esi + 0x810], edx */
    U32((esi + 0x810u), 0) = (uint32_t)(edx);
    /* 83B17: mov edx, dword ptr [esi + 0x7f0] */
    edx = U32((esi + 0x7F0u), 0);
    /* 83B1D: movss dword ptr [esi + 0x848], xmm1 */
    U32((esi + 0x848u), 0) = xm1.u[0];
    /* 83B25: movss xmm1, dword ptr [0x3b2440] */
    xm1.u[0] = U32(0x003B2440u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 83B2D: mov dword ptr [esi + 0x814], edx */
    U32((esi + 0x814u), 0) = (uint32_t)(edx);
    /* 83B33: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 83B39: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 83B3D: lea eax, [esi + 0x818] */
    eax = (esi + 0x818u);
    /* 83B43: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 83B45: movss dword ptr [esi + 0x84c], xmm1 */
    U32((esi + 0x84Cu), 0) = xm1.u[0];
    /* 83B4D: movss xmm1, dword ptr [0x3a3720] */
    xm1.u[0] = U32(0x003A3720u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 83B55: mov dword ptr [esi + 0x808], eax */
    U32((esi + 0x808u), 0) = (uint32_t)(eax);
    /* 83B5B: lea eax, [esi + 0x83c] */
    eax = (esi + 0x83Cu);
    /* 83B61: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 83B67: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83B6F: mov dword ptr [esi + 0x7f8], edx */
    U32((esi + 0x7F8u), 0) = (uint32_t)(edx);
    /* 83B75: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 83B79: movss dword ptr [esi + 0x854], xmm1 */
    U32((esi + 0x854u), 0) = xm1.u[0];
    /* 83B81: movss xmm1, dword ptr [0x3984b8] */
    xm1.u[0] = U32(0x003984B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 83B89: mov edi, 3 */
    edi = 0x3u;
    /* 83B8E: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 83B92: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83B9A: mov dword ptr [esi + 0x80c], eax */
    U32((esi + 0x80Cu), 0) = (uint32_t)(eax);
    /* 83BA0: mov dword ptr [esi + 0x7fc], edx */
    U32((esi + 0x7FCu), 0) = (uint32_t)(edx);
    /* 83BA6: movss dword ptr [esi + 0x858], xmm1 */
    U32((esi + 0x858u), 0) = xm1.u[0];
    /* 83BAE: movss dword ptr [esi + 0x860], xmm2 */
    U32((esi + 0x860u), 0) = xm2.u[0];
    /* 83BB6: movss dword ptr [esi + 0x86c], xmm2 */
    U32((esi + 0x86Cu), 0) = xm2.u[0];
    /* 83BBE: movss xmm2, dword ptr [0x3b1ba4] */
    xm2.u[0] = U32(0x003B1BA4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 83BC6: movss dword ptr [esi + 0x870], xmm1 */
    U32((esi + 0x870u), 0) = xm1.u[0];
    /* 83BCE: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 83BD6: mov dword ptr [esi + 0x938], ecx */
    U32((esi + 0x938u), 0) = (uint32_t)(ecx);
    /* 83BDC: mov dword ptr [esi + 0x800], edi */
    U32((esi + 0x800u), 0) = (uint32_t)(edi);
    /* 83BE2: mov dword ptr [esi + 0x804], 5 */
    U32((esi + 0x804u), 0) = (uint32_t)(0x5u);
    /* 83BEC: movss dword ptr [esi + 0x840], xmm0 */
    U32((esi + 0x840u), 0) = xm0.u[0];
    /* 83BF4: mov byte ptr [esi + 0x844], cl */
    U8((esi + 0x844u), 0) = (uint8_t)(LO8(ecx));
    /* 83BFA: mov byte ptr [esi + 0x850], cl */
    U8((esi + 0x850u), 0) = (uint8_t)(LO8(ecx));
    /* 83C00: mov byte ptr [esi + 0x85c], cl */
    U8((esi + 0x85Cu), 0) = (uint8_t)(LO8(ecx));
    /* 83C06: movss dword ptr [esi + 0x864], xmm3 */
    U32((esi + 0x864u), 0) = xm3.u[0];
    /* 83C0E: mov byte ptr [esi + 0x868], cl */
    U8((esi + 0x868u), 0) = (uint8_t)(LO8(ecx));
    /* 83C14: mov byte ptr [esi + 0x874], cl */
    U8((esi + 0x874u), 0) = (uint8_t)(LO8(ecx));
    /* 83C1A: lea eax, [esi + 0x81c] */
    eax = (esi + 0x81Cu);
    /* 83C20: mov edx, edi */
    edx = edi;
L_83C22: ;
    /* 83C22: movss dword ptr [eax - 4], xmm1 */
    U32((eax + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 83C27: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 83C2B: mov byte ptr [eax + 4], cl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 83C2E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 83C31: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 83C32: jne 0x83c22 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_83C22; }
    /* 83C34: movss xmm4, dword ptr [0x3892c8] */
    xm4.u[0] = U32(0x003892C8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 83C3C: movss dword ptr [esi + 0x4a8], xmm4 */
    U32((esi + 0x4A8u), 0) = xm4.u[0];
    /* 83C44: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 83C47: movss xmm6, dword ptr [0x3b1c44] */
    xm6.u[0] = U32(0x003B1C44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 83C4F: movss xmm2, dword ptr [0x3b243c] */
    xm2.u[0] = U32(0x003B243Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 83C57: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 83C5D: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 83C61: mov dword ptr [esi + 0x4a0], ecx */
    U32((esi + 0x4A0u), 0) = (uint32_t)(ecx);
    /* 83C67: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 83C6D: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 83C71: mov dword ptr [esi + 0x4a4], edx */
    U32((esi + 0x4A4u), 0) = (uint32_t)(edx);
    /* 83C77: movss xmm0, dword ptr [0x3b1bb8] */
    xm0.u[0] = U32(0x003B1BB8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83C7F: movss dword ptr [esi + 0x4ac], xmm0 */
    U32((esi + 0x4ACu), 0) = xm0.u[0];
    /* 83C87: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* 83C8D: mov dword ptr [esi + 0x4b0], ecx */
    U32((esi + 0x4B0u), 0) = (uint32_t)(ecx);
    /* 83C93: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83C9B: movss xmm3, dword ptr [0x398f54] */
    xm3.u[0] = U32(0x00398F54u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 83CA3: lea eax, [esi + 0x4a0] */
    eax = (esi + 0x4A0u);
    /* 83CA9: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 83CAC: mov word ptr [esi + 0x4b4], cx */
    U16((esi + 0x4B4u), 0) = (uint16_t)(LO16(ecx));
    /* 83CB3: mov word ptr [esi + 0x4b6], cx */
    U16((esi + 0x4B6u), 0) = (uint16_t)(LO16(ecx));
    /* 83CBA: movaps xmm5, xmmword ptr [0x557c40] */
    lf_load_ps(&xm5, 0x00557C40u);
    /* 83CC1: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 83CC7: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83CCF: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 83CD3: mov dword ptr [esi + 0x50], edx */
    U32((esi + 0x50u), 0) = (uint32_t)(edx);
    /* 83CD6: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 83CDC: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 83CE0: mov dword ptr [esi + 0x54], ecx */
    U32((esi + 0x54u), 0) = (uint32_t)(ecx);
    /* 83CE3: movaps xmmword ptr [esi + 0x40], xmm5 */
    lf_store_ps((esi + 0x40u), &xm5);
    /* 83CE7: movss dword ptr [esi + 0x60], xmm6 */
    U32((esi + 0x60u), 0) = xm6.u[0];
    /* 83CEC: lea edx, [esi + 4] */
    edx = (esi + 0x4u);
    /* 83CEF: mov dword ptr [esi + 0x68], edx */
    U32((esi + 0x68u), 0) = (uint32_t)(edx);
    /* 83CF2: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* 83CF8: mov dword ptr [esi + 0x64], ecx */
    U32((esi + 0x64u), 0) = (uint32_t)(ecx);
    /* 83CFB: mov dword ptr [esi + 0x6c], 2 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(0x2u);
    /* 83D02: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 83D08: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 83D0C: mov dword ptr [esi + 0x424], ecx */
    U32((esi + 0x424u), 0) = (uint32_t)(ecx);
    /* 83D12: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 83D18: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 83D1C: mov dword ptr [esi + 0x420], edx */
    U32((esi + 0x420u), 0) = (uint32_t)(edx);
    /* 83D22: movaps xmmword ptr [esi + 0x410], xmm5 */
    lf_store_ps((esi + 0x410u), &xm5);
    /* 83D29: movss dword ptr [esi + 0x428], xmm2 */
    U32((esi + 0x428u), 0) = xm2.u[0];
    /* 83D31: movss xmm2, dword ptr [0x3b1b4c] */
    xm2.u[0] = U32(0x003B1B4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 83D39: lea ecx, [esi + 0x410] */
    ecx = (esi + 0x410u);
    /* 83D3F: lea edx, [esi + 0x110] */
    edx = (esi + 0x110u);
    /* 83D45: mov dword ptr [esi + 0x430], edx */
    U32((esi + 0x430u), 0) = (uint32_t)(edx);
    /* 83D4B: mov edx, 1 */
    edx = 0x1u;
    /* 83D50: mov dword ptr [esi + 0x43c], edx */
    U32((esi + 0x43Cu), 0) = (uint32_t)(edx);
    /* 83D56: mov dword ptr [esi + 0x438], edx */
    U32((esi + 0x438u), 0) = (uint32_t)(edx);
    /* 83D5C: mov dword ptr [esi + 0x434], eax */
    U32((esi + 0x434u), 0) = (uint32_t)(eax);
    /* 83D62: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 83D68: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 83D6E: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 83D74: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 83D7A: movaps xmm7, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm7, (esp + 0x40u));
    /* 83D7F: movaps xmmword ptr [esi + 0x4c0], xmm7 */
    lf_store_ps((esi + 0x4C0u), &xm7);
    /* 83D86: lea edx, [esi + 0x4c0] */
    edx = (esi + 0x4C0u);
    /* 83D8C: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 83D92: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 83D96: mov dword ptr [esi + 0x4d0], ebx */
    U32((esi + 0x4D0u), 0) = (uint32_t)(ebx);
    /* 83D9C: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 83DA2: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 83DA6: mov dword ptr [esi + 0x4d4], ebx */
    U32((esi + 0x4D4u), 0) = (uint32_t)(ebx);
    /* 83DAC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 83DB2: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 83DB6: mov dword ptr [esi + 0x4d8], ebx */
    U32((esi + 0x4D8u), 0) = (uint32_t)(ebx);
    /* 83DBC: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 83DC2: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 83DC6: mov dword ptr [esi + 0x4dc], ebx */
    U32((esi + 0x4DCu), 0) = (uint32_t)(ebx);
    /* 83DCC: mov ebx, dword ptr [0x557ba0] */
    ebx = U32(0x00557BA0u, 0);
    /* 83DD2: mov dword ptr [esi + 0x4e0], ebx */
    U32((esi + 0x4E0u), 0) = (uint32_t)(ebx);
    /* 83DD8: mov ebx, dword ptr [0x557ba4] */
    ebx = U32(0x00557BA4u, 0);
    /* 83DDE: mov dword ptr [esi + 0x4e4], ebx */
    U32((esi + 0x4E4u), 0) = (uint32_t)(ebx);
    /* 83DE4: mov ebx, dword ptr [0x557ba8] */
    ebx = U32(0x00557BA8u, 0);
    /* 83DEA: mov dword ptr [esi + 0x4e8], ebx */
    U32((esi + 0x4E8u), 0) = (uint32_t)(ebx);
    /* 83DF0: mov ebx, dword ptr [0x557bac] */
    ebx = U32(0x00557BACu, 0);
    /* 83DF6: mov dword ptr [esi + 0x4ec], ebx */
    U32((esi + 0x4ECu), 0) = (uint32_t)(ebx);
    /* 83DFC: mov ebx, dword ptr [0x464a88] */
    ebx = U32(0x00464A88u, 0);
    /* 83E02: mov dword ptr [esi + 0x4f0], ebx */
    U32((esi + 0x4F0u), 0) = (uint32_t)(ebx);
    /* 83E08: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 83E0E: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 83E12: mov dword ptr [esi + 0x670], ebx */
    U32((esi + 0x670u), 0) = (uint32_t)(ebx);
    /* 83E18: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 83E1E: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 83E22: mov dword ptr [esi + 0x674], ebx */
    U32((esi + 0x674u), 0) = (uint32_t)(ebx);
    /* 83E28: movaps xmmword ptr [esi + 0x660], xmm5 */
    lf_store_ps((esi + 0x660u), &xm5);
    /* 83E2F: movss dword ptr [esi + 0x680], xmm4 */
    U32((esi + 0x680u), 0) = xm4.u[0];
    /* 83E37: lea ebx, [esi + 0x580] */
    ebx = (esi + 0x580u);
    /* 83E3D: mov dword ptr [esi + 0x688], ebx */
    U32((esi + 0x688u), 0) = (uint32_t)(ebx);
    /* 83E43: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* 83E49: mov dword ptr [esi + 0x684], ebx */
    U32((esi + 0x684u), 0) = (uint32_t)(ebx);
    /* 83E4F: mov dword ptr [esi + 0x68c], edi */
    U32((esi + 0x68Cu), 0) = (uint32_t)(edi);
    /* 83E55: movaps xmmword ptr [esi + 0x730], xmm7 */
    lf_store_ps((esi + 0x730u), &xm7);
    /* 83E5C: lea edi, [esi + 0x730] */
    edi = (esi + 0x730u);
    /* 83E62: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 83E68: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 83E6C: mov dword ptr [esi + 0x740], ebx */
    U32((esi + 0x740u), 0) = (uint32_t)(ebx);
    /* 83E72: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 83E78: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 83E7C: mov dword ptr [esi + 0x744], ebx */
    U32((esi + 0x744u), 0) = (uint32_t)(ebx);
    /* 83E82: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 83E88: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 83E8C: mov dword ptr [esi + 0x748], ebx */
    U32((esi + 0x748u), 0) = (uint32_t)(ebx);
    /* 83E92: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 83E98: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 83E9C: mov dword ptr [esi + 0x74c], ebx */
    U32((esi + 0x74Cu), 0) = (uint32_t)(ebx);
    /* 83EA2: mov ebx, dword ptr [0x557bb0] */
    ebx = U32(0x00557BB0u, 0);
    /* 83EA8: mov dword ptr [esi + 0x750], ebx */
    U32((esi + 0x750u), 0) = (uint32_t)(ebx);
    /* 83EAE: mov ebx, dword ptr [0x557bb4] */
    ebx = U32(0x00557BB4u, 0);
    /* 83EB4: mov dword ptr [esi + 0x754], ebx */
    U32((esi + 0x754u), 0) = (uint32_t)(ebx);
    /* 83EBA: mov ebx, dword ptr [0x557bb8] */
    ebx = U32(0x00557BB8u, 0);
    /* 83EC0: mov dword ptr [esi + 0x758], ebx */
    U32((esi + 0x758u), 0) = (uint32_t)(ebx);
    /* 83EC6: mov ebx, dword ptr [0x557bbc] */
    ebx = U32(0x00557BBCu, 0);
    /* 83ECC: mov dword ptr [esi + 0x75c], ebx */
    U32((esi + 0x75Cu), 0) = (uint32_t)(ebx);
    /* 83ED2: mov ebx, dword ptr [0x464a88] */
    ebx = U32(0x00464A88u, 0);
    /* 83ED8: mov dword ptr [esi + 0x760], ebx */
    U32((esi + 0x760u), 0) = (uint32_t)(ebx);
    /* 83EDE: mov dword ptr [esi + 0x88c], ecx */
    U32((esi + 0x88Cu), 0) = (uint32_t)(ecx);
    /* 83EE4: mov dword ptr [esi + 0x898], edx */
    U32((esi + 0x898u), 0) = (uint32_t)(edx);
    /* 83EEA: lea ebx, [esi + 0x20] */
    ebx = (esi + 0x20u);
    /* 83EED: mov dword ptr [esi + 0x880], ebx */
    U32((esi + 0x880u), 0) = (uint32_t)(ebx);
    /* 83EF3: mov dword ptr [esi + 0x878], 0x1c3b10 */
    U32((esi + 0x878u), 0) = (uint32_t)(0x1C3B10u);
    /* 83EFD: mov dword ptr [esi + 0x87c], 0x1c4b10 */
    U32((esi + 0x87Cu), 0) = (uint32_t)(0x1C4B10u);
    /* 83F07: mov dword ptr [esi + 0x884], 0x1c43f0 */
    U32((esi + 0x884u), 0) = (uint32_t)(0x1C43F0u);
    /* 83F11: mov dword ptr [esi + 0x888], 0x1c4d10 */
    U32((esi + 0x888u), 0) = (uint32_t)(0x1C4D10u);
    /* 83F1B: mov ecx, 0x1c46e0 */
    ecx = 0x1C46E0u;
    /* 83F20: mov dword ptr [esi + 0x890], ecx */
    U32((esi + 0x890u), 0) = (uint32_t)(ecx);
    /* 83F26: mov dword ptr [esi + 0x8a8], ecx */
    U32((esi + 0x8A8u), 0) = (uint32_t)(ecx);
    /* 83F2C: mov dword ptr [esi + 0x89c], 0x1c3b10 */
    U32((esi + 0x89Cu), 0) = (uint32_t)(0x1C3B10u);
    /* 83F36: mov dword ptr [esi + 0x8a0], 0x1c4b10 */
    U32((esi + 0x8A0u), 0) = (uint32_t)(0x1C4B10u);
    /* 83F40: mov dword ptr [esi + 0x8b0], edi */
    U32((esi + 0x8B0u), 0) = (uint32_t)(edi);
    /* 83F46: mov ebx, 0x1c4dc0 */
    ebx = 0x1C4DC0u;
    /* 83F4B: mov dword ptr [esi + 0x894], ebx */
    U32((esi + 0x894u), 0) = (uint32_t)(ebx);
    /* 83F51: mov dword ptr [esi + 0x8ac], ebx */
    U32((esi + 0x8ACu), 0) = (uint32_t)(ebx);
    /* 83F57: lea edx, [esi + 0x640] */
    edx = (esi + 0x640u);
    /* 83F5D: mov dword ptr [esi + 0x8a4], edx */
    U32((esi + 0x8A4u), 0) = (uint32_t)(edx);
    /* 83F63: movaps xmm7, xmmword ptr [0x557d50] */
    lf_load_ps(&xm7, 0x00557D50u);
    /* 83F6A: movaps xmm5, xmmword ptr [0x557c50] */
    lf_load_ps(&xm5, 0x00557C50u);
    /* 83F71: movaps xmmword ptr [esp + 0x50], xmm7 */
    lf_store_ps_p((esp + 0x50u), &xm7);
    /* 83F76: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 83F7E: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 83F84: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 83F88: mov dword ptr [esi + 0xa0], ecx */
    U32((esi + 0xA0u), 0) = (uint32_t)(ecx);
    /* 83F8E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 83F94: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 83F98: mov dword ptr [esi + 0xa4], edx */
    U32((esi + 0xA4u), 0) = (uint32_t)(edx);
    /* 83F9E: movaps xmmword ptr [esi + 0x90], xmm5 */
    lf_store_ps((esi + 0x90u), &xm5);
    /* 83FA5: lea ecx, [esi + 0xa] */
    ecx = (esi + 0xAu);
    /* 83FA8: mov dword ptr [esi + 0xb8], ecx */
    U32((esi + 0xB8u), 0) = (uint32_t)(ecx);
    /* 83FAE: movss dword ptr [esi + 0xb0], xmm6 */
    U32((esi + 0xB0u), 0) = xm6.u[0];
    /* 83FB6: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 83FBC: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 83FC2: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 83FC6: mov dword ptr [esi + 0xb4], edx */
    U32((esi + 0xB4u), 0) = (uint32_t)(edx);
    /* 83FCC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 83FD2: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 83FD6: mov dword ptr [esi + 0x450], ecx */
    U32((esi + 0x450u), 0) = (uint32_t)(ecx);
    /* 83FDC: lea ecx, [esi + 0x440] */
    ecx = (esi + 0x440u);
    /* 83FE2: mov dword ptr [esi + 0xbc], 2 */
    U32((esi + 0xBCu), 0) = (uint32_t)(0x2u);
    /* 83FEC: mov dword ptr [esi + 0x454], edx */
    U32((esi + 0x454u), 0) = (uint32_t)(edx);
    /* 83FF2: movaps xmmword ptr [ecx], xmm5 */
    lf_store_ps((ecx), &xm5);
    /* 83FF5: movss xmm7, dword ptr [0x3b243c] */
    xm7.u[0] = U32(0x003B243Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 83FFD: movss dword ptr [esi + 0x458], xmm7 */
    U32((esi + 0x458u), 0) = xm7.u[0];
    /* 84005: movaps xmm7, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm7, (esp + 0x50u));
    /* 8400A: mov dword ptr [esi + 0x464], eax */
    U32((esi + 0x464u), 0) = (uint32_t)(eax);
    /* 84010: lea edx, [esi + 0x210] */
    edx = (esi + 0x210u);
    /* 84016: mov dword ptr [esi + 0x460], edx */
    U32((esi + 0x460u), 0) = (uint32_t)(edx);
    /* 8401C: mov edx, 1 */
    edx = 0x1u;
    /* 84021: mov dword ptr [esi + 0x46c], edx */
    U32((esi + 0x46Cu), 0) = (uint32_t)(edx);
    /* 84027: mov dword ptr [esi + 0x468], edx */
    U32((esi + 0x468u), 0) = (uint32_t)(edx);
    /* 8402D: movaps xmmword ptr [esi + 0x500], xmm7 */
    lf_store_ps((esi + 0x500u), &xm7);
    /* 84034: lea edx, [esi + 0x500] */
    edx = (esi + 0x500u);
    /* 8403A: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 84040: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 84044: mov dword ptr [esi + 0x510], edi */
    U32((esi + 0x510u), 0) = (uint32_t)(edi);
    /* 8404A: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 84050: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 84054: mov dword ptr [esi + 0x514], edi */
    U32((esi + 0x514u), 0) = (uint32_t)(edi);
    /* 8405A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 84060: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 84064: mov dword ptr [esi + 0x518], edi */
    U32((esi + 0x518u), 0) = (uint32_t)(edi);
    /* 8406A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 84070: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 84074: mov dword ptr [esi + 0x51c], edi */
    U32((esi + 0x51Cu), 0) = (uint32_t)(edi);
    /* 8407A: mov edi, dword ptr [0x557ba0] */
    edi = U32(0x00557BA0u, 0);
    /* 84080: mov dword ptr [esi + 0x520], edi */
    U32((esi + 0x520u), 0) = (uint32_t)(edi);
    /* 84086: mov edi, dword ptr [0x557ba4] */
    edi = U32(0x00557BA4u, 0);
    /* 8408C: mov dword ptr [esi + 0x524], edi */
    U32((esi + 0x524u), 0) = (uint32_t)(edi);
    /* 84092: mov edi, dword ptr [0x557ba8] */
    edi = U32(0x00557BA8u, 0);
    /* 84098: mov dword ptr [esi + 0x528], edi */
    U32((esi + 0x528u), 0) = (uint32_t)(edi);
    /* 8409E: mov edi, dword ptr [0x557bac] */
    edi = U32(0x00557BACu, 0);
    /* 840A4: mov dword ptr [esi + 0x52c], edi */
    U32((esi + 0x52Cu), 0) = (uint32_t)(edi);
    /* 840AA: mov edi, dword ptr [0x464a88] */
    edi = U32(0x00464A88u, 0);
    /* 840B0: mov dword ptr [esi + 0x530], edi */
    U32((esi + 0x530u), 0) = (uint32_t)(edi);
    /* 840B6: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 840BC: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 840C0: mov dword ptr [esi + 0x6c0], edi */
    U32((esi + 0x6C0u), 0) = (uint32_t)(edi);
    /* 840C6: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 840CC: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 840D0: mov dword ptr [esi + 0x6c4], edi */
    U32((esi + 0x6C4u), 0) = (uint32_t)(edi);
    /* 840D6: movaps xmmword ptr [esi + 0x6b0], xmm5 */
    lf_store_ps((esi + 0x6B0u), &xm5);
    /* 840DD: movss dword ptr [esi + 0x6d0], xmm4 */
    U32((esi + 0x6D0u), 0) = xm4.u[0];
    /* 840E5: lea edi, [esi + 0x5c0] */
    edi = (esi + 0x5C0u);
    /* 840EB: mov dword ptr [esi + 0x6d8], edi */
    U32((esi + 0x6D8u), 0) = (uint32_t)(edi);
    /* 840F1: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* 840F7: mov dword ptr [esi + 0x6d4], edi */
    U32((esi + 0x6D4u), 0) = (uint32_t)(edi);
    /* 840FD: mov dword ptr [esi + 0x6dc], 3 */
    U32((esi + 0x6DCu), 0) = (uint32_t)(0x3u);
    /* 84107: movaps xmmword ptr [esi + 0x770], xmm7 */
    lf_store_ps((esi + 0x770u), &xm7);
    /* 8410E: lea edi, [esi + 0x770] */
    edi = (esi + 0x770u);
    /* 84114: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 8411A: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 8411E: mov dword ptr [esi + 0x780], ebx */
    U32((esi + 0x780u), 0) = (uint32_t)(ebx);
    /* 84124: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 8412A: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 8412E: mov dword ptr [esi + 0x784], ebx */
    U32((esi + 0x784u), 0) = (uint32_t)(ebx);
    /* 84134: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 8413A: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 8413E: mov dword ptr [esi + 0x788], ebx */
    U32((esi + 0x788u), 0) = (uint32_t)(ebx);
    /* 84144: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 8414A: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 8414E: mov dword ptr [esi + 0x78c], ebx */
    U32((esi + 0x78Cu), 0) = (uint32_t)(ebx);
    /* 84154: mov ebx, dword ptr [0x557bb0] */
    ebx = U32(0x00557BB0u, 0);
    /* 8415A: mov dword ptr [esi + 0x790], ebx */
    U32((esi + 0x790u), 0) = (uint32_t)(ebx);
    /* 84160: mov ebx, dword ptr [0x557bb4] */
    ebx = U32(0x00557BB4u, 0);
    /* 84166: mov dword ptr [esi + 0x794], ebx */
    U32((esi + 0x794u), 0) = (uint32_t)(ebx);
    /* 8416C: mov ebx, dword ptr [0x557bb8] */
    ebx = U32(0x00557BB8u, 0);
    /* 84172: mov dword ptr [esi + 0x798], ebx */
    U32((esi + 0x798u), 0) = (uint32_t)(ebx);
    /* 84178: mov ebx, dword ptr [0x557bbc] */
    ebx = U32(0x00557BBCu, 0);
    /* 8417E: mov dword ptr [esi + 0x79c], ebx */
    U32((esi + 0x79Cu), 0) = (uint32_t)(ebx);
    /* 84184: mov ebx, dword ptr [0x464a88] */
    ebx = U32(0x00464A88u, 0);
    /* 8418A: mov dword ptr [esi + 0x7a0], ebx */
    U32((esi + 0x7A0u), 0) = (uint32_t)(ebx);
    /* 84190: lea ebx, [esi + 0x70] */
    ebx = (esi + 0x70u);
    /* 84193: mov dword ptr [esi + 0x8bc], ebx */
    U32((esi + 0x8BCu), 0) = (uint32_t)(ebx);
    /* 84199: mov dword ptr [esi + 0x8c8], ecx */
    U32((esi + 0x8C8u), 0) = (uint32_t)(ecx);
    /* 8419F: mov ecx, 0x1c46e0 */
    ecx = 0x1C46E0u;
    /* 841A4: mov ebx, 0x1c4dc0 */
    ebx = 0x1C4DC0u;
    /* 841A9: mov dword ptr [esi + 0x8b4], 0x1c3b10 */
    U32((esi + 0x8B4u), 0) = (uint32_t)(0x1C3B10u);
    /* 841B3: mov dword ptr [esi + 0x8b8], 0x1c4b10 */
    U32((esi + 0x8B8u), 0) = (uint32_t)(0x1C4B10u);
    /* 841BD: mov dword ptr [esi + 0x8c0], 0x1c43f0 */
    U32((esi + 0x8C0u), 0) = (uint32_t)(0x1C43F0u);
    /* 841C7: mov dword ptr [esi + 0x8c4], 0x1c4d10 */
    U32((esi + 0x8C4u), 0) = (uint32_t)(0x1C4D10u);
    /* 841D1: mov dword ptr [esi + 0x8cc], ecx */
    U32((esi + 0x8CCu), 0) = (uint32_t)(ecx);
    /* 841D7: mov dword ptr [esi + 0x8d0], ebx */
    U32((esi + 0x8D0u), 0) = (uint32_t)(ebx);
    /* 841DD: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 841E5: mov dword ptr [esi + 0x8d4], edx */
    U32((esi + 0x8D4u), 0) = (uint32_t)(edx);
    /* 841EB: mov dword ptr [esi + 0x8e4], ecx */
    U32((esi + 0x8E4u), 0) = (uint32_t)(ecx);
    /* 841F1: mov dword ptr [esi + 0x8d8], 0x1c3b10 */
    U32((esi + 0x8D8u), 0) = (uint32_t)(0x1C3B10u);
    /* 841FB: mov dword ptr [esi + 0x8dc], 0x1c4b10 */
    U32((esi + 0x8DCu), 0) = (uint32_t)(0x1C4B10u);
    /* 84205: mov dword ptr [esi + 0x8e8], ebx */
    U32((esi + 0x8E8u), 0) = (uint32_t)(ebx);
    /* 8420B: mov dword ptr [esi + 0x8ec], edi */
    U32((esi + 0x8ECu), 0) = (uint32_t)(edi);
    /* 84211: lea edx, [esi + 0x690] */
    edx = (esi + 0x690u);
    /* 84217: mov dword ptr [esi + 0x8e0], edx */
    U32((esi + 0x8E0u), 0) = (uint32_t)(edx);
    /* 8421D: movaps xmm5, xmmword ptr [0x557c40] */
    lf_load_ps(&xm5, 0x00557C40u);
    /* 84224: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 8422A: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 8422E: movss xmm7, dword ptr [0x3b243c] */
    xm7.u[0] = U32(0x003B243Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 84236: mov dword ptr [esi + 0xf0], ecx */
    U32((esi + 0xF0u), 0) = (uint32_t)(ecx);
    /* 8423C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 84242: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 84246: mov dword ptr [esi + 0xf4], edx */
    U32((esi + 0xF4u), 0) = (uint32_t)(edx);
    /* 8424C: movaps xmmword ptr [esi + 0xe0], xmm5 */
    lf_store_ps((esi + 0xE0u), &xm5);
    /* 84253: movss dword ptr [esi + 0x100], xmm6 */
    U32((esi + 0x100u), 0) = xm6.u[0];
    /* 8425B: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 8425E: mov dword ptr [esi + 0x108], ecx */
    U32((esi + 0x108u), 0) = (uint32_t)(ecx);
    /* 84264: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 8426A: mov dword ptr [esi + 0x104], edx */
    U32((esi + 0x104u), 0) = (uint32_t)(edx);
    /* 84270: mov dword ptr [esi + 0x10c], 2 */
    U32((esi + 0x10Cu), 0) = (uint32_t)(0x2u);
    /* 8427A: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 84280: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 84284: mov dword ptr [esi + 0x480], ecx */
    U32((esi + 0x480u), 0) = (uint32_t)(ecx);
    /* 8428A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 84290: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 84294: mov dword ptr [esi + 0x484], edx */
    U32((esi + 0x484u), 0) = (uint32_t)(edx);
    /* 8429A: movaps xmmword ptr [esi + 0x470], xmm5 */
    lf_store_ps((esi + 0x470u), &xm5);
    /* 842A1: mov dword ptr [esi + 0x494], eax */
    U32((esi + 0x494u), 0) = (uint32_t)(eax);
    /* 842A7: lea ecx, [esi + 0x470] */
    ecx = (esi + 0x470u);
    /* 842AD: movss dword ptr [esi + 0x488], xmm7 */
    U32((esi + 0x488u), 0) = xm7.u[0];
    /* 842B5: lea eax, [esi + 0x310] */
    eax = (esi + 0x310u);
    /* 842BB: mov dword ptr [esi + 0x490], eax */
    U32((esi + 0x490u), 0) = (uint32_t)(eax);
    /* 842C1: mov eax, 1 */
    eax = 0x1u;
    /* 842C6: mov dword ptr [esi + 0x49c], eax */
    U32((esi + 0x49Cu), 0) = (uint32_t)(eax);
    /* 842CC: mov dword ptr [esi + 0x498], eax */
    U32((esi + 0x498u), 0) = (uint32_t)(eax);
    /* 842D2: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 842D8: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 842DE: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 842E4: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 842EA: movaps xmm7, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm7, (esp + 0x40u));
    /* 842EF: movaps xmmword ptr [esi + 0x540], xmm7 */
    lf_store_ps((esi + 0x540u), &xm7);
    /* 842F6: lea eax, [esi + 0x540] */
    eax = (esi + 0x540u);
    /* 842FC: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 84302: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 84306: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 8430C: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 84312: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 84316: mov dword ptr [esi + 0x554], edx */
    U32((esi + 0x554u), 0) = (uint32_t)(edx);
    /* 8431C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 84322: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 84326: mov dword ptr [esi + 0x558], edx */
    U32((esi + 0x558u), 0) = (uint32_t)(edx);
    /* 8432C: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 84332: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 84336: mov dword ptr [esi + 0x55c], edx */
    U32((esi + 0x55Cu), 0) = (uint32_t)(edx);
    /* 8433C: mov edx, dword ptr [0x557ba0] */
    edx = U32(0x00557BA0u, 0);
    /* 84342: mov dword ptr [esi + 0x560], edx */
    U32((esi + 0x560u), 0) = (uint32_t)(edx);
    /* 84348: mov edx, dword ptr [0x557ba4] */
    edx = U32(0x00557BA4u, 0);
    /* 8434E: mov dword ptr [esi + 0x564], edx */
    U32((esi + 0x564u), 0) = (uint32_t)(edx);
    /* 84354: mov edx, dword ptr [0x557ba8] */
    edx = U32(0x00557BA8u, 0);
    /* 8435A: mov dword ptr [esi + 0x568], edx */
    U32((esi + 0x568u), 0) = (uint32_t)(edx);
    /* 84360: mov edx, dword ptr [0x557bac] */
    edx = U32(0x00557BACu, 0);
    /* 84366: mov dword ptr [esi + 0x56c], edx */
    U32((esi + 0x56Cu), 0) = (uint32_t)(edx);
    /* 8436C: mov edx, dword ptr [0x464a88] */
    edx = U32(0x00464A88u, 0);
    /* 84372: mov dword ptr [esi + 0x570], edx */
    U32((esi + 0x570u), 0) = (uint32_t)(edx);
    /* 84378: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 8437E: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 84382: mov dword ptr [esi + 0x710], edx */
    U32((esi + 0x710u), 0) = (uint32_t)(edx);
    /* 84388: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 8438E: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 84392: mov dword ptr [esi + 0x714], edx */
    U32((esi + 0x714u), 0) = (uint32_t)(edx);
    /* 84398: movaps xmmword ptr [esi + 0x700], xmm5 */
    lf_store_ps((esi + 0x700u), &xm5);
    /* 8439F: lea edx, [esi + 0x600] */
    edx = (esi + 0x600u);
    /* 843A5: mov dword ptr [esi + 0x728], edx */
    U32((esi + 0x728u), 0) = (uint32_t)(edx);
    /* 843AB: movss dword ptr [esi + 0x720], xmm4 */
    U32((esi + 0x720u), 0) = xm4.u[0];
    /* 843B3: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* 843B9: mov dword ptr [esi + 0x724], edx */
    U32((esi + 0x724u), 0) = (uint32_t)(edx);
    /* 843BF: mov dword ptr [esi + 0x72c], 3 */
    U32((esi + 0x72Cu), 0) = (uint32_t)(0x3u);
    /* 843C9: movaps xmmword ptr [esi + 0x7b0], xmm7 */
    lf_store_ps((esi + 0x7B0u), &xm7);
    /* 843D0: lea edx, [esi + 0x7b0] */
    edx = (esi + 0x7B0u);
    /* 843D6: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 843DC: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 843E0: mov dword ptr [esi + 0x7c0], edi */
    U32((esi + 0x7C0u), 0) = (uint32_t)(edi);
    /* 843E6: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 843EC: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 843F0: mov dword ptr [esi + 0x7c4], edi */
    U32((esi + 0x7C4u), 0) = (uint32_t)(edi);
    /* 843F6: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 843FC: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 84400: mov dword ptr [esi + 0x7c8], edi */
    U32((esi + 0x7C8u), 0) = (uint32_t)(edi);
    /* 84406: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 8440C: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 84410: movss xmm0, dword ptr [0x3b2424] */
    xm0.u[0] = U32(0x003B2424u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 84418: mov dword ptr [esi + 0x7cc], edi */
    U32((esi + 0x7CCu), 0) = (uint32_t)(edi);
    /* 8441E: mov edi, dword ptr [0x557bb0] */
    edi = U32(0x00557BB0u, 0);
    /* 84424: mov dword ptr [esi + 0x7d0], edi */
    U32((esi + 0x7D0u), 0) = (uint32_t)(edi);
    /* 8442A: mov edi, dword ptr [0x557bb4] */
    edi = U32(0x00557BB4u, 0);
    /* 84430: mov dword ptr [esi + 0x7d4], edi */
    U32((esi + 0x7D4u), 0) = (uint32_t)(edi);
    /* 84436: mov edi, dword ptr [0x557bb8] */
    edi = U32(0x00557BB8u, 0);
    /* 8443C: mov dword ptr [esi + 0x7d8], edi */
    U32((esi + 0x7D8u), 0) = (uint32_t)(edi);
    /* 84442: mov edi, dword ptr [0x557bbc] */
    edi = U32(0x00557BBCu, 0);
    /* 84448: mov dword ptr [esi + 0x7dc], edi */
    U32((esi + 0x7DCu), 0) = (uint32_t)(edi);
    /* 8444E: mov edi, dword ptr [0x464a88] */
    edi = U32(0x00464A88u, 0);
    /* 84454: mov dword ptr [esi + 0x904], ecx */
    U32((esi + 0x904u), 0) = (uint32_t)(ecx);
    /* 8445A: mov dword ptr [esi + 0x910], eax */
    U32((esi + 0x910u), 0) = (uint32_t)(eax);
    /* 84460: mov ecx, 0x1c46e0 */
    ecx = 0x1C46E0u;
    /* 84465: mov dword ptr [esi + 0x908], ecx */
    U32((esi + 0x908u), 0) = (uint32_t)(ecx);
    /* 8446B: mov dword ptr [esi + 0x920], ecx */
    U32((esi + 0x920u), 0) = (uint32_t)(ecx);
    /* 84471: lea eax, [esi + 0x6e0] */
    eax = (esi + 0x6E0u);
    /* 84477: mov dword ptr [esi + 0x91c], eax */
    U32((esi + 0x91Cu), 0) = (uint32_t)(eax);
    /* 8447D: lea ecx, [esi + 0x92c] */
    ecx = (esi + 0x92Cu);
    /* 84483: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84484: lea eax, [esi + 0x7f8] */
    eax = (esi + 0x7F8u);
    /* 8448A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8448B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8448D: mov dword ptr [esi + 0x928], edx */
    U32((esi + 0x928u), 0) = (uint32_t)(edx);
    /* 84493: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 84497: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84498: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 8449E: movss xmm0, dword ptr [0x399080] */
    xm0.u[0] = U32(0x00399080u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 844A6: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 844AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 844AB: mov dword ptr [esi + 0x7e0], edi */
    U32((esi + 0x7E0u), 0) = (uint32_t)(edi);
    /* 844B1: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 844B7: movss xmm0, dword ptr [0x395fa0] */
    xm0.u[0] = U32(0x00395FA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 844BF: lea edi, [esi + 0xc0] */
    edi = (esi + 0xC0u);
    /* 844C5: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 844CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 844CC: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 844D0: mov dword ptr [esi + 0x8f0], 0x1c3b10 */
    U32((esi + 0x8F0u), 0) = (uint32_t)(0x1C3B10u);
    /* 844DA: mov dword ptr [esi + 0x8f4], 0x1c4b10 */
    U32((esi + 0x8F4u), 0) = (uint32_t)(0x1C4B10u);
    /* 844E4: mov dword ptr [esi + 0x8f8], edi */
    U32((esi + 0x8F8u), 0) = (uint32_t)(edi);
    /* 844EA: mov dword ptr [esi + 0x8fc], 0x1c43f0 */
    U32((esi + 0x8FCu), 0) = (uint32_t)(0x1C43F0u);
    /* 844F4: mov dword ptr [esi + 0x900], 0x1c4d10 */
    U32((esi + 0x900u), 0) = (uint32_t)(0x1C4D10u);
    /* 844FE: mov dword ptr [esi + 0x90c], ebx */
    U32((esi + 0x90Cu), 0) = (uint32_t)(ebx);
    /* 84504: mov dword ptr [esi + 0x914], 0x1c3b10 */
    U32((esi + 0x914u), 0) = (uint32_t)(0x1C3B10u);
    /* 8450E: mov dword ptr [esi + 0x918], 0x1c4b10 */
    U32((esi + 0x918u), 0) = (uint32_t)(0x1C4B10u);
    /* 84518: mov dword ptr [esi + 0x924], ebx */
    U32((esi + 0x924u), 0) = (uint32_t)(ebx);
    /* 8451E: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 84524: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 8452A: movss dword ptr [esp + 0x48], xmm6 */
    P_U32((esp + 0x48u), 0) = xm6.u[0];
    /* 84530: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 84536: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8453B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8453C: call 0x84860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00084860)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 84541: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84542: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84543: mov esp, ebp */
    esp = ebp;
    /* 84545: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84546: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
