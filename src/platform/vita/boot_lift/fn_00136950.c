/* 0x00136950 — elevado automáticamente de 1564 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - Surface beds `FUN_00136610`: four looping voices TAR/GVL/WOOD/METAL/SNOW, || loops: `FUN_00136610` reads a 20-entry table at `0x0039BC00` of */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00151600(void);
extern void fn_001C9D90(void);
extern void fn_001CC7A0(void);
extern void fn_001CDC90(void);
extern void fn_002435C5_impl(void);

static const uint8_t lf_code[2588] = {85,139,236,131,228,240,129,236,196,0,0,0,243,15,16,29,76,26,59,0,83,86,87,139,248,15,190,135,188,25,0,0,141,4,64,193,224,4,139,176,60,183,100,0,138,134,64,21,0,0,132,192,243,15,17,92,36,32,243,15,17,92,36,36,116,18,104,64,246,64,0,232,100,172,1,0,243,15,16,29,76,26,59,0,243,15,16,45,68,196,62,0,15,40,71,48,243,15,16,37,72,196,62,0,15,40,79,16,15,40,240,139,93,8,243,15,17,108,36,20,141,84,36,20,243,15,16,18,15,198,210,0,15,89,242,243,15,17,100,36,16,141,84,36,16,243,15,16,18,15,198,210,0,141,134,32,8,0,0,15,40,249,15,89,250,15,40,16,15,92,215,15,92,214,137,132,36,156,0,0,0,15,41,148,36,176,0,0,0,141,68,36,20,243,15,17,108,36,20,243,15,16,16,15,198,210,0,15,89,194,15,40,208,141,84,36,16,243,15,17,100,36,16,243,15,16,2,15,198,192,0,15,89,200,15,40,134,224,8,0,0,141,142,224,8,0,0,15,88,193,243,15,16,13,128,26,59,0,15,92,194,15,87,210,15,41,132,36,192,0,0,0,243,15,16,5,124,26,59,0,51,192,243,15,17,68,36,40,243,15,17,68,36,44,243,15,17,68,36,48,243,15,17,68,36,80,243,15,16,5,120,26,59,0,243,15,17,68,36,96,243,15,16,5,116,26,59,0,243,15,17,84,36,52,243,15,17,84,36,56,243,15,17,84,36,60,137,68,36,64,243,15,17,76,36,68,243,15,17,76,36,72,243,15,17,76,36,76,243,15,17,84,36,92,243,15,17,68,36,100,199,68,36,104,255,255,255,255,136,68,36,108,136,68,36,109,136,68,36,110,243,15,16,174,188,0,0,0,137,140,36,160,0,0,0,243,15,17,172,36,152,0,0,0,243,15,17,45,232,254,64,0,137,68,36,28,199,68,36,24,112,161,71,0,129,195,100,1,0,0,235,12,243,15,16,172,36,152,0,0,0,141,73,0,139,76,36,28,131,225,1,139,132,140,156,0,0,0,51,210,138,144,176,0,0,0,129,226,255,0,0,0,139,242,138,144,179,0,0,0,132,210,117,2,51,246,139,132,140,156,0,0,0,15,182,128,176,0,0,0,37,255,0,0,0,72,131,248,16,119,14,15,182,144,116,111,19,0,255,36,149,108,111,19,0,139,69,8,243,15,16,164,136,132,1,0,0,243,15,16,76,136,52,243,15,16,5,168,31,59,0,243,15,92,204,15,47,193,119,16,243,15,16,5,32,78,56,0,15,47,200,119,3,15,40,193,243,15,88,196,243,15,17,132,136,132,1,0,0,243,15,16,68,136,52,243,15,17,68,36,16,217,68,36,16,217,225,217,92,36,16,243,15,16,5,112,26,59,0,243,15,17,132,36,168,0,0,0,243,15,16,68,36,16,243,15,17,132,36,164,0,0,0,243,15,16,132,36,164,0,0,0,243,15,93,132,36,168,0,0,0,243,15,17,132,36,128,0,0,0,243,15,16,132,36,128,0,0,0,243,15,89,5,232,26,59,0,15,40,200,243,15,89,13,80,26,59,0,243,15,89,5,164,31,59,0,243,15,88,203,243,15,88,195,243,15,17,76,36,32,243,15,17,68,36,36,235,12,139,69,8,243,15,17,148,136,132,1,0,0,139,124,36,24,129,255,176,161,71,0,15,190,134,232,230,64,0,15,143,164,0,0,0,243,15,16,4,133,40,229,64,0,243,15,92,44,133,0,229,64,0,243,15,92,4,133,0,229,64,0,243,15,94,232,243,15,17,92,36,116,243,15,17,148,36,136,0,0,0,243,15,17,172,36,172,0,0,0,243,15,16,132,36,172,0,0,0,243,15,95,132,36,136,0,0,0,243,15,93,68,36,116,243,15,17,132,36,144,0,0,0,243,15,16,12,133,120,229,64,0,243,15,92,12,133,80,229,64,0,243,15,16,164,36,144,0,0,0,243,15,16,4,133,200,229,64,0,243,15,92,4,133,160,229,64,0,243,15,89,204,243,15,88,12,133,80,229,64,0,243,15,89,196,243,15,88,4,133,160,229,64,0,233,153,0,0,0,243,15,16,4,133,24,230,64,0,243,15,92,44,133,240,229,64,0,243,15,92,4,133,240,229,64,0,243,15,94,232,243,15,17,92,36,120,243,15,17,84,36,124,243,15,17,172,36,132,0,0,0,243,15,16,132,36,132,0,0,0,243,15,95,68,36,124,243,15,93,68,36,120,243,15,17,132,36,140,0,0,0,243,15,16,12,133,104,230,64,0,243,15,92,12,133,64,230,64,0,243,15,16,164,36,140,0,0,0,243,15,16,4,133,184,230,64,0,243,15,92,4,133,144,230,64,0,243,15,89,204,243,15,88,12,133,64,230,64,0,243,15,89,196,243,15,88,4,133,144,230,64,0,129,255,112,161,71,0,116,8,129,255,48,162,71,0,117,8,243,15,88,5,52,30,59,0,59,67,16,117,4,133,246,117,42,139,19,133,210,116,28,243,15,16,37,68,26,59,0,128,74,55,4,243,15,17,98,40,243,15,17,98,36,199,3,0,0,0,0,133,246,15,132,93,1,0,0,243,15,89,68,36,36,243,15,89,76,36,32,193,225,4,137,67,16,141,132,12,176,0,0,0,243,15,17,68,36,20,243,15,16,0,243,15,17,68,36,40,243,15,16,64,4,243,15,17,68,36,44,243,15,16,64,8,131,59,0,243,15,17,76,36,68,243,15,17,68,36,48,106,1,117,111,129,255,176,161,71,0,127,14,139,13,24,34,65,0,81,184,192,191,57,0,235,14,139,21,24,34,65,0,141,4,245,184,191,57,0,82,232,52,47,9,0,133,192,137,68,36,64,15,132,209,0,0,0,198,68,36,109,1,139,64,8,139,72,16,219,64,16,133,201,125,6,216,5,104,26,59,0,216,76,36,20,141,124,36,40,190,20,188,64,0,198,68,36,108,0,217,92,36,76,232,245,109,9,0,137,3,233,147,0,0,0,129,255,176,161,71,0,127,14,139,21,24,34,65,0,82,184,192,191,57,0,235,14,139,13,24,34,65,0,141,4,245,184,191,57,0,81,232,197,46,9,0,133,192,137,68,36,64,116,53,198,68,36,109,1,139,80,8,139,74,16,219,66,16,133,201,125,6,216,5,104,26,59,0,216,76,36,20,217,92,36,76,139,80,8,139,66,4,80,104,16,214,58,0,87,232,192,198,16,0,131,196,12,139,3,141,124,36,40,232,141,88,9,0,139,68,36,28,243,15,16,68,36,76,243,15,17,4,133,96,161,71,0,243,15,16,68,36,68,243,15,17,4,133,112,162,71,0,139,124,36,24,15,87,210,243,15,16,29,76,26,59,0,139,116,36,28,131,199,64,70,131,195,4,129,255,112,162,71,0,137,116,36,28,137,124,36,24,15,140,177,251,255,255,95,94,91,139,229,93,194,4,0,60,108,19,0,113,107,19,0,0,0,0,1,1,0,1,0,1,1,1,0,0,1,1,1,0,204,204,204,204,204,204,204,204,204,204,204,139,131,72,1,0,0,131,236,72,133,192,85,139,108,36,80,86,87,15,132,164,0,0,0,131,248,255,15,132,155,0,0,0,57,133,184,16,0,0,15,142,143,0,0,0,141,68,36,12,232,122,101,9,0,139,67,112,243,15,16,64,40,139,139,140,1,0,0,243,15,17,68,36,40,243,15,16,69,64,243,15,17,68,36,12,243,15,16,69,68,243,15,17,68,36,16,243,15,16,69,72,141,124,36,12,190,20,188,64,0,137,76,36,36,243,15,17,68,36,20,198,68,36,80,4,232,126,108,9,0,133,192,137,131,144,1,0,0,116,48,106,1,104,125,63,53,63,104,125,63,53,63,106,0,106,0,104,0,0,128,63,104,0,0,128,63,139,240,232,83,100,9,0,139,147,144,1,0,0,139,66,20,137,131,148,1,0,0,139,131,144,1,0,0,139,141,184,16,0,0,51,246,59,198,137,139,72,1,0,0,116,88,232,39,97,9,0,132,192,116,79,139,147,144,1,0,0,139,66,20,59,131,148,1,0,0,117,62,141,68,36,12,232,185,100,9,0,243,15,16,69,64,243,15,17,68,36,12,243,15,16,69,68,243,15,17,68,36,16,243,15,16,69,72,141,124,36,12,139,194,243,15,17,68,36,20,232,237,86,9,0,95,94,93,131,196,72,194,4,0,95,137,179,144,1,0,0,137,179,148,1,0,0,94,93,131,196,72,194,4,0,204,204,204,204,204,204,204,204,204,204,204,204,204,204,204,83,51,219,141,70,16,137,94,8,136,158,197,0,0,0,232,204,70,0,0,56,29,133,33,74,0,137,94,120,137,94,116,137,158,164,0,0,0,137,158,168,0,0,0,137,158,172,0,0,0,137,158,176,0,0,0,137,158,180,0,0,0,137,158,184,0,0,0,137,94,112,136,158,199,0,0,0,136,158,198,0,0,0,15,133,132,1,0,0,161,80,196,62,0,139,13,84,34,74,0,83,83,83,80,131,193,16,104,228,163,71,0,81,139,13,84,196,62,0,51,192,186,116,216,58,0,232,93,128,7,0,139,21,80,196,62,0,161,84,34,74,0,139,13,88,196,62,0,83,83,83,82,131,192,16,104,220,163,71,0,80,51,192,186,96,216,58,0,232,51,128,7,0,139,13,80,196,62,0,139,21,84,34,74,0,83,83,83,81,139,13,88,196,62,0,131,194,16,104,240,163,71,0,82,51,192,186,80,216,58,0,232,8,128,7,0,161,80,196,62,0,139,13,84,34,74,0,83,83,83,80,131,193,16,104,132,162,71,0,81,139,13,88,196,62,0,51,192,186,60,216,58,0,232,222,127,7,0,139,21,80,196,62,0,161,84,34,74,0,139,13,88,196,62,0,83,83,83,82,131,192,16,104,232,163,71,0,80,51,192,186,40,216,58,0,232,180,127,7,0,139,13,80,196,62,0,139,21,84,34,74,0,83,83,83,81,139,13,88,196,62,0,131,194,16,104,128,162,71,0,82,51,192,186,20,216,58,0,232,137,127,7,0,83,83,83,161,80,196,62,0,139,13,84,34,74,0,80,131,193,16,104,236,163,71,0,81,139,13,88,196,62,0,51,192,186,0,216,58,0,232,95,127,7,0,139,21,80,196,62,0,161,84,34,74,0,139,13,88,196,62,0,83,83,83,82,131,192,16,104,224,163,71,0,80,51,192,186,236,215,58,0,232,53,127,7,0,139,13,80,196,62,0,139,21,84,34,74,0,83,83,83,81,139,13,88,196,62,0,131,194,16,104,216,163,71,0,82,51,192,186,212,215,58,0,232,10,127,7,0,198,5,133,33,74,0,1,91,195,204,131,236,8,243,15,16,5,76,26,59,0,83,86,139,241,184,200,215,58,0,243,15,17,134,156,0,0,0,232,95,123,7,0,137,68,36,8,106,0,141,92,36,12,184,196,187,64,0,137,84,36,16,232,23,47,9,0,137,134,164,0,0,0,184,192,215,58,0,232,55,123,7,0,137,68,36,8,106,0,141,92,36,12,184,196,187,64,0,137,84,36,16,232,239,46,9,0,137,134,168,0,0,0,184,184,215,58,0,232,15,123,7,0,137,68,36,8,106,0,141,92,36,12,184,196,187,64,0,137,84,36,16,232,199,46,9,0,137,134,172,0,0,0,184,172,215,58,0,232,231,122,7,0,137,68,36,8,106,0,141,92,36,12,184,196,187,64,0,137,84,36,16};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x00136950u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x00136950u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x00136950u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00136950(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3166);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 336 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_136950: ;
    /* 136950: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136951: mov ebp, esp */
    ebp = esp;
    /* 136953: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 136956: sub esp, 0xc4 */
    esp = lf_sub(&fl, esp, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13695C: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 136964: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136965: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136966: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136967: mov edi, eax */
    edi = eax;
    /* 136969: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 136970: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 136973: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 136976: mov esi, dword ptr [eax + 0x64b73c] */
    esi = U32((eax + 0x64B73Cu), 0);
    /* 13697C: mov al, byte ptr [esi + 0x1540] */
    SET_LO8(eax, U8((esi + 0x1540u), 0));
    /* 136982: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 136984: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 13698A: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 136990: je 0x1369a4 */
    if (CC_E(fl)) goto L_1369A4;
    /* 136992: push 0x40f640 */
    esp -= 4;
    P_U32(esp, 0) = 0x40F640u;
    /* 136997: call 0x151600 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00151600)(P_U32(esp, 0));
    esp += 4;
    /* 13699C: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_1369A4: ;
    /* 1369A4: movss xmm5, dword ptr [0x3ec444] */
    xm5.u[0] = U32(0x003EC444u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1369AC: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 1369B0: movss xmm4, dword ptr [0x3ec448] */
    xm4.u[0] = U32(0x003EC448u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1369B8: movaps xmm1, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm1, (edi + 0x10u));
    /* 1369BC: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1369BF: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1369C2: movss dword ptr [esp + 0x14], xmm5 */
    P_U32((esp + 0x14u), 0) = xm5.u[0];
    /* 1369C8: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1369CC: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1369D0: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1369D4: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 1369D7: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 1369DD: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1369E1: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1369E5: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1369E9: lea eax, [esi + 0x820] */
    eax = (esi + 0x820u);
    /* 1369EF: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 1369F2: mulps xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    xm7.f[1] = xm7.f[1] * xm2.f[1];
    xm7.f[2] = xm7.f[2] * xm2.f[2];
    xm7.f[3] = xm7.f[3] * xm2.f[3];
    /* 1369F5: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 1369F8: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 1369FB: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 1369FE: mov dword ptr [esp + 0x9c], eax */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(eax);
    /* 136A05: movaps xmmword ptr [esp + 0xb0], xmm2 */
    lf_store_ps_p((esp + 0xB0u), &xm2);
    /* 136A0D: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 136A11: movss dword ptr [esp + 0x14], xmm5 */
    P_U32((esp + 0x14u), 0) = xm5.u[0];
    /* 136A17: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 136A1B: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 136A1F: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 136A22: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 136A25: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 136A29: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 136A2F: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136A33: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 136A37: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 136A3A: movaps xmm0, xmmword ptr [esi + 0x8e0] */
    lf_load_ps(&xm0, (esi + 0x8E0u));
    /* 136A41: lea ecx, [esi + 0x8e0] */
    ecx = (esi + 0x8E0u);
    /* 136A47: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 136A4A: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 136A52: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 136A55: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 136A58: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 136A60: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136A68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136A6A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 136A70: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 136A76: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 136A7C: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 136A82: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136A8A: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 136A90: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136A98: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 136A9E: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 136AA4: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 136AAA: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 136AAE: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 136AB4: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 136ABA: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 136AC0: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 136AC6: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 136ACC: mov dword ptr [esp + 0x68], 0xffffffff */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 136AD4: mov byte ptr [esp + 0x6c], al */
    P_U8((esp + 0x6Cu), 0) = (uint8_t)(LO8(eax));
    /* 136AD8: mov byte ptr [esp + 0x6d], al */
    P_U8((esp + 0x6Du), 0) = (uint8_t)(LO8(eax));
    /* 136ADC: mov byte ptr [esp + 0x6e], al */
    P_U8((esp + 0x6Eu), 0) = (uint8_t)(LO8(eax));
    /* 136AE0: movss xmm5, dword ptr [esi + 0xbc] */
    xm5.u[0] = U32((esi + 0xBCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 136AE8: mov dword ptr [esp + 0xa0], ecx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(ecx);
    /* 136AEF: movss dword ptr [esp + 0x98], xmm5 */
    P_U32((esp + 0x98u), 0) = xm5.u[0];
    /* 136AF8: movss dword ptr [0x40fee8], xmm5 */
    U32(0x0040FEE8u, 0) = xm5.u[0];
    /* 136B00: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 136B04: mov dword ptr [esp + 0x18], 0x47a170 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x47A170u);
    /* 136B0C: add ebx, 0x164 */
    ebx = lf_add(&fl, ebx, 0x164u, 0xFFFFFFFFu, 0x80000000u);
    /* 136B12: jmp 0x136b20 */
    goto L_136B20;
L_136B14: ;
    /* 136B14: movss xmm5, dword ptr [esp + 0x98] */
    xm5.u[0] = P_U32((esp + 0x98u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 136B1D: lea ecx, [ecx] */
    ecx = (ecx);
L_136B20: ;
    /* 136B20: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 136B24: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 136B27: mov eax, dword ptr [esp + ecx*4 + 0x9c] */
    eax = U32((esp + ecx * 4 + 0x9Cu), 0);
    /* 136B2E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 136B30: mov dl, byte ptr [eax + 0xb0] */
    SET_LO8(edx, U8((eax + 0xB0u), 0));
    /* 136B36: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 136B3C: mov esi, edx */
    esi = edx;
    /* 136B3E: mov dl, byte ptr [eax + 0xb3] */
    SET_LO8(edx, U8((eax + 0xB3u), 0));
    /* 136B44: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 136B46: jne 0x136b4a */
    if (CC_NE(fl)) goto L_136B4A;
    /* 136B48: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_136B4A: ;
    /* 136B4A: mov eax, dword ptr [esp + ecx*4 + 0x9c] */
    eax = U32((esp + ecx * 4 + 0x9Cu), 0);
    /* 136B51: movzx eax, byte ptr [eax + 0xb0] */
    eax = U8((eax + 0xB0u), 0);
    /* 136B58: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 136B5D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 136B5E: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136B61: ja 0x136b71 */
    if (CC_A(fl)) goto L_136B71;
    /* 136B63: movzx edx, byte ptr [eax + 0x136f74] */
    edx = LFC8((eax + 0x136F74u));
    /* 136B6A: jmp dword ptr [edx*4 + 0x136f6c] */
    switch (edx) {
    case 0: goto L_136C3C;
    case 1: goto L_136B71;
    default: goto Lret;
    }
L_136B71: ;
    /* 136B71: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 136B74: movss xmm4, dword ptr [eax + ecx*4 + 0x184] */
    xm4.u[0] = U32((eax + ecx * 4 + 0x184u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 136B7D: movss xmm1, dword ptr [eax + ecx*4 + 0x34] */
    xm1.u[0] = U32((eax + ecx * 4 + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 136B83: movss xmm0, dword ptr [0x3b1fa8] */
    xm0.u[0] = U32(0x003B1FA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136B8B: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 136B8F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 136B92: ja 0x136ba4 */
    if (CC_A(fl)) goto L_136BA4;
    /* 136B94: movss xmm0, dword ptr [0x384e20] */
    xm0.u[0] = U32(0x00384E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136B9C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 136B9F: ja 0x136ba4 */
    if (CC_A(fl)) goto L_136BA4;
    /* 136BA1: movaps xmm0, xmm1 */
    xm0 = xm1;
L_136BA4: ;
    /* 136BA4: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 136BA8: movss dword ptr [eax + ecx*4 + 0x184], xmm0 */
    U32((eax + ecx * 4 + 0x184u), 0) = xm0.u[0];
    /* 136BB1: movss xmm0, dword ptr [eax + ecx*4 + 0x34] */
    xm0.u[0] = U32((eax + ecx * 4 + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136BB7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 136BBD: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 136BC1: fabs  */
    fp[0] = fabs(fp[0]);
    /* 136BC3: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 136BC7: movss xmm0, dword ptr [0x3b1a70] */
    xm0.u[0] = U32(0x003B1A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136BCF: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 136BD8: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136BDE: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* 136BE7: movss xmm0, dword ptr [esp + 0xa4] */
    xm0.u[0] = P_U32((esp + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136BF0: minss xmm0, dword ptr [esp + 0xa8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xA8u), 0));
    /* 136BF9: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 136C02: movss xmm0, dword ptr [esp + 0x80] */
    xm0.u[0] = P_U32((esp + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136C0B: mulss xmm0, dword ptr [0x3b1ae8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AE8u, 0);
    /* 136C13: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 136C16: mulss xmm1, dword ptr [0x3b1a50] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A50u, 0);
    /* 136C1E: mulss xmm0, dword ptr [0x3b1fa4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FA4u, 0);
    /* 136C26: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 136C2A: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 136C2E: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 136C34: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 136C3A: jmp 0x136c48 */
    goto L_136C48;
L_136C3C: ;
    /* 136C3C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 136C3F: movss dword ptr [eax + ecx*4 + 0x184], xmm2 */
    U32((eax + ecx * 4 + 0x184u), 0) = xm2.u[0];
L_136C48: ;
    /* 136C48: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 136C4C: cmp edi, 0x47a1b0 */
    (void)lf_sub(&fl, edi, 0x47A1B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 136C52: movsx eax, byte ptr [esi + 0x40e6e8] */
    eax = SX8(U8((esi + 0x40E6E8u), 0));
    /* 136C59: jg 0x136d03 */
    if (CC_G(fl)) goto L_136D03;
    /* 136C5F: movss xmm0, dword ptr [eax*4 + 0x40e528] */
    xm0.u[0] = U32((eax * 4 + 0x40E528u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136C68: subss xmm5, dword ptr [eax*4 + 0x40e500] */
    xm5.f[0] = xm5.f[0] - F32((eax * 4 + 0x40E500u), 0);
    /* 136C71: subss xmm0, dword ptr [eax*4 + 0x40e500] */
    xm0.f[0] = xm0.f[0] - F32((eax * 4 + 0x40E500u), 0);
    /* 136C7A: divss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] / xm0.f[0];
    /* 136C7E: movss dword ptr [esp + 0x74], xmm3 */
    P_U32((esp + 0x74u), 0) = xm3.u[0];
    /* 136C84: movss dword ptr [esp + 0x88], xmm2 */
    P_U32((esp + 0x88u), 0) = xm2.u[0];
    /* 136C8D: movss dword ptr [esp + 0xac], xmm5 */
    P_U32((esp + 0xACu), 0) = xm5.u[0];
    /* 136C96: movss xmm0, dword ptr [esp + 0xac] */
    xm0.u[0] = P_U32((esp + 0xACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136C9F: maxss xmm0, dword ptr [esp + 0x88] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x88u), 0));
    /* 136CA8: minss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x74u), 0));
    /* 136CAE: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 136CB7: movss xmm1, dword ptr [eax*4 + 0x40e578] */
    xm1.u[0] = U32((eax * 4 + 0x40E578u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 136CC0: subss xmm1, dword ptr [eax*4 + 0x40e550] */
    xm1.f[0] = xm1.f[0] - F32((eax * 4 + 0x40E550u), 0);
    /* 136CC9: movss xmm4, dword ptr [esp + 0x90] */
    xm4.u[0] = P_U32((esp + 0x90u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 136CD2: movss xmm0, dword ptr [eax*4 + 0x40e5c8] */
    xm0.u[0] = U32((eax * 4 + 0x40E5C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136CDB: subss xmm0, dword ptr [eax*4 + 0x40e5a0] */
    xm0.f[0] = xm0.f[0] - F32((eax * 4 + 0x40E5A0u), 0);
    /* 136CE4: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 136CE8: addss xmm1, dword ptr [eax*4 + 0x40e550] */
    xm1.f[0] = xm1.f[0] + F32((eax * 4 + 0x40E550u), 0);
    /* 136CF1: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 136CF5: addss xmm0, dword ptr [eax*4 + 0x40e5a0] */
    xm0.f[0] = xm0.f[0] + F32((eax * 4 + 0x40E5A0u), 0);
    /* 136CFE: jmp 0x136d9c */
    goto L_136D9C;
L_136D03: ;
    /* 136D03: movss xmm0, dword ptr [eax*4 + 0x40e618] */
    xm0.u[0] = U32((eax * 4 + 0x40E618u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136D0C: subss xmm5, dword ptr [eax*4 + 0x40e5f0] */
    xm5.f[0] = xm5.f[0] - F32((eax * 4 + 0x40E5F0u), 0);
    /* 136D15: subss xmm0, dword ptr [eax*4 + 0x40e5f0] */
    xm0.f[0] = xm0.f[0] - F32((eax * 4 + 0x40E5F0u), 0);
    /* 136D1E: divss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] / xm0.f[0];
    /* 136D22: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* 136D28: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* 136D2E: movss dword ptr [esp + 0x84], xmm5 */
    P_U32((esp + 0x84u), 0) = xm5.u[0];
    /* 136D37: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136D40: maxss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* 136D46: minss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* 136D4C: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 136D55: movss xmm1, dword ptr [eax*4 + 0x40e668] */
    xm1.u[0] = U32((eax * 4 + 0x40E668u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 136D5E: subss xmm1, dword ptr [eax*4 + 0x40e640] */
    xm1.f[0] = xm1.f[0] - F32((eax * 4 + 0x40E640u), 0);
    /* 136D67: movss xmm4, dword ptr [esp + 0x8c] */
    xm4.u[0] = P_U32((esp + 0x8Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 136D70: movss xmm0, dword ptr [eax*4 + 0x40e6b8] */
    xm0.u[0] = U32((eax * 4 + 0x40E6B8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136D79: subss xmm0, dword ptr [eax*4 + 0x40e690] */
    xm0.f[0] = xm0.f[0] - F32((eax * 4 + 0x40E690u), 0);
    /* 136D82: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 136D86: addss xmm1, dword ptr [eax*4 + 0x40e640] */
    xm1.f[0] = xm1.f[0] + F32((eax * 4 + 0x40E640u), 0);
    /* 136D8F: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 136D93: addss xmm0, dword ptr [eax*4 + 0x40e690] */
    xm0.f[0] = xm0.f[0] + F32((eax * 4 + 0x40E690u), 0);
L_136D9C: ;
    /* 136D9C: cmp edi, 0x47a170 */
    (void)lf_sub(&fl, edi, 0x47A170u, 0xFFFFFFFFu, 0x80000000u);
    /* 136DA2: je 0x136dac */
    if (CC_E(fl)) goto L_136DAC;
    /* 136DA4: cmp edi, 0x47a230 */
    (void)lf_sub(&fl, edi, 0x47A230u, 0xFFFFFFFFu, 0x80000000u);
    /* 136DAA: jne 0x136db4 */
    if (CC_NE(fl)) goto L_136DB4;
L_136DAC: ;
    /* 136DAC: addss xmm0, dword ptr [0x3b1e34] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1E34u, 0);
L_136DB4: ;
    /* 136DB4: cmp eax, dword ptr [ebx + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 136DB7: jne 0x136dbd */
    if (CC_NE(fl)) goto L_136DBD;
    /* 136DB9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 136DBB: jne 0x136de7 */
    if (CC_NE(fl)) goto L_136DE7;
L_136DBD: ;
    /* 136DBD: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 136DBF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 136DC1: je 0x136ddf */
    if (CC_E(fl)) goto L_136DDF;
    /* 136DC3: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 136DCB: or byte ptr [edx + 0x37], 4 */
    U8((edx + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((edx + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 136DCF: movss dword ptr [edx + 0x28], xmm4 */
    U32((edx + 0x28u), 0) = xm4.u[0];
    /* 136DD4: movss dword ptr [edx + 0x24], xmm4 */
    U32((edx + 0x24u), 0) = xm4.u[0];
    /* 136DD9: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
L_136DDF: ;
    /* 136DDF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 136DE1: je 0x136f44 */
    if (CC_E(fl)) goto L_136F44;
L_136DE7: ;
    /* 136DE7: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* 136DED: mulss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x20u), 0);
    /* 136DF3: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 136DF6: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 136DF9: lea eax, [esp + ecx + 0xb0] */
    eax = (esp + ecx + 0xB0u);
    /* 136E00: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 136E06: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136E0A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 136E10: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136E15: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 136E1B: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136E20: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 136E23: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 136E29: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 136E2F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 136E31: jne 0x136ea2 */
    if (CC_NE(fl)) goto L_136EA2;
    /* 136E33: cmp edi, 0x47a1b0 */
    (void)lf_sub(&fl, edi, 0x47A1B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 136E39: jg 0x136e49 */
    if (CC_G(fl)) goto L_136E49;
    /* 136E3B: mov ecx, dword ptr [0x412218] */
    ecx = U32(0x00412218u, 0);
    /* 136E41: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136E42: mov eax, 0x39bfc0 */
    eax = 0x39BFC0u;
    /* 136E47: jmp 0x136e57 */
    goto L_136E57;
L_136E49: ;
    /* 136E49: mov edx, dword ptr [0x412218] */
    edx = U32(0x00412218u, 0);
    /* 136E4F: lea eax, [esi*8 + 0x39bfb8] */
    eax = (esi * 8 + 0x39BFB8u);
    /* 136E56: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_136E57: ;
    /* 136E57: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 136E5C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136E5E: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 136E62: je 0x136f39 */
    if (CC_E(fl)) goto L_136F39;
    /* 136E68: mov byte ptr [esp + 0x6d], 1 */
    P_U8((esp + 0x6Du), 0) = (uint8_t)(0x1u);
    /* 136E6D: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 136E70: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 136E73: fild dword ptr [eax + 0x10] */
    fp[0] = x87_ild((int32_t)U32((eax + 0x10u), 0));
    /* 136E76: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 136E78: jge 0x136e80 */
    if (CC_GE(fl)) goto L_136E80;
    /* 136E7A: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_136E80: ;
    /* 136E80: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 136E84: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 136E88: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 136E8D: mov byte ptr [esp + 0x6c], 0 */
    P_U8((esp + 0x6Cu), 0) = (uint8_t)(0x0u);
    /* 136E92: fstp dword ptr [esp + 0x4c] */
    P_U32((esp + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 136E96: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 136E9B: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 136E9D: jmp 0x136f35 */
    goto L_136F35;
L_136EA2: ;
    /* 136EA2: cmp edi, 0x47a1b0 */
    (void)lf_sub(&fl, edi, 0x47A1B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 136EA8: jg 0x136eb8 */
    if (CC_G(fl)) goto L_136EB8;
    /* 136EAA: mov edx, dword ptr [0x412218] */
    edx = U32(0x00412218u, 0);
    /* 136EB0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136EB1: mov eax, 0x39bfc0 */
    eax = 0x39BFC0u;
    /* 136EB6: jmp 0x136ec6 */
    goto L_136EC6;
L_136EB8: ;
    /* 136EB8: mov ecx, dword ptr [0x412218] */
    ecx = U32(0x00412218u, 0);
    /* 136EBE: lea eax, [esi*8 + 0x39bfb8] */
    eax = (esi * 8 + 0x39BFB8u);
    /* 136EC5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_136EC6: ;
    /* 136EC6: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 136ECB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136ECD: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 136ED1: je 0x136f08 */
    if (CC_E(fl)) goto L_136F08;
    /* 136ED3: mov byte ptr [esp + 0x6d], 1 */
    P_U8((esp + 0x6Du), 0) = (uint8_t)(0x1u);
    /* 136ED8: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 136EDB: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 136EDE: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 136EE1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 136EE3: jge 0x136eeb */
    if (CC_GE(fl)) goto L_136EEB;
    /* 136EE5: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_136EEB: ;
    /* 136EEB: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 136EEF: fstp dword ptr [esp + 0x4c] */
    P_U32((esp + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 136EF3: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 136EF6: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 136EF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136EFA: push 0x3ad610 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD610u;
    /* 136EFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136F00: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 136F05: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_136F08: ;
    /* 136F08: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 136F0A: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 136F0E: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
    /* 136F13: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 136F17: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136F1D: movss dword ptr [eax*4 + 0x47a160], xmm0 */
    U32((eax * 4 + 0x47A160u), 0) = xm0.u[0];
    /* 136F26: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136F2C: movss dword ptr [eax*4 + 0x47a270], xmm0 */
    U32((eax * 4 + 0x47A270u), 0) = xm0.u[0];
L_136F35: ;
    /* 136F35: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_136F39: ;
    /* 136F39: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 136F3C: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_136F44: ;
    /* 136F44: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 136F48: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 136F4B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 136F4C: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 136F4F: cmp edi, 0x47a270 */
    (void)lf_sub(&fl, edi, 0x47A270u, 0xFFFFFFFFu, 0x80000000u);
    /* 136F55: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 136F59: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 136F5D: jl 0x136b14 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_136B14; }
    /* 136F63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 136F64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 136F65: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 136F66: mov esp, ebp */
    esp = ebp;
    /* 136F68: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 136F69: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
