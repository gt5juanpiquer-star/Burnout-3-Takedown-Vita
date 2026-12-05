/* 0x00066E40 — elevado automáticamente de 1553 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000155F0(void);
extern void fn_0001E6D0(void);
extern void fn_0005EDE0(void);
extern void fn_00074B40(void);
extern void fn_000E2BE0(void);
extern void fn_001AEE40(void);
extern void fn_001AF060(void);
extern void fn_001B4600(void);

static const uint8_t lf_code[2577] = {139,68,36,4,131,236,36,131,232,3,83,85,86,87,139,241,15,132,79,5,0,0,131,232,2,15,133,232,5,0,0,139,68,36,64,131,248,73,15,135,219,5,0,0,15,182,128,104,116,6,0,255,36,133,84,116,6,0,138,29,70,12,85,0,139,21,180,5,85,0,51,201,132,219,15,148,193,106,2,141,76,9,2,81,82,104,48,164,85,0,232,161,220,0,0,95,94,93,91,131,196,36,194,16,0,161,56,164,85,0,163,144,63,70,0,184,96,3,85,0,232,35,189,7,0,137,68,36,24,161,168,35,77,0,139,120,8,133,255,199,68,36,64,0,0,0,0,139,116,36,64,137,84,36,28,137,124,36,20,126,117,139,80,4,137,84,36,56,139,74,4,51,192,133,201,137,76,36,16,126,75,139,26,131,195,16,141,155,0,0,0,0,139,107,4,51,246,133,237,126,39,139,11,131,193,52,139,255,139,57,139,87,8,59,84,36,24,117,9,139,87,12,59,84,36,28,116,54,70,131,193,64,59,245,124,228,139,76,36,16,64,131,195,24,59,193,124,200,139,124,36,20,139,84,36,56,139,76,36,64,65,131,194,8,59,207,137,76,36,64,137,84,36,56,124,148,235,4,139,68,36,64,139,13,168,35,77,0,139,81,4,139,76,36,64,139,20,202,141,4,64,139,124,194,16,193,230,6,3,247,139,238,137,45,200,63,70,0,139,77,56,51,192,133,201,126,38,51,201,141,164,36,0,0,0,0,139,85,52,3,209,137,20,133,220,63,70,0,139,45,200,63,70,0,139,85,56,64,131,193,32,59,194,124,227,139,53,220,63,70,0,139,6,163,152,63,70,0,139,78,4,137,13,156,63,70,0,139,86,8,137,21,240,63,70,0,139,70,12,163,244,63,70,0,160,70,12,85,0,132,192,15,133,166,2,0,0,232,250,125,255,255,139,24,139,112,4,139,72,8,139,64,12,139,211,11,214,137,76,36,24,137,68,36,28,117,47,104,126,64,65,148,104,15,140,200,203,187,48,117,86,0,199,5,236,62,70,0,9,0,0,0,199,5,224,62,70,0,0,0,0,0,232,217,213,20,0,139,240,233,148,2,0,0,11,200,15,133,219,0,0,0,51,201,129,254,136,69,22,150,137,13,224,62,70,0,184,1,0,0,0,137,69,8,139,21,200,63,70,0,137,26,139,21,200,63,70,0,137,114,4,119,89,114,8,129,251,0,0,0,48,119,79,129,251,0,0,0,48,117,8,129,254,136,69,22,150,116,56,129,251,0,0,0,145,117,8,129,254,120,143,55,92,116,28,129,251,0,0,0,79,117,71,129,254,178,150,7,121,117,63,199,5,236,62,70,0,5,0,0,0,235,81,199,5,236,62,70,0,2,0,0,0,235,69,163,236,62,70,0,235,62,129,251,0,0,0,208,117,8,129,254,159,93,161,184,116,36,129,251,0,0,0,254,117,8,129,254,148,184,89,185,116,8,137,13,236,62,70,0,235,22,199,5,236,62,70,0,4,0,0,0,235,10,199,5,236,62,70,0,3,0,0,0,104,126,64,65,148,104,15,140,200,203,187,48,117,86,0,232,246,212,20,0,139,240,233,177,1,0,0,86,83,141,124,36,40,232,68,127,20,0,139,76,36,36,139,84,36,32,81,82,141,124,36,52,232,49,127,20,0,131,196,16,141,68,36,32,232,5,125,20,0,129,254,136,69,22,150,199,69,8,2,0,0,0,139,13,200,63,70,0,137,1,139,13,200,63,70,0,137,81,4,119,94,114,8,129,251,0,0,0,48,119,84,129,251,0,0,0,48,117,8,129,254,136,69,22,150,116,56,129,251,0,0,0,145,117,8,129,254,120,143,55,92,116,28,129,251,0,0,0,79,117,76,129,254,178,150,7,121,117,68,199,5,236,62,70,0,5,0,0,0,235,90,199,5,236,62,70,0,2,0,0,0,235,78,199,5,236,62,70,0,1,0,0,0,235,66,129,251,0,0,0,208,117,8,129,254,159,93,161,184,116,40,129,251,0,0,0,254,117,8,129,254,148,184,89,185,116,12,199,5,236,62,70,0,0,0,0,0,235,22,199,5,236,62,70,0,4,0,0,0,235,10,199,5,236,62,70,0,3,0,0,0,104,126,64,65,148,104,15,140,200,203,187,48,117,86,0,163,48,63,70,0,137,21,52,63,70,0,199,5,224,62,70,0,0,0,0,0,232,220,211,20,0,139,240,57,53,52,117,86,0,15,132,21,2,0,0,139,21,48,117,86,0,106,0,86,139,203,255,82,16,161,64,117,86,0,133,192,139,13,52,117,86,0,137,53,52,117,86,0,116,23,133,246,243,15,16,64,32,243,15,17,5,68,117,86,0,116,6,139,64,32,137,70,16,139,21,48,117,86,0,106,0,81,185,48,117,86,0,255,82,20,95,94,93,91,131,196,36,194,16,0,161,60,117,86,0,199,5,224,62,70,0,1,0,0,0,139,8,139,80,4,139,241,11,242,116,31,129,249,151,94,173,197,117,8,129,250,54,64,65,148,116,115,139,72,16,139,80,20,131,192,16,139,241,11,242,117,225,51,246,57,53,52,117,86,0,15,132,121,1,0,0,161,48,117,86,0,106,0,185,48,117,86,0,86,255,80,16,161,64,117,86,0,133,192,139,13,52,117,86,0,137,53,52,117,86,0,116,23,133,246,243,15,16,64,32,243,15,17,5,68,117,86,0,116,6,139,80,32,137,86,16,161,48,117,86,0,106,0,81,185,48,117,86,0,255,80,20,95,94,93,91,131,196,36,194,16,0,139,112,8,129,198,48,117,86,0,235,147,104,192,63,65,148,104,113,248,176,53,104,48,117,86,0,51,255,232,91,212,250,255,95,94,93,91,131,196,36,194,16,0,139,13,52,164,85,0,137,78,24,139,21,56,164,85,0,139,13,180,31,65,0,137,21,144,63,70,0,139,70,28,163,128,211,68,0,51,192,59,200,116,10,162,229,31,65,0,163,180,31,65,0,104,214,63,65,148,104,217,2,110,239,104,48,117,86,0,191,1,0,0,0,232,5,212,250,255,95,94,93,91,131,196,36,194,16,0,139,29,124,211,68,0,141,75,8,184,144,254,76,0,232,56,226,250,255,139,108,36,64,129,253,80,118,86,0,117,47,138,29,70,12,85,0,139,13,144,63,70,0,51,192,132,219,15,148,192,106,2,141,68,0,2,80,81,104,48,164,85,0,232,87,215,0,0,95,94,93,91,131,196,36,194,16,0,129,253,144,119,86,0,139,61,144,63,70,0,117,17,139,195,232,200,114,251,255,132,192,117,6,106,0,106,1,235,42,129,253,104,118,86,0,117,30,139,86,28,59,21,128,211,68,0,116,11,51,255,137,126,24,137,61,144,63,70,0,139,70,24,106,2,80,235,4,106,0,106,0,87,104,48,164,85,0,232,249,214,0,0,95,94,93,91,131,196,36,194,16,0,141,73,0,169,110,6,0,122,110,6,0,47,115,6,0,79,115,6,0,71,116,6,0,0,4,1,2,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,3,204,204,204,204,204,204,204,204,204,204,204,204,204,204,81,139,68,36,8,131,232,3,137,12,36,116,23,131,232,2,117,82,139,68,36,16,131,232,2,117,73,232,80,0,0,0,89,194,16,0,184,96,117,74,0,232,226,254,250,255,132,192,116,38,87,104,167,63,65,148,104,151,167,170,55,104,48,117,86,0,51,255,199,5,176,62,70,0,3,0,0,0,232,141,210,250,255,95,89,194,16,0,86,190,96,164,85,0,232,93,237,0,0,94,89,194,16,0,204,204,204,204,204,204,204,204,160,12,65,70,0,132,192,116,44,160,61,150,85,0,132,192,116,35,87,104,167,63,65,148,104,151,167,170,55,104,48,117,86,0,51,255,199,5,176,62,70,0,3,0,0,0,232,61,210,250,255,95,195,83,86,104,64,64,65,148,104,176,242,116,62,187,48,117,86,0,232,133,208,20,0,139,240,57,53,52,117,86,0,116,73,161,48,117,86,0,106,0,86,139,203,255,80,16,161,64,117,86,0,133,192,139,13,52,117,86,0,137,53,52,117,86,0,116,23,133,246,243,15,16,64,32,243,15,17,5,68,117,86,0,116,6,139,80,32,137,86,16,161,48,117,86,0,106,0,81,185,48,117,86,0,255,80,20,94,91,195,204,204,204,204,204,204,204,204,204,204,204,204,204,204,204,131,124,36,4,4,117,45,139,13,60,87,77,0,131,200,255,59,200,116,32,57,5,68,87,77,0,117,24,87,104,230,62,65,148,104,120,206,102,238,104,48,117,86,0,51,255,232,141,209,250,255,95,194,16,0,204,204,204,204,204,204,204,204,204,139,193,139,76,36,4,131,233,3,116,92,73,116,41,73,117,93,139,72,88,131,233,0,116,18,73,117,82,139,16,199,68,36,4,5,0,0,0,139,200,255,98,4,139,76,36,12,232,76,0,0,0,194,16,0,139,13,60,87,77,0,131,200,255,59,200,116,42,57,5,68,87,77,0,117,34,87,104,230,62,65,148,104,120,206,102,238,104,48,117,86,0,51,255,232,29,209,250,255,95,194,16,0,199,64,88,0,0,0,0,194,16,0,204,204,204,204,204,204,204,204,204,204,204,204,204,204,204,85,139,236,131,228,248,81,83,131,193,250,131,249,71,86,87,15,135,68,1,0,0,15,182,137,32,120,6,0,255,36,141,4,120,6,0,50,192,191,204,229,74,0,232,112,228,20,0,198,5,72,241,74,0,0,198,5,61,191,115,0,1,198,5,45,34,65,0,0,95,94,91,139,229,93,195,106,3,184,128,165,115,0,232,248,108,18,0,104,238,132,61,148,104,233,1,33,176,104,48,117,86,0,51,255,232,146,208,250,255,95,94,91,139,229,93,195,190,56,64,70,0,198,5,226,123,86,0,0,232,26,169,255,255,104,167,63,65,148,104,151,167,170,55,104,48,117,86,0,51,255,232,100,208,250,255,131,61,120,87,77,0,5,199,5,16,70,77,0,161,76,81,200,199,5,20,70,77,0,9,62,65,148,15,133,157,0,0,0,199,5,52,87,77,0,200,67,77,0,199,5,116,87,77,0,6,0,0,0,95,94,91,139,229,93,195,141,120,24,199,64,88,1,0,0,0,185,16,0,0,0,190,96,229,74,0,106,1,187,172,175,85,0,243,165,232,70,180,1,0,95,94,91,139,229,93,195,199,64,88,1,0,0,0,141,120,24,185,16,0,0,0,190,96,229,74,0,106,1,184,16,186,85,0,243,165,232,237,186,1,0,95,94,91,139,229,93,195,161,48,87,77,0,133,192,116,39,139,136,184,1,0,0,133,201,116,29,139,17,255,146,144,0,0,0,131,248,6,117,16,161,48,87,77,0,139,136,184,1,0,0,232,22,249,251,255,95,94,91,139,229,93,195,141,73,0,196,118,6,0,236,118,6,0,21,119,6,0,202,119,6,0,120,119,6,0,161,119,6,0,250,119,6,0,0,6,6,1,6,2,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x00066E40u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x00066E40u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x00066E40u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00066E40(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16)
{
    XB_COV(1752);
    { extern void boot_log(const char *, ...); static unsigned nq; if (a_s0 != 4 || nq++ < 3) boot_log("PAGFN 66E40-estado5676D8 ecx=%X s0=%X s1=%X s2=%X s3=%X [557E24=%X]", ecx, a_s0, a_s1, a_s2, a_s3, U32(0x557E24u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 368 - 72;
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
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
L_66E40: ;
    /* 66E40: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 66E44: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 66E47: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 66E4A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66E4B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66E4C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66E4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66E4E: mov esi, ecx */
    esi = ecx;
    /* 66E50: je 0x673a5 */
    if (CC_E(fl)) goto L_673A5;
    /* 66E56: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66E59: jne 0x67447 */
    if (CC_NE(fl)) goto L_67447;
    /* 66E5F: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 66E63: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 66E66: ja 0x67447 */
    if (CC_A(fl)) goto L_67447;
    /* 66E6C: movzx eax, byte ptr [eax + 0x67468] */
    eax = LFC8((eax + 0x67468u));
    /* 66E73: jmp dword ptr [eax*4 + 0x67454] */
    switch (eax) {
    case 0: goto L_66EA9;
    case 1: goto L_66E7A;
    case 2: goto L_6732F;
    case 3: goto L_6734F;
    case 4: goto L_67447;
    default: goto Lret;
    }
