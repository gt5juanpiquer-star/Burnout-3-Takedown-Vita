/* 0x000581A0 — elevado automáticamente de 933 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000342F0(void);
extern void fn_000585B0(void);
extern void fn_0005AB20(void);
extern void fn_0005AC60(void);
extern void fn_000F6CE0(void);
extern void fn_001B31C0(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);

static const uint8_t lf_code[1957] = {85,139,236,131,228,240,131,236,72,86,139,240,133,246,87,15,132,24,3,0,0,139,69,8,15,190,72,28,139,80,4,107,201,112,243,15,16,5,172,255,84,0,141,76,17,20,139,144,204,0,0,0,243,15,16,74,12,137,76,36,16,141,123,8,243,15,88,200,106,64,139,206,139,199,243,15,17,139,136,0,0,0,232,201,175,21,0,139,3,131,196,4,133,192,243,15,17,131,140,0,0,0,117,22,139,67,4,139,76,36,16,80,15,191,131,152,0,0,0,232,244,233,22,0,137,3,139,67,4,243,15,16,5,76,26,59,0,15,87,255,243,15,17,56,243,15,17,120,4,243,15,17,64,8,243,15,17,64,12,243,15,17,64,16,243,15,17,64,20,243,15,17,64,24,243,15,17,64,28,139,69,12,72,131,248,23,15,135,97,2,0,0,15,182,136,92,133,5,0,255,36,141,72,133,5,0,104,0,0,128,62,104,224,253,84,0,104,16,254,84,0,141,68,36,76,232,106,192,253,255,139,21,120,255,84,0,15,40,0,131,196,12,82,106,17,104,0,0,160,63,15,41,68,36,60,15,40,5,224,253,84,0,104,0,0,224,65,15,41,68,36,48,243,15,16,5,68,26,59,0,141,68,36,48,141,76,36,64,80,243,15,17,68,36,44,15,87,192,81,243,15,17,68,36,52,243,15,17,68,36,44,141,84,36,40,141,76,36,48,233,201,1,0,0,139,51,106,0,106,80,139,207,184,16,62,70,0,232,42,40,0,0,139,13,120,255,84,0,131,196,8,81,106,0,104,0,0,0,66,106,0,106,2,106,4,235,41,139,51,106,0,106,80,139,207,184,16,62,70,0,232,255,39,0,0,139,13,120,255,84,0,131,196,8,81,106,0,104,0,0,0,66,106,0,106,2,106,1,243,15,16,5,68,26,59,0,104,192,253,84,0,141,84,36,52,82,141,68,36,48,80,161,64,101,77,0,185,16,62,70,0,139,254,243,15,17,68,36,60,243,15,17,124,36,64,243,15,17,124,36,52,243,15,17,124,36,56,232,232,40,0,0,233,65,1,0,0,51,210,102,57,22,116,8,66,102,131,60,86,0,117,248,51,201,102,57,15,116,12,139,199,131,192,2,65,102,131,56,0,117,246,59,209,15,142,199,0,0,0,138,13,16,80,117,0,184,1,0,0,0,132,200,117,100,139,13,16,80,117,0,243,15,16,5,48,28,59,0,11,200,243,15,17,5,248,79,117,0,243,15,17,5,252,79,117,0,243,15,16,5,36,125,58,0,137,13,16,80,117,0,139,13,64,101,77,0,243,15,17,5,0,80,117,0,243,15,16,5,164,26,59,0,243,15,17,5,4,80,117,0,137,13,8,80,117,0,102,199,5,12,80,117,0,0,0,102,199,5,14,80,117,0,255,255,243,15,16,5,68,26,59,0,243,15,16,53,36,36,59,0,106,2,106,3,104,248,79,117,0,86,139,51,104,224,253,84,0,141,84,36,44,82,141,68,36,40,80,243,15,17,68,36,52,243,15,17,124,36,56,243,15,17,124,36,44,243,15,17,124,36,48,232,238,166,22,0,139,11,139,17,137,147,144,0,0,0,235,98,139,13,120,255,84,0,243,15,16,5,68,26,59,0,81,106,9,104,0,0,160,63,104,0,0,240,65,104,224,253,84,0,243,15,17,124,36,40,243,15,17,124,36,44,243,15,17,124,36,48,104,224,253,84,0,141,84,36,48,141,76,36,40,139,3,82,80,139,199,243,15,17,68,36,48,232,34,232,9,0,15,87,255,139,11,139,17,137,147,144,0,0,0,235,3,15,87,255,139,3,133,192,116,33,138,77,20,132,201,116,34,243,15,16,5,224,255,84,0,243,15,17,131,140,0,0,0,139,77,8,139,195,232,185,0,0,0,95,94,139,229,93,194,16,0,243,15,16,131,140,0,0,0,243,15,92,69,16,15,47,248,243,15,17,131,140,0,0,0,118,212,139,85,8,15,190,114,28,139,82,4,107,246,112,15,191,139,152,0,0,0,141,84,22,20,82,232,73,231,22,0,95,199,3,0,0,0,0,94,139,229,93,194,16,0,141,73,0,110,130,5,0,228,130,5,0,15,131,5,0,125,131,5,0,193,132,5,0,0,4,4,4,4,4,4,4,1,2,2,2,4,4,4,4,4,4,4,4,4,4,4,3,204,204,204,204,204,204,204,204,204,204,204,204,85,139,236,131,228,248,86,87,139,125,8,139,241,87,86,232,172,236,255,255,87,232,22,2,0,0,95,94,139,229,93,194,4,0,204,204,204,204,204,204,204,204,204,204,204,204,204,204,85,139,236,131,236,8,243,15,16,5,208,255,84,0,15,47,128,140,0,0,0,243,15,16,13,76,26,59,0,118,37,243,15,92,128,140,0,0,0,243,15,89,5,84,26,59,0,243,15,89,5,200,255,84,0,243,15,88,5,124,255,84,0,233,149,0,0,0,243,15,16,5,224,255,84,0,15,47,128,140,0,0,0,118,34,243,15,92,128,140,0,0,0,243,15,89,5,244,130,58,0,243,15,89,5,232,255,84,0,243,15,88,5,140,255,84,0,235,98,243,15,16,5,144,255,84,0,15,47,128,140,0,0,0,118,10,243,15,16,5,152,255,84,0,235,71,243,15,16,5,96,255,84,0,15,47,128,140,0,0,0,118,49,243,15,16,21,172,255,84,0,243,15,92,144,140,0,0,0,243,15,89,21,84,26,59,0,15,40,193,243,15,92,194,243,15,89,5,16,0,85,0,243,15,88,5,152,255,84,0,235,5,243,15,16,69,252,243,15,16,21,192,255,84,0,243,15,89,21,68,26,59,0,138,145,62,1,0,0,132,210,243,15,92,194,243,15,17,69,248,243,15,16,5,104,28,59,0,117,3,15,87,192,139,80,4,139,77,248,137,10,243,15,17,69,252,139,77,252,137,74,4,139,80,4,243,15,17,77,248,139,69,248,243,15,17,77,252,139,77,252,137,66,8,137,74,12,139,229,93,195,204,204,204,204,204,204,204,204,204,139,68,36,4,83,138,152,62,1,0,0,132,219,15,132,154,0,0,0,57,140,144,220,0,0,0,15,132,141,0,0,0,15,87,192,15,47,128,16,1,0,0,118,10,243,15,16,5,212,255,84,0,235,68,243,15,16,5,204,255,84,0,15,47,128,16,1,0,0,118,34,243,15,92,128,16,1,0,0,243,15,89,5,244,130,58,0,243,15,89,5,132,109,58,0,243,15,88,5,240,255,84,0,235,17,243,15,16,5,240,255,84,0,15,47,128,16,1,0,0,118,8,243,15,17,128,16,1,0,0,137,140,144,220,0,0,0,199,128,228,0,0,0,0,0,0,0,139,136,220,0,0,0,137,136,228,0,0,0,139,144,224,0,0,0,3,209,137,144,228,0,0,0,91,194,4,0,204,204,204,204,204,204,204,204,204,204,204,204,204,204,204,85,139,236,131,228,240,131,236,44,139,134,204,0,0,0,139,64,76,139,150,228,0,0,0,139,142,8,1,0,0,43,194,137,134,12,1,0,0,43,193,139,200,184,103,102,102,102,247,233,193,250,3,139,194,87,193,232,31,3,194,106,1,80,232,28,141,251,255,139,142,8,1,0,0,3,200,139,193,137,142,8,1,0,0,139,142,12,1,0,0,81,80,232,207,140,251,255,243,15,16,142,16,1,0,0,243,15,92,77,8,15,87,192,131,196,16,15,47,193,137,134,8,1,0,0,243,15,17,142,16,1,0,0,118,120,139,70,32,133,192,15,132,145,3,0,0,15,190,86,28,15,191,78,16,107,210,112,139,126,4,141,84,58,20,65,82,232,37,228,22,0,15,190,70,28,139,86,4,107,192,112,15,191,78,16,141,68,16,20,80,139,70,36,65,232,9,228,22,0,15,190,86,28,139,70,4,107,210,112,15,191,78,16,141,84,2,20,139,70,40,65,82,199,70,32,0,0,0,0,199,70,36,0,0,0,0,232,223,227,22,0,199,70,40,0,0,0,0,95,139,229,93,194,4,0,243,15,16,5,204,255,84,0,15,47,193,118,32,243,15,92,193,243,15,89,5,244,130,58,0,243,15,16,13,76,26,59,0,243,15,92,200,243,15,17,76,36,12,235,49,243,15,16,5,240,255,84,0,15,47,193,118,10,243,15,16,5,76,26,59,0,235,20,243,15,16,5,196,255,84,0,243,15,92,193,243,15,89,5,244,130,58,0,243,15,17,68,36,12,139,70,32,133,192,15,133,180,1,0,0,15,190,70,28,139,78,4,107,192,112,141,124,8,20,139,78,8,15,191,70,16,81,64,139,207,232,218,226,22,0,139,78,8,137,70,32,15,191,70,16,81,64,139,207,232};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x000581A0u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x000581A0u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x000581A0u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000581A0(uint32_t eax, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1664);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 368 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_581A0: ;
    /* 581A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 581A1: mov ebp, esp */
    ebp = esp;
    /* 581A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 581A6: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 581A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 581AA: mov esi, eax */
    esi = eax;
    /* 581AC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 581AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 581AF: je 0x584cd */
    if (CC_E(fl)) goto L_584CD;
    /* 581B5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 581B8: movsx ecx, byte ptr [eax + 0x1c] */
    ecx = SX8(U8((eax + 0x1Cu), 0));
    /* 581BC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 581BF: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 581C2: movss xmm0, dword ptr [0x54ffac] */
    xm0.u[0] = U32(0x0054FFACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 581CA: lea ecx, [ecx + edx + 0x14] */
    ecx = (ecx + edx + 0x14u);
    /* 581CE: mov edx, dword ptr [eax + 0xcc] */
    edx = U32((eax + 0xCCu), 0);
    /* 581D4: movss xmm1, dword ptr [edx + 0xc] */
    xm1.u[0] = U32((edx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 581D9: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 581DD: lea edi, [ebx + 8] */
    edi = (ebx + 0x8u);
    /* 581E0: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 581E4: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 581E6: mov ecx, esi */
    ecx = esi;
    /* 581E8: mov eax, edi */
    eax = edi;
    /* 581EA: movss dword ptr [ebx + 0x88], xmm1 */
    U32((ebx + 0x88u), 0) = xm1.u[0];
    /* 581F2: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 581F7: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 581F9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 581FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 581FE: movss dword ptr [ebx + 0x8c], xmm0 */
    U32((ebx + 0x8Cu), 0) = xm0.u[0];
    /* 58206: jne 0x5821e */
    if (CC_NE(fl)) goto L_5821E;
    /* 58208: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 5820B: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 5820F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58210: movsx eax, word ptr [ebx + 0x98] */
    eax = SX16(U16((ebx + 0x98u), 0));
    /* 58217: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 5821C: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_5821E: ;
    /* 5821E: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 58221: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58229: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 5822C: movss dword ptr [eax], xmm7 */
    U32((eax), 0) = xm7.u[0];
    /* 58230: movss dword ptr [eax + 4], xmm7 */
    U32((eax + 0x4u), 0) = xm7.u[0];
    /* 58235: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 5823A: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 5823F: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 58244: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 58249: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 5824E: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 58253: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 58256: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58257: cmp eax, 0x17 */
    (void)lf_sub(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 5825A: ja 0x584c1 */
    if (CC_A(fl)) goto L_584C1;
    /* 58260: movzx ecx, byte ptr [eax + 0x5855c] */
    ecx = LFC8((eax + 0x5855Cu));
    /* 58267: jmp dword ptr [ecx*4 + 0x58548] */
    switch (ecx) {
    case 0: goto L_5826E;
    case 1: goto L_582E4;
    case 2: goto L_5830F;
    case 3: goto L_5837D;
    case 4: goto L_584C1;
    default: goto Lret;
    }
L_5826E: ;
    /* 5826E: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 58273: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 58278: push 0x54fe10 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FE10u;
    /* 5827D: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 58281: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 58286: mov edx, dword ptr [0x54ff78] */
    edx = U32(0x0054FF78u, 0);
    /* 5828C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 5828F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 58292: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58293: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 58295: push 0x3fa00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FA00000u;
    /* 5829A: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps((esp + 0x3Cu), &xm0);
    /* 5829F: movaps xmm0, xmmword ptr [0x54fde0] */
    lf_load_ps(&xm0, 0x0054FDE0u);
    /* 582A6: push 0x41e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41E00000u;
    /* 582AB: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 582B0: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 582B8: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 582BC: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 582C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 582C1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 582C7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 582CA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 582CB: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 582D1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 582D7: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 582DB: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 582DF: jmp 0x584ad */
    goto L_584AD;
L_582E4: ;
    /* 582E4: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 582E6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 582E8: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 582EA: mov ecx, edi */
    ecx = edi;
    /* 582EC: mov eax, 0x463e10 */
    eax = 0x463E10u;
    /* 582F1: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 582F6: mov ecx, dword ptr [0x54ff78] */
    ecx = U32(0x0054FF78u, 0);
    /* 582FC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 582FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58300: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58302: push 0x42000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42000000u;
    /* 58307: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58309: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 5830B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5830D: jmp 0x58338 */
    goto L_58338;
L_5830F: ;
    /* 5830F: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 58311: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58313: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 58315: mov ecx, edi */
    ecx = edi;
    /* 58317: mov eax, 0x463e10 */
    eax = 0x463E10u;
    /* 5831C: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 58321: mov ecx, dword ptr [0x54ff78] */
    ecx = U32(0x0054FF78u, 0);
    /* 58327: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5832A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5832B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5832D: push 0x42000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42000000u;
    /* 58332: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58334: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 58336: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_58338: ;
    /* 58338: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58340: push 0x54fdc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDC0u;
    /* 58345: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 58349: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5834A: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 5834E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5834F: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 58354: mov ecx, 0x463e10 */
    ecx = 0x463E10u;
    /* 58359: mov edi, esi */
    edi = esi;
    /* 5835B: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 58361: movss dword ptr [esp + 0x40], xmm7 */
    P_U32((esp + 0x40u), 0) = xm7.u[0];
    /* 58367: movss dword ptr [esp + 0x34], xmm7 */
    P_U32((esp + 0x34u), 0) = xm7.u[0];
    /* 5836D: movss dword ptr [esp + 0x38], xmm7 */
    P_U32((esp + 0x38u), 0) = xm7.u[0];
    /* 58373: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* 58378: jmp 0x584be */
    goto L_584BE;
L_5837D: ;
    /* 5837D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5837F: cmp word ptr [esi], dx */
    (void)lf_sub(&fl, U16((esi), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 58382: je 0x5838c */
    if (CC_E(fl)) goto L_5838C;
L_58384: ;
    /* 58384: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58385: cmp word ptr [esi + edx*2], 0 */
    (void)lf_sub(&fl, U16((esi + edx * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 5838A: jne 0x58384 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_58384; }
L_5838C: ;
    /* 5838C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5838E: cmp word ptr [edi], cx */
    (void)lf_sub(&fl, U16((edi), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 58391: je 0x5839f */
    if (CC_E(fl)) goto L_5839F;
    /* 58393: mov eax, edi */
    eax = edi;
L_58395: ;
    /* 58395: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 58398: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58399: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 5839D: jne 0x58395 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_58395; }
L_5839F: ;
    /* 5839F: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 583A1: jle 0x5846e */
    if (CC_LE(fl)) goto L_5846E;
    /* 583A7: mov cl, byte ptr [0x755010] */
    SET_LO8(ecx, U8(0x00755010u, 0));
    /* 583AD: mov eax, 1 */
    eax = 0x1u;
    /* 583B2: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 583B4: jne 0x5841a */
    if (CC_NE(fl)) goto L_5841A;
    /* 583B6: mov ecx, dword ptr [0x755010] */
    ecx = U32(0x00755010u, 0);
    /* 583BC: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 583C4: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 583C6: movss dword ptr [0x754ff8], xmm0 */
    U32(0x00754FF8u, 0) = xm0.u[0];
    /* 583CE: movss dword ptr [0x754ffc], xmm0 */
    U32(0x00754FFCu, 0) = xm0.u[0];
    /* 583D6: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 583DE: mov dword ptr [0x755010], ecx */
    U32(0x00755010u, 0) = (uint32_t)(ecx);
    /* 583E4: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* 583EA: movss dword ptr [0x755000], xmm0 */
    U32(0x00755000u, 0) = xm0.u[0];
    /* 583F2: movss xmm0, dword ptr [0x3b1aa4] */
    xm0.u[0] = U32(0x003B1AA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 583FA: movss dword ptr [0x755004], xmm0 */
    U32(0x00755004u, 0) = xm0.u[0];
    /* 58402: mov dword ptr [0x755008], ecx */
    U32(0x00755008u, 0) = (uint32_t)(ecx);
    /* 58408: mov word ptr [0x75500c], 0 */
    U16(0x0075500Cu, 0) = (uint16_t)(0x0u);
    /* 58411: mov word ptr [0x75500e], 0xffff */
    U16(0x0075500Eu, 0) = (uint16_t)(0xFFFFu);
L_5841A: ;
    /* 5841A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58422: movss xmm6, dword ptr [0x3b2424] */
    xm6.u[0] = U32(0x003B2424u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5842A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 5842C: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 5842E: push 0x754ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x754FF8u;
    /* 58433: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58434: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 58436: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 5843B: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 5843F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58440: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 58444: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58445: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 5844B: movss dword ptr [esp + 0x38], xmm7 */
    P_U32((esp + 0x38u), 0) = xm7.u[0];
    /* 58451: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* 58457: movss dword ptr [esp + 0x30], xmm7 */
    P_U32((esp + 0x30u), 0) = xm7.u[0];
    /* 5845D: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 58462: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 58464: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 58466: mov dword ptr [ebx + 0x90], edx */
    U32((ebx + 0x90u), 0) = (uint32_t)(edx);
    /* 5846C: jmp 0x584d0 */
    goto L_584D0;
L_5846E: ;
    /* 5846E: mov ecx, dword ptr [0x54ff78] */
    ecx = U32(0x0054FF78u, 0);
    /* 58474: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5847C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5847D: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 5847F: push 0x3fa00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FA00000u;
    /* 58484: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 58489: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 5848E: movss dword ptr [esp + 0x28], xmm7 */
    P_U32((esp + 0x28u), 0) = xm7.u[0];
    /* 58494: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* 5849A: movss dword ptr [esp + 0x30], xmm7 */
    P_U32((esp + 0x30u), 0) = xm7.u[0];
    /* 584A0: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 584A5: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 584A9: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
L_584AD: ;
    /* 584AD: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 584AF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 584B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 584B1: mov eax, edi */
    eax = edi;
    /* 584B3: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 584B9: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
L_584BE: ;
    /* 584BE: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
L_584C1: ;
    /* 584C1: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 584C3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 584C5: mov dword ptr [ebx + 0x90], edx */
    U32((ebx + 0x90u), 0) = (uint32_t)(edx);
    /* 584CB: jmp 0x584d0 */
    goto L_584D0;
L_584CD: ;
    /* 584CD: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
L_584D0: ;
    /* 584D0: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 584D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 584D4: je 0x584f7 */
    if (CC_E(fl)) goto L_584F7;
    /* 584D6: mov cl, byte ptr [ebp + 0x14] */
    SET_LO8(ecx, U8((ebp + 0x14u), 0));
    /* 584D9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 584DB: je 0x584ff */
    if (CC_E(fl)) goto L_584FF;
    /* 584DD: movss xmm0, dword ptr [0x54ffe0] */
    xm0.u[0] = U32(0x0054FFE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 584E5: movss dword ptr [ebx + 0x8c], xmm0 */
    U32((ebx + 0x8Cu), 0) = xm0.u[0];
L_584ED: ;
    /* 584ED: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 584F0: mov eax, ebx */
    eax = ebx;
    /* 584F2: call 0x585b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000585B0)(eax, ecx);
L_584F7: ;
    /* 584F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 584F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 584F9: mov esp, ebp */
    esp = ebp;
    /* 584FB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 584FC: ret 0x10 */
    goto Lret;
L_584FF: ;
    /* 584FF: movss xmm0, dword ptr [ebx + 0x8c] */
    xm0.u[0] = U32((ebx + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58507: subss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x10u), 0);
    /* 5850C: comiss xmm7, xmm0 */
    lf_comiss(&fl, xm7.f[0], xm0.f[0]);
    /* 5850F: movss dword ptr [ebx + 0x8c], xmm0 */
    U32((ebx + 0x8Cu), 0) = xm0.u[0];
    /* 58517: jbe 0x584ed */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_584ED; }
    /* 58519: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 5851C: movsx esi, byte ptr [edx + 0x1c] */
    esi = SX8(U8((edx + 0x1Cu), 0));
    /* 58520: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 58523: imul esi, esi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 58526: movsx ecx, word ptr [ebx + 0x98] */
    ecx = SX16(U16((ebx + 0x98u), 0));
    /* 5852D: lea edx, [esi + edx + 0x14] */
    edx = (esi + edx + 0x14u);
    /* 58531: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58532: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 58537: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 58538: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 5853E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5853F: mov esp, ebp */
    esp = ebp;
    /* 58541: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 58542: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
