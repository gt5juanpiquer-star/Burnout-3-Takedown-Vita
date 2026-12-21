/* 0x0004FEA0 — elevado automáticamente de 1363 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — aftertouch cursor (54×36, callback `FUN_0004FCA0`) when boost held: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_001C86A0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004FEA0(uint32_t a_s0)
{
    XB_COV(1624);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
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
    esp = lf_base + 624 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4FEA0: ;
    /* 4FEA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FEA1: mov ebp, esp */
    ebp = esp;
    /* 4FEA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FEA6: sub esp, 0x1d4 */
    esp = lf_sub(&fl, esp, 0x1D4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FEAC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FEAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FEAE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FEAF: mov eax, dword ptr [0x732340] */
    eax = U32(0x00732340u, 0);
    /* 4FEB4: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FEBC: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 4FEC4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4FEC6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4FEC8: setle cl */
    SET_LO8(ecx, (CC_LE(fl) ? 1u : 0u));
    /* 4FECB: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 4FECE: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 4FED2: cvtsi2ss xmm4, edx */
    xm4.f[0] = (float)(int32_t)edx;
    /* 4FED6: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 4FEDA: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 4FEDD: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 4FEE1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FEE9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4FEEA: and ecx, 0x668240 */
    ecx = lf_logic(&fl, ecx & 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FEF0: movss xmm3, dword ptr [ecx + 0x1408] */
    xm3.u[0] = U32((ecx + 0x1408u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4FEF8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4FEFA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4FEFC: setle cl */
    SET_LO8(ecx, (CC_LE(fl) ? 1u : 0u));
    /* 4FEFF: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 4FF03: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 4FF09: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 4FF0C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4FF0F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4FF10: and ecx, 0x668240 */
    ecx = lf_logic(&fl, ecx & 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 4FF16: mov eax, ecx */
    eax = ecx;
    /* 4FF18: subss xmm2, dword ptr [eax + 0x140c] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x140Cu), 0);
    /* 4FF20: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 4FF24: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4FF2A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4FF30: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FF36: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4FF3C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 4FF42: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FF48: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 4FF51: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4FF57: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 4FF5D: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FF63: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4FF69: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 4FF6F: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FF75: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 4FF7E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4FF81: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 4FF85: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4FF8B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4FF91: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FF97: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4FF9D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 4FFA3: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FFA9: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 4FFB2: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4FFB8: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 4FFBE: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FFC4: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4FFCA: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 4FFD0: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 4FFD3: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4FFD9: movaps xmm1, xmmword ptr [0x3fd340] */
    lf_load_ps(&xm1, 0x003FD340u);
    /* 4FFE0: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 4FFE9: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 4FFED: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 4FFF0: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 4FFF5: movaps xmm1, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm1, 0x0054FE10u);
    /* 4FFFC: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 4FFFF: movss xmm0, dword ptr [0x3fd308] */
    xm0.u[0] = U32(0x003FD308u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50007: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 5000C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 50012: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50017: mulss xmm0, dword ptr [0x3fd30c] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD30Cu, 0);
    /* 5001F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 50023: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 50029: movss xmm0, dword ptr [0x3fd310] */
    xm0.u[0] = U32(0x003FD310u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50031: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 50036: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 5003A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 50040: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50045: mulss xmm0, dword ptr [0x3fd314] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD314u, 0);
    /* 5004D: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 50051: mov dword ptr [esp + 0xa8], eax */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(eax);
    /* 50058: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5005E: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 50062: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 50067: mov dword ptr [esp + 0xac], ecx */
    P_U32((esp + 0xACu), 0) = (uint32_t)(ecx);
    /* 5006E: mov dword ptr [esp + 0xb0], edx */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(edx);
    /* 50075: mov dword ptr [esp + 0xb4], eax */
    P_U32((esp + 0xB4u), 0) = (uint32_t)(eax);
    /* 5007C: movss xmm0, dword ptr [0x3fd318] */
    xm0.u[0] = U32(0x003FD318u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50084: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 50089: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 5008F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 50093: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50098: mulss xmm0, dword ptr [0x3fd31c] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD31Cu, 0);
    /* 500A0: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 500A6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 500AA: movss xmm0, dword ptr [0x3fd320] */
    xm0.u[0] = U32(0x003FD320u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 500B2: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 500B7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 500BD: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 500C2: mulss xmm0, dword ptr [0x3fd324] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD324u, 0);
    /* 500CA: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 500CE: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 500D4: movss xmm0, dword ptr [0x3fd328] */
    xm0.u[0] = U32(0x003FD328u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 500DC: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 500E1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 500E7: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 500EC: mulss xmm0, dword ptr [0x3fd32c] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD32Cu, 0);
    /* 500F4: mov dword ptr [esp + 0xb8], ecx */
    P_U32((esp + 0xB8u), 0) = (uint32_t)(ecx);
    /* 500FB: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 500FF: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 50105: movss xmm0, dword ptr [0x3fd330] */
    xm0.u[0] = U32(0x003FD330u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5010D: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 50112: mov dword ptr [esp + 0xbc], edx */
    P_U32((esp + 0xBCu), 0) = (uint32_t)(edx);
    /* 50119: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 5011D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 50123: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50128: mulss xmm0, dword ptr [0x3fd334] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD334u, 0);
    /* 50130: mov dword ptr [esp + 0xc0], eax */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(eax);
    /* 50137: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 5013B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 50141: movss xmm0, dword ptr [0x3fd338] */
    xm0.u[0] = U32(0x003FD338u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50149: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 5014E: mov dword ptr [esp + 0xc4], ecx */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(ecx);
    /* 50155: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 50159: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 5015F: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50164: mulss xmm0, dword ptr [0x3fd33c] */
    xm0.f[0] = xm0.f[0] * F32(0x003FD33Cu, 0);
    /* 5016C: mov dword ptr [esp + 0xc8], edx */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(edx);
    /* 50173: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 50177: mov dword ptr [esp + 0xcc], eax */
    P_U32((esp + 0xCCu), 0) = (uint32_t)(eax);
    /* 5017E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 50182: mov dword ptr [esp + 0xd0], ecx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(ecx);
    /* 50189: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5018F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 50193: mov dword ptr [esp + 0xd8], eax */
    P_U32((esp + 0xD8u), 0) = (uint32_t)(eax);
    /* 5019A: mov eax, dword ptr [0x460b80] */
    eax = U32(0x00460B80u, 0);
    /* 5019F: mov dword ptr [esp + 0xdc], ecx */
    P_U32((esp + 0xDCu), 0) = (uint32_t)(ecx);
    /* 501A6: cmp eax, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, eax, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 501AC: mov dword ptr [esp + 0xd4], edx */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(edx);
    /* 501B3: mov esi, eax */
    esi = eax;
    /* 501B5: je 0x501e0 */
    if (CC_E(fl)) goto L_501E0;
    /* 501B7: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 501BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 501BE: jbe 0x501c5 */
    if (CC_BE(fl)) goto L_501C5;
    /* 501C0: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_501C5: ;
    /* 501C5: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 501C8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 501CA: je 0x501d4 */
    if (CC_E(fl)) goto L_501D4;
    /* 501CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 501CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 501CF: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_501D4: ;
    /* 501D4: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 501DA: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_501E0: ;
    /* 501E0: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 501E4: mov dword ptr [esp + 0x74], eax */
    P_U32((esp + 0x74u), 0) = (uint32_t)(eax);
    /* 501E8: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 501EC: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 501F3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 501F5: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* 501F9: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 501FD: mov dword ptr [esp + 0xc], 0x388ce8 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x388CE8u);
    /* 50205: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 50209: jmp 0x50210 */
    goto L_50210;
L_5020B: ;
    /* 5020B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5020F: nop  */
L_50210: ;
    /* 50210: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 50214: movzx edi, byte ptr [edx] */
    edi = U8((edx), 0);
    /* 50217: lea edx, [esp + eax + 0x160] */
    edx = (esp + eax + 0x160u);
    /* 5021E: lea esi, [esp + eax + 0xe0] */
    esi = (esp + eax + 0xE0u);
    /* 50225: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* 50229: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 5022D: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
L_50231: ;
    /* 50231: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 50235: movzx ecx, byte ptr [eax + edi] */
    ecx = U8((eax + edi), 0);
    /* 50239: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5023C: mov eax, dword ptr [esp + ecx + 0xa8] */
    eax = U32((esp + ecx + 0xA8u), 0);
    /* 50243: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 50245: mov eax, dword ptr [esp + ecx + 0xac] */
    eax = U32((esp + ecx + 0xACu), 0);
    /* 5024C: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 5024F: mov eax, dword ptr [ecx + 0x54fa40] */
    eax = U32((ecx + 0x54FA40u), 0);
    /* 50255: mov ecx, dword ptr [ecx + 0x54fa44] */
    ecx = U32((ecx + 0x54FA44u), 0);
    /* 5025B: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 5025D: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 50260: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 50263: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 50266: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 50267: jne 0x50231 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_50231; }
    /* 50269: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 5026D: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50271: mulss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x7Cu), 0);
    /* 50277: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 5027A: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 50282: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 50285: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 50289: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 5028D: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 50291: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 50297: mov esi, dword ptr [esp + 0x74] */
    esi = P_U32((esp + 0x74u), 0);
    /* 5029B: mov edi, dword ptr [esp + 0x70] */
    edi = P_U32((esp + 0x70u), 0);
    /* 5029F: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 502A2: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 502A5: movss xmm1, dword ptr [esp + 0x78] */
    xm1.u[0] = P_U32((esp + 0x78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 502AB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 502AF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 502B2: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 502B5: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 502BD: mov eax, dword ptr [esp + 0x94] */
    eax = P_U32((esp + 0x94u), 0);
    /* 502C4: mov ecx, dword ptr [esp + 0x98] */
    ecx = P_U32((esp + 0x98u), 0);
    /* 502CB: mov edx, dword ptr [esp + 0x90] */
    edx = P_U32((esp + 0x90u), 0);
    /* 502D2: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 502D6: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 502DA: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 502DE: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 502E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 502E3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 502E7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 502E8: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 502EC: mov edx, dword ptr [esp + 0xa4] */
    edx = P_U32((esp + 0xA4u), 0);
    /* 502F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 502F4: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 502F8: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* 502FC: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 50301: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 50305: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 50309: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5030D: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 50310: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 50313: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 50316: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 50319: cmp eax, 0x388cfc */
    (void)lf_sub(&fl, eax, 0x388CFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5031E: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 50322: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 50326: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 5032A: jl 0x5020b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5020B; }
    /* 50330: mov esi, 1 */
    esi = 0x1u;
    /* 50335: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 5033A: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 5033E: movaps xmm1, xmmword ptr [0x3fd350] */
    lf_load_ps(&xm1, 0x003FD350u);
    /* 50345: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 5034C: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5034F: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* 50354: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 50358: mov esi, 0x388ce8 */
    esi = 0x388CE8u;
    /* 5035D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5035F: nop  */
L_50360: ;
    /* 50360: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 50364: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50368: comiss xmm0, dword ptr [0x3a8298] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A8298u, 0));
    /* 5036F: jbe 0x503c8 */
    if (CC_BE(fl)) goto L_503C8;
    /* 50371: movzx edx, byte ptr [esi] */
    edx = U8((esi), 0);
    /* 50374: lea ecx, [esp + edi + 0xe0] */
    ecx = (esp + edi + 0xE0u);
    /* 5037B: mov eax, edx */
    eax = edx;
    /* 5037D: lea ecx, [ecx] */
    ecx = (ecx);
L_50380: ;
    /* 50380: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50388: subss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] - F32((ecx), 0);
    /* 5038C: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 50390: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 50393: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 50394: jne 0x50380 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_50380; }
    /* 50396: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 5039A: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5039E: lea eax, [esp + edi + 0xe0] */
    eax = (esp + edi + 0xE0u);
    /* 503A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 503A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 503A7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 503AA: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 503AE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 503AF: lea eax, [esp + edi + 0x16c] */
    eax = (esp + edi + 0x16Cu);
    /* 503B6: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 503BA: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 503C0: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 503C5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_503C8: ;
    /* 503C8: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 503CC: add esi, 5 */
    esi = lf_add(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 503CF: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 503D2: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 503D5: cmp esi, 0x388cfc */
    (void)lf_sub(&fl, esi, 0x388CFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 503DB: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 503DF: jl 0x50360 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_50360; }
    /* 503E5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 503E7: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 503EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 503ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 503EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 503EF: mov esp, ebp */
    esp = ebp;
    /* 503F1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 503F2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