L_66E7A: ;
    /* 66E7A: mov bl, byte ptr [0x550c46] */
    SET_LO8(ebx, U8(0x00550C46u, 0));
    /* 66E80: mov edx, dword ptr [0x5505b4] */
    edx = U32(0x005505B4u, 0);
    /* 66E86: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66E88: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 66E8A: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 66E8D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 66E8F: lea ecx, [ecx + ecx + 2] */
    ecx = (ecx + ecx + 0x2u);
    /* 66E93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66E94: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66E95: push 0x55a430 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A430u;
    /* 66E9A: call 0x74b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00074B40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
    /* 66E9F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66EA0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66EA1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 66EA2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 66EA3: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 66EA6: ret 0x10 */
    goto Lret;
L_66EA9: ;
    { extern void boot_log(const char *, ...); boot_log("66E40 en L_66EA9  eax=%X edx=%X ecx=%X esi=%X edi=%X", eax, edx, ecx, esi, edi); }
    /* 66EA9: mov eax, dword ptr [0x55a438] */
    eax = U32(0x0055A438u, 0);
    /* 66EAE: mov dword ptr [0x463f90], eax */
    U32(0x00463F90u, 0) = (uint32_t)(eax);
    /* 66EB3: mov eax, 0x550360 */
    eax = 0x550360u;
    /* 66EB8: call 0xe2be0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_000E2BE0)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 66EBD: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 66EC1: mov eax, dword ptr [0x4d23a8] */
    eax = U32(0x004D23A8u, 0);
    /* 66EC6: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 66EC9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 66ECB: mov dword ptr [esp + 0x40], 0 */
    P_U32((esp + 0x40u), 0) = (uint32_t)(0x0u);
    /* 66ED3: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* 66ED7: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 66EDB: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 66EDF: jle 0x66f56 */
    if (CC_LE(fl)) goto L_66F56;
    /* 66EE1: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 66EE4: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
L_66EE8: ;
    /* 66EE8: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 66EEB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 66EED: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66EEF: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 66EF3: jle 0x66f40 */
    if (CC_LE(fl)) goto L_66F40;
    /* 66EF5: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 66EF7: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 66EFA: lea ebx, [ebx] */
    ebx = (ebx);
