/* 0x001E51F0 — elevado automáticamente de 538 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001E5130(void);
extern void fn_00208B80(void);

static const uint8_t lf_code[1562] = {139,70,20,131,236,12,83,131,192,252,131,248,28,85,87,15,135,219,1,0,0,15,182,128,28,84,30,0,255,36,133,12,84,30,0,51,192,138,102,35,246,196,96,116,118,139,70,16,139,78,8,51,219,133,192,137,76,36,12,15,142,210,1,0,0,139,78,12,139,126,24,139,70,4,15,175,251,139,84,36,28,139,106,20,3,248,139,66,16,15,175,195,3,197,51,237,133,201,126,48,15,182,23,139,76,36,12,139,12,145,139,209,193,234,24,136,80,3,139,209,193,234,16,136,16,139,209,193,234,8,136,80,1,136,72,2,139,78,12,131,192,4,71,69,59,233,124,208,139,70,16,67,59,216,124,168,95,93,91,131,196,12,195,246,196,4,15,132,103,1,0,0,139,70,16,51,237,133,192,15,142,90,1,0,0,139,86,12,179,255,139,255,139,78,24,139,70,4,15,175,205,139,124,36,28,3,200,139,71,16,15,175,197,3,71,20,51,255,133,210,126,27,139,255,138,17,136,88,3,136,80,2,136,80,1,136,16,139,86,12,131,192,4,65,71,59,250,124,231,139,70,16,69,59,232,124,191,95,93,91,131,196,12,195,51,192,138,102,35,232,46,254,255,255,137,68,36,16,139,70,16,51,201,133,192,137,76,36,12,15,142,236,0,0,0,139,70,12,141,155,0,0,0,0,139,94,24,139,86,4,15,175,217,3,218,139,84,36,28,139,122,16,139,106,20,15,175,249,3,253,51,237,133,192,126,30,15,183,3,80,87,255,84,36,24,139,70,12,131,196,8,131,199,4,131,195,2,69,59,232,124,230,139,76,36,12,139,86,16,65,59,202,137,76,36,12,124,182,95,93,91,131,196,12,195,51,192,138,102,35,232,181,253,255,255,137,68,36,16,139,70,16,51,201,133,192,137,76,36,12,126,119,139,70,12,144,139,94,24,139,86,4,15,175,217,3,218,139,84,36,28,139,122,16,139,106,20,15,175,249,3,253,51,237,133,192,126,29,139,11,81,87,255,84,36,24,139,70,12,131,196,8,131,199,4,131,195,4,69,59,232,124,231,139,76,36,12,139,86,16,65,59,202,137,76,36,12,124,183,95,93,91,131,196,12,195,104,12,0,0,128,199,68,36,20,1,0,0,0,232,142,55,2,0,141,84,36,20,82,137,68,36,28,232,208,198,255,255,131,196,8,95,93,91,131,196,12,195,139,255,19,82,30,0,248,82,30,0,113,83,30,0,224,83,30,0,0,3,3,3,0,3,3,3,3,3,3,3,1,3,3,3,3,3,3,3,2,3,3,3,3,3,3,3,2,204,204,204,204,204,204,204,139,66,20,131,236,8,131,192,248,131,248,24,85,139,108,36,16,15,135,212,1,0,0,15,182,128,96,86,30,0,255,36,133,84,86,30,0,139,66,24,57,69,16,86,87,117,35,139,114,12,59,240,117,28,139,74,16,139,125,20,15,175,206,139,114,4,139,193,193,233,2,243,165,139,200,131,225,3,243,164,235,62,139,74,16,51,192,133,201,126,53,83,141,100,36,0,139,114,24,139,122,4,15,175,240,139,93,20,139,74,12,3,247,139,125,16,15,175,248,3,251,139,217,193,233,2,243,165,139,203,131,225,3,243,164,139,74,16,64,59,193,124,209,91,139,66,8,133,192,15,132,248,0,0,0,51,192,141,73,0,139,74,8,138,76,8,2,139,117,24,136,12,48,139,74,8,138,76,8,1,139,117,24,136,76,48,1,139,74,8,138,12,8,139,117,24,136,76,48,2,139,74,8,138,76,8,3,139,117,24,136,76,48,3,139,74,8,138,76,8,6,139,117,24,136,76,48,4,139,74,8,138,76,8,5,139,117,24,136,76,48,5,139,74,8,138,76,8,4,139,117,24,136,76,48,6,139,74,8,138,76,8,7,139,117,24,136,76,48,7,139,74,8,138,76,8,10,139,117,24,136,76,48,8,139,74,8,138,76,8,9,139,117,24,136,76,48,9,139,74,8,138,76,8,8,139,117,24,136,76,48,10,139,74,8,138,76,8,11,139,117,24,136,76,48,11,139,74,8,138,76,8,14,139,117,24,136,76,48,12,139,74,8,138,76,8,13,139,117,24,136,76,48,13,139,74,8,138,76,8,12,139,117,24,136,76,48,14,139,74,8,138,76,8,15,139,117,24,136,76,48,15,131,192,16,61,0,4,0,0,15,140,20,255,255,255,95,94,93,131,196,8,195,51,192,177,255,139,85,24,136,4,130,139,85,24,136,68,130,1,139,85,24,136,68,130,2,139,85,24,136,76,130,3,64,61,0,1,0,0,124,221,95,94,93,131,196,8,195,104,112,209,54,0,106,2,199,68,36,12,1,0,0,0,232,107,53,2,0,137,68,36,16,141,68,36,12,80,232,173,196,255,255,131,196,12,93,131,196,8,195,104,12,0,0,128,199,68,36,8,1,0,0,0,232,67,53,2,0,141,76,36,8,81,137,68,36,16,232,133,196,255,255,131,196,8,93,131,196,8,195,144,101,84,30,0,1,86,30,0,43,86,30,0,0,2,2,2,2,2,2,2,1,2,2,2,2,2,2,2,1,2,2,2,2,2,2,2,1,204,204,204,204,204,204,204,139,13,72,150,117,0,131,236,8,83,86,139,116,36,24,139,6,138,84,8,17,87,51,219,51,255,132,210,116,46,104,240,209,54,0,106,2,199,68,36,20,1,0,0,0,232,206,52,2,0,141,84,36,20,82,137,68,36,28,232,16,196,255,255,131,196,12,95,94,51,192,91,131,196,8,195,246,70,34,2,117,18,106,2,106,0,86,232,228,149,255,255,131,196,12,187,1,0,0,0,246,70,35,96,116,22,246,70,34,8,117,16,106,2,86,232,72,148,255,255,131,196,8,191,1,0,0,0,139,76,36,24,139,65,12,131,248,32,117,11,81,232,222,250,255,255,131,196,4,235,55,131,248,8,117,13,81,139,214,232,28,253,255,255,131,196,4,235,37,104,184,209,54,0,106,2,199,68,36,20,1,0,0,0,232,67,52,2,0,137,68,36,24,141,68,36,20,80,232,133,195,255,255,131,196,12,131,255,1,117,9,86,232,87,147,255,255,131,196,4,131,251,1,117,9,86,232,41,147,255,255,131,196,4,95,94,184,1,0,0,0,91,131,196,8,195,204,204,204,204,204,204,204,204,204,204,131,236,8,86,37,0,15,0,0,51,246,61,0,4,0,0,127,63,116,51,61,0,1,0,0,116,34,61,0,2,0,0,116,17,61,0,3,0,0,117,61,184,240,75,30,0,94,131,196,8,195,184,128,75,30,0,94,131,196,8,195,184,176,75,30,0,94,131,196,8,195,184,112,76,30,0,94,131,196,8,195,61,0,5,0,0,116,76,61,0,6,0,0,116,59,61,0,10,0,0,116,42,104,13,0,0,128,199,68,36,8,1,0,0,0,232,136,51,2,0,137,68,36,12,141,68,36,8,80,232,202,194,255,255,131,196,8,139};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x001E51F0u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x001E51F0u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x001E51F0u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E51F0(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12)
{
    XB_COV(4659);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 56;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
L_1E51F0: ;
    /* 1E51F0: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1E51F3: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E51F7: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51FA: cmp eax, 0x1c */
    (void)lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51FD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E51FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E51FF: ja 0x1e53e0 */
    if (CC_A(fl)) goto L_1E53E0;
    /* 1E5205: movzx eax, byte ptr [eax + 0x1e541c] */
    eax = LFC8((eax + 0x1E541Cu));
    /* 1E520C: jmp dword ptr [eax*4 + 0x1e540c] */
    switch (eax) {
    case 0: goto L_1E5213;
    case 1: goto L_1E52F8;
    case 2: goto L_1E5371;
    case 3: goto L_1E53E0;
    default: goto Lret;
    }