L_66F00: ;
    /* 66F00: mov ebp, dword ptr [ebx + 4] */
    ebp = U32((ebx + 0x4u), 0);
    /* 66F03: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 66F05: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 66F07: jle 0x66f30 */
    if (CC_LE(fl)) goto L_66F30;
    /* 66F09: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 66F0B: add ecx, 0x34 */
    ecx = lf_add(&fl, ecx, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 66F0E: mov edi, edi */
    edi = edi;
L_66F10: ;
    /* 66F10: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 66F12: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 66F15: cmp edx, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 66F19: jne 0x66f24 */
    if (CC_NE(fl)) goto L_66F24;
    /* 66F1B: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 66F1E: cmp edx, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 66F22: je 0x66f5a */
    if (CC_E(fl)) goto L_66F5A;
L_66F24: ;
    /* 66F24: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66F25: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 66F28: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 66F2A: jl 0x66f10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_66F10; }
    /* 66F2C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_66F30: ;
    /* 66F30: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66F31: add ebx, 0x18 */
    ebx = lf_add(&fl, ebx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 66F34: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66F36: jl 0x66f00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_66F00; }
    /* 66F38: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 66F3C: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
L_66F40: ;
    /* 66F40: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 66F44: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66F45: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 66F48: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 66F4A: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 66F4E: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 66F52: jl 0x66ee8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_66EE8; }
    /* 66F54: jmp 0x66f5a */
    goto L_66F5A;
L_66F56: ;
    { extern void boot_log(const char *, ...); boot_log("66E40 en L_66F56  eax=%X edx=%X ecx=%X esi=%X edi=%X", eax, edx, ecx, esi, edi); }
    /* 66F56: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
L_66F5A: ;
    { extern void boot_log(const char *, ...); boot_log("66E40 en L_66F5A  eax=%X edx=%X ecx=%X esi=%X edi=%X", eax, edx, ecx, esi, edi); }
    /* 66F5A: mov ecx, dword ptr [0x4d23a8] */
    ecx = U32(0x004D23A8u, 0);
    /* 66F60: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 66F63: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 66F67: mov edx, dword ptr [edx + ecx*8] */
    edx = U32((edx + ecx * 8), 0);
    /* 66F6A: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 66F6D: mov edi, dword ptr [edx + eax*8 + 0x10] */
    edi = U32((edx + eax * 8 + 0x10u), 0);
    /* 66F71: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 66F74: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 66F76: mov ebp, esi */
    ebp = esi;
    /* 66F78: mov dword ptr [0x463fc8], ebp */
    U32(0x00463FC8u, 0) = (uint32_t)(ebp);
    /* 66F7E: mov ecx, dword ptr [ebp + 0x38] */
    ecx = U32((ebp + 0x38u), 0);
    /* 66F81: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 66F83: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66F85: jle 0x66fad */
    if (CC_LE(fl)) goto L_66FAD;
    /* 66F87: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66F89: lea esp, [esp] */
    esp = (esp);
L_66F90: ;
    /* 66F90: mov edx, dword ptr [ebp + 0x34] */
    edx = U32((ebp + 0x34u), 0);
    /* 66F93: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66F95: mov dword ptr [eax*4 + 0x463fdc], edx */
    U32((eax * 4 + 0x463FDCu), 0) = (uint32_t)(edx);
    /* 66F9C: mov ebp, dword ptr [0x463fc8] */
    ebp = U32(0x00463FC8u, 0);
    /* 66FA2: mov edx, dword ptr [ebp + 0x38] */
    edx = U32((ebp + 0x38u), 0);
    /* 66FA5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66FA6: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 66FA9: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 66FAB: jl 0x66f90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_66F90; }
L_66FAD: ;
    { extern void boot_log(const char *, ...); boot_log("66E40 en L_66FAD  eax=%X edx=%X ecx=%X esi=%X edi=%X", eax, edx, ecx, esi, edi); }
    /* 66FAD: mov esi, dword ptr [0x463fdc] */
    esi = U32(0x00463FDCu, 0);
    /* 66FB3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 66FB5: mov dword ptr [0x463f98], eax */
    U32(0x00463F98u, 0) = (uint32_t)(eax);
    /* 66FBA: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 66FBD: mov dword ptr [0x463f9c], ecx */
    U32(0x00463F9Cu, 0) = (uint32_t)(ecx);
    /* 66FC3: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 66FC6: mov dword ptr [0x463ff0], edx */
    U32(0x00463FF0u, 0) = (uint32_t)(edx);
    /* 66FCC: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 66FCF: mov dword ptr [0x463ff4], eax */
    U32(0x00463FF4u, 0) = (uint32_t)(eax);
    /* 66FD4: mov al, byte ptr [0x550c46] */
    SET_LO8(eax, U8(0x00550C46u, 0));
    /* 66FD9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 66FDB: jne 0x67287 */
    if (CC_NE(fl)) goto L_67287;
    /* 66FE1: call 0x5ede0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0005EDE0)(esi);
    /* 66FE6: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 66FE8: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 66FEB: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 66FEE: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 66FF1: mov edx, ebx */
    edx = ebx;
    /* 66FF3: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 66FF5: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 66FF9: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 66FFD: jne 0x6702e */
    if (CC_NE(fl)) goto L_6702E;
    /* 66FFF: push 0x9441407e */
    esp -= 4;
    P_U32(esp, 0) = 0x9441407Eu;
    /* 67004: push 0xcbc88c0f */
    esp -= 4;
    P_U32(esp, 0) = 0xCBC88C0Fu;
    /* 67009: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 6700E: mov dword ptr [0x463eec], 9 */
    U32(0x00463EECu, 0) = (uint32_t)(0x9u);
    /* 67018: mov dword ptr [0x463ee0], 0 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x0u);
    /* 67022: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 67027: mov esi, eax */
    esi = eax;
    /* 67029: jmp 0x672c2 */
    goto L_672C2;
L_6702E: ;
    { extern void boot_log(const char *, ...); boot_log("66E40 en L_6702E  eax=%X edx=%X ecx=%X esi=%X edi=%X", eax, edx, ecx, esi, edi); }
    /* 6702E: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 67030: jne 0x67111 */
    if (CC_NE(fl)) goto L_67111;
    /* 67036: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 67038: cmp esi, 0x96164588 */
    (void)lf_sub(&fl, esi, 0x96164588u, 0xFFFFFFFFu, 0x80000000u);
    /* 6703E: mov dword ptr [0x463ee0], ecx */
    U32(0x00463EE0u, 0) = (uint32_t)(ecx);
    /* 67044: mov eax, 1 */
    eax = 0x1u;
    /* 67049: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 6704C: mov edx, dword ptr [0x463fc8] */
    edx = U32(0x00463FC8u, 0);
    /* 67052: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 67054: mov edx, dword ptr [0x463fc8] */
    edx = U32(0x00463FC8u, 0);
    /* 6705A: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 6705D: ja 0x670b8 */
    if (CC_A(fl)) goto L_670B8;
    /* 6705F: jb 0x67069 */
    if (CC_B(fl)) goto L_67069;
    /* 67061: cmp ebx, 0x30000000 */
    (void)lf_sub(&fl, ebx, 0x30000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 67067: ja 0x670b8 */
    if (CC_A(fl)) goto L_670B8;
L_67069: ;
    /* 67069: cmp ebx, 0x30000000 */
    (void)lf_sub(&fl, ebx, 0x30000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 6706F: jne 0x67079 */
    if (CC_NE(fl)) goto L_67079;
    /* 67071: cmp esi, 0x96164588 */
    (void)lf_sub(&fl, esi, 0x96164588u, 0xFFFFFFFFu, 0x80000000u);
    /* 67077: je 0x670b1 */
    if (CC_E(fl)) goto L_670B1;
L_67079: ;
    /* 67079: cmp ebx, 0x91000000 */
    (void)lf_sub(&fl, ebx, 0x91000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 6707F: jne 0x67089 */
    if (CC_NE(fl)) goto L_67089;
    /* 67081: cmp esi, 0x5c378f78 */
    (void)lf_sub(&fl, esi, 0x5C378F78u, 0xFFFFFFFFu, 0x80000000u);
    /* 67087: je 0x670a5 */
    if (CC_E(fl)) goto L_670A5;
L_67089: ;
    /* 67089: cmp ebx, 0x4f000000 */
    (void)lf_sub(&fl, ebx, 0x4F000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 6708F: jne 0x670d8 */
    if (CC_NE(fl)) goto L_670D8;
    /* 67091: cmp esi, 0x790796b2 */
    (void)lf_sub(&fl, esi, 0x790796B2u, 0xFFFFFFFFu, 0x80000000u);
    /* 67097: jne 0x670d8 */
    if (CC_NE(fl)) goto L_670D8;
    /* 67099: mov dword ptr [0x463eec], 5 */
    U32(0x00463EECu, 0) = (uint32_t)(0x5u);
    /* 670A3: jmp 0x670f6 */
    goto L_670F6;
L_670A5: ;
    /* 670A5: mov dword ptr [0x463eec], 2 */
    U32(0x00463EECu, 0) = (uint32_t)(0x2u);
    /* 670AF: jmp 0x670f6 */
    goto L_670F6;
L_670B1: ;
    /* 670B1: mov dword ptr [0x463eec], eax */
    U32(0x00463EECu, 0) = (uint32_t)(eax);
    /* 670B6: jmp 0x670f6 */
    goto L_670F6;
L_670B8: ;
    /* 670B8: cmp ebx, 0xd0000000 */
    (void)lf_sub(&fl, ebx, 0xD0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 670BE: jne 0x670c8 */
    if (CC_NE(fl)) goto L_670C8;
    /* 670C0: cmp esi, 0xb8a15d9f */
    (void)lf_sub(&fl, esi, 0xB8A15D9Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 670C6: je 0x670ec */
    if (CC_E(fl)) goto L_670EC;
L_670C8: ;
    /* 670C8: cmp ebx, 0xfe000000 */
    (void)lf_sub(&fl, ebx, 0xFE000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 670CE: jne 0x670d8 */
    if (CC_NE(fl)) goto L_670D8;
    /* 670D0: cmp esi, 0xb959b894 */
    (void)lf_sub(&fl, esi, 0xB959B894u, 0xFFFFFFFFu, 0x80000000u);
    /* 670D6: je 0x670e0 */
    if (CC_E(fl)) goto L_670E0;
L_670D8: ;
    /* 670D8: mov dword ptr [0x463eec], ecx */
    U32(0x00463EECu, 0) = (uint32_t)(ecx);
    /* 670DE: jmp 0x670f6 */
    goto L_670F6;
L_670E0: ;
    /* 670E0: mov dword ptr [0x463eec], 4 */
    U32(0x00463EECu, 0) = (uint32_t)(0x4u);
    /* 670EA: jmp 0x670f6 */
    goto L_670F6;
L_670EC: ;
    /* 670EC: mov dword ptr [0x463eec], 3 */
    U32(0x00463EECu, 0) = (uint32_t)(0x3u);
L_670F6: ;
    /* 670F6: push 0x9441407e */
    esp -= 4;
    P_U32(esp, 0) = 0x9441407Eu;
    /* 670FB: push 0xcbc88c0f */
    esp -= 4;
    P_U32(esp, 0) = 0xCBC88C0Fu;
    /* 67100: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 67105: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6710A: mov esi, eax */
    esi = eax;
    /* 6710C: jmp 0x672c2 */
    goto L_672C2;
L_67111: ;
    /* 67111: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67112: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67113: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 67117: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 6711C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 67120: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 67124: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67125: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67126: lea edi, [esp + 0x34] */
    edi = (esp + 0x34u);
    /* 6712A: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 6712F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 67132: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 67136: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6713B: cmp esi, 0x96164588 */
    (void)lf_sub(&fl, esi, 0x96164588u, 0xFFFFFFFFu, 0x80000000u);
    /* 67141: mov dword ptr [ebp + 8], 2 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x2u);
    /* 67148: mov ecx, dword ptr [0x463fc8] */
    ecx = U32(0x00463FC8u, 0);
    /* 6714E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 67150: mov ecx, dword ptr [0x463fc8] */
    ecx = U32(0x00463FC8u, 0);
    /* 67156: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 67159: ja 0x671b9 */
    if (CC_A(fl)) goto L_671B9;
    /* 6715B: jb 0x67165 */
    if (CC_B(fl)) goto L_67165;
    /* 6715D: cmp ebx, 0x30000000 */
    (void)lf_sub(&fl, ebx, 0x30000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 67163: ja 0x671b9 */
    if (CC_A(fl)) goto L_671B9;
L_67165: ;
    /* 67165: cmp ebx, 0x30000000 */
    (void)lf_sub(&fl, ebx, 0x30000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 6716B: jne 0x67175 */
    if (CC_NE(fl)) goto L_67175;
    /* 6716D: cmp esi, 0x96164588 */
    (void)lf_sub(&fl, esi, 0x96164588u, 0xFFFFFFFFu, 0x80000000u);
    /* 67173: je 0x671ad */
    if (CC_E(fl)) goto L_671AD;
L_67175: ;
    /* 67175: cmp ebx, 0x91000000 */
    (void)lf_sub(&fl, ebx, 0x91000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 6717B: jne 0x67185 */
    if (CC_NE(fl)) goto L_67185;
    /* 6717D: cmp esi, 0x5c378f78 */
    (void)lf_sub(&fl, esi, 0x5C378F78u, 0xFFFFFFFFu, 0x80000000u);
    /* 67183: je 0x671a1 */
    if (CC_E(fl)) goto L_671A1;
L_67185: ;
    /* 67185: cmp ebx, 0x4f000000 */
    (void)lf_sub(&fl, ebx, 0x4F000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 6718B: jne 0x671d9 */
    if (CC_NE(fl)) goto L_671D9;
    /* 6718D: cmp esi, 0x790796b2 */
    (void)lf_sub(&fl, esi, 0x790796B2u, 0xFFFFFFFFu, 0x80000000u);
    /* 67193: jne 0x671d9 */
    if (CC_NE(fl)) goto L_671D9;
    /* 67195: mov dword ptr [0x463eec], 5 */
    U32(0x00463EECu, 0) = (uint32_t)(0x5u);
    /* 6719F: jmp 0x671fb */
    goto L_671FB;
L_671A1: ;
    /* 671A1: mov dword ptr [0x463eec], 2 */
    U32(0x00463EECu, 0) = (uint32_t)(0x2u);
    /* 671AB: jmp 0x671fb */
    goto L_671FB;
L_671AD: ;
    /* 671AD: mov dword ptr [0x463eec], 1 */
    U32(0x00463EECu, 0) = (uint32_t)(0x1u);
    /* 671B7: jmp 0x671fb */
    goto L_671FB;
L_671B9: ;
    /* 671B9: cmp ebx, 0xd0000000 */
    (void)lf_sub(&fl, ebx, 0xD0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 671BF: jne 0x671c9 */
    if (CC_NE(fl)) goto L_671C9;
    /* 671C1: cmp esi, 0xb8a15d9f */
    (void)lf_sub(&fl, esi, 0xB8A15D9Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 671C7: je 0x671f1 */
    if (CC_E(fl)) goto L_671F1;
L_671C9: ;
    /* 671C9: cmp ebx, 0xfe000000 */
    (void)lf_sub(&fl, ebx, 0xFE000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 671CF: jne 0x671d9 */
    if (CC_NE(fl)) goto L_671D9;
    /* 671D1: cmp esi, 0xb959b894 */
    (void)lf_sub(&fl, esi, 0xB959B894u, 0xFFFFFFFFu, 0x80000000u);
    /* 671D7: je 0x671e5 */
    if (CC_E(fl)) goto L_671E5;
L_671D9: ;
    /* 671D9: mov dword ptr [0x463eec], 0 */
    U32(0x00463EECu, 0) = (uint32_t)(0x0u);
    /* 671E3: jmp 0x671fb */
    goto L_671FB;
L_671E5: ;
    /* 671E5: mov dword ptr [0x463eec], 4 */
    U32(0x00463EECu, 0) = (uint32_t)(0x4u);
    /* 671EF: jmp 0x671fb */
    goto L_671FB;
L_671F1: ;
    /* 671F1: mov dword ptr [0x463eec], 3 */
    U32(0x00463EECu, 0) = (uint32_t)(0x3u);
L_671FB: ;
    /* 671FB: push 0x9441407e */
    esp -= 4;
    P_U32(esp, 0) = 0x9441407Eu;
    /* 67200: push 0xcbc88c0f */
    esp -= 4;
    P_U32(esp, 0) = 0xCBC88C0Fu;
    /* 67205: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 6720A: mov dword ptr [0x463f30], eax */
    U32(0x00463F30u, 0) = (uint32_t)(eax);
    /* 6720F: mov dword ptr [0x463f34], edx */
    U32(0x00463F34u, 0) = (uint32_t)(edx);
    /* 67215: mov dword ptr [0x463ee0], 0 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x0u);
    /* 6721F: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 67224: mov esi, eax */
    esi = eax;
    /* 67226: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6722C: je 0x67447 */
    if (CC_E(fl)) goto L_67447;
    /* 67232: mov edx, dword ptr [0x567530] */
    edx = U32(0x00567530u, 0);
    /* 67238: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6723A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6723B: mov ecx, ebx */
    ecx = ebx;
    /* 6723D: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 67240: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 67245: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 67247: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 6724D: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 67253: je 0x6726c */
    if (CC_E(fl)) goto L_6726C;
    /* 67255: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 67257: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6725C: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 67264: je 0x6726c */
    if (CC_E(fl)) goto L_6726C;
    /* 67266: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 67269: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
L_6726C: ;
    /* 6726C: mov edx, dword ptr [0x567530] */
    edx = U32(0x00567530u, 0);
    /* 67272: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 67274: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67275: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 6727A: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 6727D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6727E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6727F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 67280: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67281: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 67284: ret 0x10 */
    goto Lret;
L_67287: ;
    { extern void boot_log(const char *, ...); boot_log("66E40 en L_67287  eax=%X edx=%X ecx=%X esi=%X edi=%X", eax, edx, ecx, esi, edi); }
    /* 67287: mov eax, dword ptr [0x56753c] */
    eax = U32(0x0056753Cu, 0);
    /* 6728C: mov dword ptr [0x463ee0], 1 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x1u);
    /* 67296: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 67298: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 6729B: mov esi, ecx */
    esi = ecx;
    /* 6729D: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6729F: je 0x672c0 */
    if (CC_E(fl)) goto L_672C0;
L_672A1: ;
    /* 672A1: cmp ecx, 0xc5ad5e97 */
    (void)lf_sub(&fl, ecx, 0xC5AD5E97u, 0xFFFFFFFFu, 0x80000000u);
    /* 672A7: jne 0x672b1 */
    if (CC_NE(fl)) goto L_672B1;
    /* 672A9: cmp edx, 0x94414036 */
    (void)lf_sub(&fl, edx, 0x94414036u, 0xFFFFFFFFu, 0x80000000u);
    /* 672AF: je 0x67324 */
    if (CC_E(fl)) goto L_67324;
L_672B1: ;
    /* 672B1: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 672B4: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 672B7: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 672BA: mov esi, ecx */
    esi = ecx;
    /* 672BC: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 672BE: jne 0x672a1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_672A1; }
L_672C0: ;
    /* 672C0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_672C2: ;
    { extern void boot_log(const char *, ...); boot_log("66E40 L_672C2 esi=%X actual=%X", esi, U32(0x567534u, 0)); }
    /* 672C2: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 672C8: je 0x67447 */
    if (CC_E(fl)) goto L_67447;
    /* 672CE: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 672D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 672D5: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 672DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 672DB: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 672DE: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 672E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 672E5: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 672EB: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 672F1: je 0x6730a */
    if (CC_E(fl)) goto L_6730A;
    /* 672F3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 672F5: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 672FA: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 67302: je 0x6730a */
    if (CC_E(fl)) goto L_6730A;
    /* 67304: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 67307: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_6730A: ;
    /* 6730A: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 6730F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 67311: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67312: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 67317: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 6731A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6731B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6731C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6731D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6731E: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 67321: ret 0x10 */
    goto Lret;
L_67324: ;
    /* 67324: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 67327: add esi, 0x567530 */
    esi = lf_add(&fl, esi, 0x567530u, 0xFFFFFFFFu, 0x80000000u);
    /* 6732D: jmp 0x672c2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_672C2; }
L_6732F: ;
    /* 6732F: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 67334: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 67339: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6733E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67340: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67345: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67346: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 67347: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 67348: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67349: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6734C: ret 0x10 */
    goto Lret;
L_6734F: ;
    /* 6734F: mov ecx, dword ptr [0x55a434] */
    ecx = U32(0x0055A434u, 0);
    /* 67355: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 67358: mov edx, dword ptr [0x55a438] */
    edx = U32(0x0055A438u, 0);
    /* 6735E: mov ecx, dword ptr [0x411fb4] */
    ecx = U32(0x00411FB4u, 0);
    /* 67364: mov dword ptr [0x463f90], edx */
    U32(0x00463F90u, 0) = (uint32_t)(edx);
    /* 6736A: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 6736D: mov dword ptr [0x44d380], eax */
    U32(0x0044D380u, 0) = (uint32_t)(eax);
    /* 67372: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 67374: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 67376: je 0x67382 */
    if (CC_E(fl)) goto L_67382;
    /* 67378: mov byte ptr [0x411fe5], al */
    U8(0x00411FE5u, 0) = (uint8_t)(LO8(eax));
    /* 6737D: mov dword ptr [0x411fb4], eax */
    U32(0x00411FB4u, 0) = (uint32_t)(eax);
L_67382: ;
    /* 67382: push 0x94413fd6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FD6u;
    /* 67387: push 0xef6e02d9 */
    esp -= 4;
    P_U32(esp, 0) = 0xEF6E02D9u;
    /* 6738C: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67391: mov edi, 1 */
    edi = 0x1u;
    /* 67396: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6739B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6739C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6739D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6739E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6739F: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 673A2: ret 0x10 */
    goto Lret;
L_673A5: ;
    /* 673A5: mov ebx, dword ptr [0x44d37c] */
    ebx = U32(0x0044D37Cu, 0);
    /* 673AB: lea ecx, [ebx + 8] */
    ecx = (ebx + 0x8u);
    /* 673AE: mov eax, 0x4cfe90 */
    eax = 0x4CFE90u;
    /* 673B3: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 673B8: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 673BC: cmp ebp, 0x567650 */
    (void)lf_sub(&fl, ebp, 0x567650u, 0xFFFFFFFFu, 0x80000000u);
    /* 673C2: jne 0x673f3 */
    if (CC_NE(fl)) goto L_673F3;
    /* 673C4: mov bl, byte ptr [0x550c46] */
    SET_LO8(ebx, U8(0x00550C46u, 0));
    /* 673CA: mov ecx, dword ptr [0x463f90] */
    ecx = U32(0x00463F90u, 0);
    /* 673D0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 673D2: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 673D4: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 673D7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 673D9: lea eax, [eax + eax + 2] */
    eax = (eax + eax + 0x2u);
    /* 673DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 673DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 673DF: push 0x55a430 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A430u;
    /* 673E4: call 0x74b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00074B40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
    /* 673E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 673EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 673EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 673EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 673ED: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 673F0: ret 0x10 */
    goto Lret;
L_673F3: ;
    /* 673F3: cmp ebp, 0x567790 */
    (void)lf_sub(&fl, ebp, 0x567790u, 0xFFFFFFFFu, 0x80000000u);
    /* 673F9: mov edi, dword ptr [0x463f90] */
    edi = U32(0x00463F90u, 0);
    /* 673FF: jne 0x67412 */
    if (CC_NE(fl)) goto L_67412;
    /* 67401: mov eax, ebx */
    eax = ebx;
    /* 67403: call 0x1e6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E6D0)(eax, edi);
    /* 67408: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6740A: jne 0x67412 */
    if (CC_NE(fl)) goto L_67412;
    /* 6740C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6740E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 67410: jmp 0x6743c */
    goto L_6743C;
L_67412: ;
    /* 67412: cmp ebp, 0x567668 */
    (void)lf_sub(&fl, ebp, 0x567668u, 0xFFFFFFFFu, 0x80000000u);
    /* 67418: jne 0x67438 */
    if (CC_NE(fl)) goto L_67438;
    /* 6741A: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 6741D: cmp edx, dword ptr [0x44d380] */
    (void)lf_sub(&fl, edx, U32(0x0044D380u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 67423: je 0x67430 */
    if (CC_E(fl)) goto L_67430;
    /* 67425: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67427: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 6742A: mov dword ptr [0x463f90], edi */
    U32(0x00463F90u, 0) = (uint32_t)(edi);
L_67430: ;
    /* 67430: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 67433: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 67435: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67436: jmp 0x6743c */
    goto L_6743C;
L_67438: ;
    /* 67438: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6743A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_6743C: ;
    /* 6743C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6743D: push 0x55a430 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A430u;
    /* 67442: call 0x74b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00074B40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
L_67447: ;
    /* 67447: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67448: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 67449: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6744A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6744B: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6744E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