L_1E5213: ;
    /* 1E5213: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5215: mov ah, byte ptr [esi + 0x23] */
    SET_HI8(eax, U8((esi + 0x23u), 0));
    /* 1E5218: test ah, 0x60 */
    (void)lf_logic(&fl, HI8(eax) & 0x60u, 0xFFu, 0x80u);
    /* 1E521B: je 0x1e5293 */
    if (CC_E(fl)) goto L_1E5293;
    /* 1E521D: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E5220: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1E5223: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5225: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5227: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E522B: jle 0x1e5403 */
    if (CC_LE(fl)) goto L_1E5403;
    /* 1E5231: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
L_1E5234: ;
    /* 1E5234: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 1E5237: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E523A: imul edi, ebx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E523D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1E5241: mov ebp, dword ptr [edx + 0x14] */
    ebp = U32((edx + 0x14u), 0);
    /* 1E5244: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5246: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1E5249: imul eax, ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E524C: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E524E: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5250: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5252: jle 0x1e5284 */
    if (CC_LE(fl)) goto L_1E5284;
L_1E5254: ;
    /* 1E5254: movzx edx, byte ptr [edi] */
    edx = U8((edi), 0);
    /* 1E5257: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E525B: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* 1E525E: mov edx, ecx */
    edx = ecx;
    /* 1E5260: shr edx, 0x18 */
    edx = lf_shr(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5263: mov byte ptr [eax + 3], dl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(edx));
    /* 1E5266: mov edx, ecx */
    edx = ecx;
    /* 1E5268: shr edx, 0x10 */
    edx = lf_shr(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E526B: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 1E526D: mov edx, ecx */
    edx = ecx;
    /* 1E526F: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5272: mov byte ptr [eax + 1], dl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 1E5275: mov byte ptr [eax + 2], cl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ecx));
    /* 1E5278: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E527B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E527E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E527F: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5280: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5282: jl 0x1e5254 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5254; }
L_1E5284: ;
    /* 1E5284: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E5287: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5288: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E528A: jl 0x1e5234 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5234; }
    /* 1E528C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E528D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E528E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E528F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5292: ret  */
    goto Lret;
L_1E5293: ;
    /* 1E5293: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1E5296: je 0x1e5403 */
    if (CC_E(fl)) goto L_1E5403;
    /* 1E529C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E529F: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52A3: jle 0x1e5403 */
    if (CC_LE(fl)) goto L_1E5403;
    /* 1E52A9: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E52AC: mov bl, 0xff */
    SET_LO8(ebx, 0xFFu);
    /* 1E52AE: mov edi, edi */
    edi = edi;
L_1E52B0: ;
    /* 1E52B0: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1E52B3: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E52B6: imul ecx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E52B9: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1E52BD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52BF: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1E52C2: imul eax, ebp */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E52C5: add eax, dword ptr [edi + 0x14] */
    eax = lf_add(&fl, eax, U32((edi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E52C8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52CA: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52CC: jle 0x1e52e9 */
    if (CC_LE(fl)) goto L_1E52E9;
    /* 1E52CE: mov edi, edi */
    edi = edi;
L_1E52D0: ;
    /* 1E52D0: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1E52D2: mov byte ptr [eax + 3], bl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 1E52D5: mov byte ptr [eax + 2], dl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 1E52D8: mov byte ptr [eax + 1], dl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 1E52DB: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 1E52DD: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E52E0: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52E3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E52E4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E52E5: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52E7: jl 0x1e52d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E52D0; }
L_1E52E9: ;
    /* 1E52E9: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E52EC: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E52ED: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52EF: jl 0x1e52b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E52B0; }
    /* 1E52F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E52F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E52F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E52F4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52F7: ret  */
    goto Lret;
L_1E52F8: ;
    /* 1E52F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E52FA: mov ah, byte ptr [esi + 0x23] */
    SET_HI8(eax, U8((esi + 0x23u), 0));
    /* 1E52FD: call 0x1e5130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E5130)(eax);
    /* 1E5302: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E5306: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E5309: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E530B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E530D: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E5311: jle 0x1e5403 */
    if (CC_LE(fl)) goto L_1E5403;
    /* 1E5317: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E531A: lea ebx, [ebx] */
    ebx = (ebx);
L_1E5320: ;
    /* 1E5320: mov ebx, dword ptr [esi + 0x18] */
    ebx = U32((esi + 0x18u), 0);
    /* 1E5323: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E5326: imul ebx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E5329: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E532B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1E532F: mov edi, dword ptr [edx + 0x10] */
    edi = U32((edx + 0x10u), 0);
    /* 1E5332: mov ebp, dword ptr [edx + 0x14] */
    ebp = U32((edx + 0x14u), 0);
    /* 1E5335: imul edi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E5338: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E533A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E533C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E533E: jle 0x1e535e */
    if (CC_LE(fl)) goto L_1E535E;
L_1E5340: ;
    /* 1E5340: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 1E5343: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5344: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5345: call dword ptr [esp + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x18u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E5349: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E534C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E534F: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5352: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5355: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5356: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5358: jl 0x1e5340 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5340; }
    /* 1E535A: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
L_1E535E: ;
    /* 1E535E: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1E5361: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5362: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5364: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E5368: jl 0x1e5320 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5320; }
    /* 1E536A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E536B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E536C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E536D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5370: ret  */
    goto Lret;
L_1E5371: ;
    /* 1E5371: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5373: mov ah, byte ptr [esi + 0x23] */
    SET_HI8(eax, U8((esi + 0x23u), 0));
    /* 1E5376: call 0x1e5130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E5130)(eax);
    /* 1E537B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E537F: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E5382: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5384: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5386: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E538A: jle 0x1e5403 */
    if (CC_LE(fl)) goto L_1E5403;
    /* 1E538C: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E538F: nop  */
L_1E5390: ;
    /* 1E5390: mov ebx, dword ptr [esi + 0x18] */
    ebx = U32((esi + 0x18u), 0);
    /* 1E5393: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E5396: imul ebx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E5399: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E539B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1E539F: mov edi, dword ptr [edx + 0x10] */
    edi = U32((edx + 0x10u), 0);
    /* 1E53A2: mov ebp, dword ptr [edx + 0x14] */
    ebp = U32((edx + 0x14u), 0);
    /* 1E53A5: imul edi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E53A8: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53AA: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53AE: jle 0x1e53cd */
    if (CC_LE(fl)) goto L_1E53CD;
L_1E53B0: ;
    /* 1E53B0: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1E53B2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E53B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E53B4: call dword ptr [esp + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x18u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E53B8: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E53BB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53BE: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53C1: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53C4: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E53C5: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53C7: jl 0x1e53b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E53B0; }
    /* 1E53C9: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
L_1E53CD: ;
    /* 1E53CD: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1E53D0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E53D1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53D3: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E53D7: jl 0x1e5390 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5390; }
    /* 1E53D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E53DA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E53DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E53DC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E53DF: ret  */
    goto Lret;
L_1E53E0: ;
    /* 1E53E0: push 0x8000000c */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Cu;
    /* 1E53E5: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1E53ED: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E53F2: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1E53F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E53F7: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1E53FB: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E5400: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E5403: ;
    /* 1E5403: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5404: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5405: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5406: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5409: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
