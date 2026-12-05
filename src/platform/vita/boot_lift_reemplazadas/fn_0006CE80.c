/* 0x0006CE80 — elevado automáticamente de 2071 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0008DF90(void);
extern void fn_0008EBC0(void);
extern void fn_0008F1B0(void);
extern void fn_0008F370(void);
extern void fn_00090F40(void);
extern void fn_000911A0(void);
extern void fn_000912B0(void);
extern void fn_00092200(void);
extern void fn_00092430(void);

static const uint8_t lf_code[3095] = {85,139,236,131,228,248,81,139,69,8,83,186,3,0,0,0,43,194,86,87,15,132,162,1,0,0,131,232,2,15,133,235,3,0,0,139,69,16,72,131,248,33,15,135,222,3,0,0,15,182,128,180,210,6,0,255,36,133,152,210,6,0,139,129,244,0,0,0,59,194,15,135,194,3,0,0,255,36,133,216,210,6,0,104,16,71,86,0,199,129,244,0,0,0,1,0,0,0,232,137,36,2,0,95,94,91,139,229,93,194,16,0,137,145,244,0,0,0,95,94,91,139,229,93,194,16,0,141,65,36,190,120,123,86,0,43,240,198,129,240,0,0,0,1,51,219,138,16,136,20,6,64,58,211,117,246,141,65,68,186,170,123,86,0,43,208,138,8,136,12,2,64,58,203,117,246,104,24,64,65,148,104,210,107,80,248,104,48,117,86,0,51,255,232,90,120,250,255,95,94,91,139,229,93,194,16,0,139,129,244,0,0,0,51,219,43,195,116,213,72,116,7,72,15,133,41,3,0,0,83,104,68,70,86,0,137,153,244,0,0,0,232,26,16,2,0,95,94,91,139,229,93,194,16,0,106,0,106,1,187,248,71,86,0,199,129,244,0,0,0,2,0,0,0,232,25,67,2,0,95,94,91,139,229,93,194,16,0,139,137,244,0,0,0,131,233,0,116,48,73,116,26,73,15,133,217,2,0,0,187,248,71,86,0,232,65,82,2,0,95,94,91,139,229,93,194,16,0,184,16,71,86,0,232,110,63,2,0,95,94,91,139,229,93,194,16,0,184,68,70,86,0,232,219,27,2,0,95,94,91,139,229,93,194,16,0,139,137,244,0,0,0,131,233,0,116,48,73,116,26,73,15,133,139,2,0,0,184,248,71,86,0,232,35,84,2,0,95,94,91,139,229,93,194,16,0,184,16,71,86,0,232,128,65,2,0,95,94,91,139,229,93,194,16,0,184,68,70,86,0,232,125,33,2,0,95,94,91,139,229,93,194,16,0,161,124,189,69,0,51,219,131,248,11,137,153,244,0,0,0,136,153,240,0,0,0,136,89,36,136,89,68,136,89,100,15,135,202,1,0,0,255,36,133,232,210,6,0,102,161,248,197,58,0,141,145,228,0,0,0,102,137,2,160,250,197,58,0,233,190,1,0,0,102,161,236,197,58,0,141,145,228,0,0,0,102,137,2,160,238,197,58,0,136,66,2,102,161,232,197,58,0,141,145,231,0,0,0,102,137,2,160,234,197,58,0,233,165,1,0,0,102,161,228,197,58,0,141,145,228,0,0,0,102,137,2,160,230,197,58,0,136,66,2,102,161,228,197,58,0,141,145,231,0,0,0,102,137,2,160,230,197,58,0,233,117,1,0,0,102,161,224,197,58,0,141,145,228,0,0,0,102,137,2,160,226,197,58,0,136,66,2,102,161,224,197,58,0,141,145,231,0,0,0,102,137,2,160,226,197,58,0,233,69,1,0,0,102,161,220,197,58,0,141,145,228,0,0,0,102,137,2,160,222,197,58,0,136,66,2,102,161,220,197,58,0,141,145,231,0,0,0,102,137,2,160,222,197,58,0,233,21,1,0,0,102,161,216,197,58,0,141,145,228,0,0,0,102,137,2,160,218,197,58,0,136,66,2,102,161,216,197,58,0,141,145,231,0,0,0,102,137,2,160,218,197,58,0,233,229,0,0,0,102,161,212,197,58,0,141,145,228,0,0,0,102,137,2,160,214,197,58,0,136,66,2,102,161,208,197,58,0,141,145,231,0,0,0,102,137,2,160,210,197,58,0,233,181,0,0,0,102,161,204,197,58,0,141,145,228,0,0,0,102,137,2,160,206,197,58,0,136,66,2,102,161,204,197,58,0,141,145,231,0,0,0,102,137,2,160,206,197,58,0,233,133,0,0,0,102,161,200,197,58,0,141,145,228,0,0,0,102,137,2,160,202,197,58,0,136,66,2,102,161,200,197,58,0,141,145,231,0,0,0,102,137,2,160,202,197,58,0,235,88,102,161,196,197,58,0,141,145,228,0,0,0,102,137,2,160,198,197,58,0,136,66,2,102,161,196,197,58,0,141,145,231,0,0,0,102,137,2,160,198,197,58,0,235,43,102,161,240,197,58,0,141,145,228,0,0,0,102,137,2,160,242,197,58,0,136,66,2,102,161,244,197,58,0,141,145,231,0,0,0,102,137,2,160,246,197,58,0,136,66,2,184,1,0,0,0,83,104,68,70,86,0,137,65,24,137,65,28,199,65,32,200,7,0,0,136,153,234,0,0,0,136,153,235,0,0,0,136,129,236,0,0,0,136,153,237,0,0,0,232,2,13,2,0,95,94,91,139,229,93,194,16,0,144,190,206,6,0,79,207,6,0,142,210,6,0,238,207,6,0,160,207,6,0,127,207,6,0,142,210,6,0,0,6,1,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,2,3,4,6,6,6,6,6,6,5,139,255,211,206,6,0,240,206,6,0,240,206,6,0,255,206,6,0,104,208,6,0,43,210,6,0,129,208,6,0,177,208,6,0,225,208,6,0,17,209,6,0,65,209,6,0,113,209,6,0,43,210,6,0,161,209,6,0,209,209,6,0,254,209,6,0,204,204,204,204,204,204,204,204,85,139,236,131,228,248,81,139,69,8,83,51,219,43,195,86,87,15,132,200,1,0,0,131,232,3,15,132,152,1,0,0,131,232,2,15,133,237,1,0,0,139,69,16,131,248,27,15,135,225,1,0,0,15,182,128,88,213,6,0,255,36,133,64,213,6,0,139,65,24,43,195,15,132,195,0,0,0,72,116,107,72,15,133,190,1,0,0,139,13,220,192,87,0,81,185,48,45,87,0,232,199,170,20,0,185,48,45,87,0,232,189,177,20,0,139,21,176,192,87,0,104,102,108,101,115,82,232,108,148,26,0,131,196,8,59,195,117,4,51,192,235,5,5,152,1,0,0,80,232,198,141,20,0,131,196,4,104,24,64,65,148,104,254,106,80,248,104,48,117,86,0,51,255,232,205,115,250,255,95,94,91,139,229,93,194,16,0,161,100,227,85,0,163,192,62,70,0,199,65,24,2,0,0,0,161,92,227,85,0,139,13,112,227,85,0,163,152,63,70,0,161,116,227,85,0,137,13,156,63,70,0,139,13,120,227,85,0,104,80,227,85,0,104,60,228,85,0,163,240,63,70,0,137,13,244,63,70,0,232,88,189,2,0,95,94,91,139,229,93,194,16,0,106,1,199,65,24,1,0,0,0,104,192,76,86,0,184,80,227,85,0,136,29,193,83,86,0,136,29,194,83,86,0,232,155,196,2,0,95,94,91,139,229,93,194,16,0,139,65,24,43,195,116,10,72,116,38,72,15,133,199,0,0,0,104,24,64,65,148,104,194,95,83,248,104,48,117,86,0,51,255,232,27,115,250,255,95,94,91,139,229,93,194,16,0,104,76,227,85,0,137,89,24,232,181,174,2,0,95,94,91,139,229,93,194,16,0,57,89,24,15,133,137,0,0,0,191,76,227,85,0,232,57,184,2,0,95,94,91,139,229,93,194,16,0,57,89,24,117,113,184,76,227,85,0,232,161,185,2,0,95,94,91,139,229,93,194,16,0,190,48,45,87,0,137,89,24,232,123,171,20,0,139,254,232,212,9,9,0,104,76,227,85,0,232,90,174,2,0,95,94,91,139,229,93,194,16,0,51,192,185,15,0,0,0,191,80,227,85,0,243,171,139,13,104,227,85,0,129,225,255,255,1,255,129,201,0,0,1,0,199,5,88,227,85,0,6,0,0,0,198,5,111,227,85,0,3,137,13,104,227,85,0,95,94,91,139,229,93,194,16,0,144,99,211,6,0,94,212,6,0,54,213,6,0,192,212,6,0,164,212,6,0,54,213,6,0,0,0,0,1,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,2,3,4,204,204,204,204,204,204,204,204,204,204,204,204,85,139,236,131,228,248,139,69,8,131,232,3,86,87,15,132,221,0,0,0,131,232,2,15,133,242,0,0,0,139,69,16,72,131,248,35,15,135,229,0,0,0,15,182,128,184,214,6,0,255,36,133,152,214,6,0,139,65,24,133,192,15,133,204,0,0,0,139,13,120,228,85,0,139,21,124,228,85,0,161,164,228,85,0,104,24,64,65,148,104,254,106,80,248,104,48,117,86,0,51,255,137,13,152,63,70,0,137,21,156,63,70,0,163,192,62,70,0,232,165,113,250,255,95,94,139,229,93,194,16,0,139,65,24,133,192,15,133,129,0,0,0,104,24,64,65,148,104,194,95,83,248,104,48,117,86,0,51,255,232,124,113,250,255,95,94,139,229,93,194,16,0,190,112,228,85,0,232,106,21,3,0,95,94,139,229,93,194,16,0,184,112,228,85,0,232,216,22,3,0,95,94,139,229,93,194,16,0,104,47,62,65,148,104,55,241,145,138,104,48,117,86,0,191,1,0,0,0,232,55,113,250,255,95,94,139,229,93,194,16,0,51,192,106,255,80,80,80,137,65,24,104,112,228,85,0,163,48,63,70,0,163,52,63,70,0,232,209,239,2,0,95,94,139,229,93,194,16,0,144,184,213,6,0,3,214,6,0,14,214,6,0,143,214,6,0,62,214,6,0,44,214,6,0,80,214,6,0,143,214,6,0,0,7,1,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,2,3,4,5,7,7,7,7,7,7,7,7,6,204,204,204,204,85,139,236,131,228,248,129,236,156,1,0,0,139,69,8,131,232,3,83,86,87,139,217,15,132,203,1,0,0,72,15,132,62,1,0,0,72,15,133,162,4,0,0,139,69,16,131,248,40,15,133,185,0,0,0,161,48,126,85,0,133,192,116,10,184,64,124,85,0,232,70,97,255,255,161,172,25,65,0,106,0,106,0,104,0,0,128,63,104,51,51,179,62,104,244,48,148,112,104,0,128,124,136,232,4,60,13,0,139,69,20,133,192,198,67,24,3,117,34,104,129,0,0,0,104,92,166,85,0,184,2,0,0,0,187,79,4,0,0,232,176,136,0,0,95,94,91,139,229,93,194,16,0,131,248,1,117,34,104,129,0,0,0,104,92,166,85,0,184,2,0,0,0,187,99,0,0,0,232,137,136,0,0,95,94,91,139,229,93,194,16,0,131,248,2,116,178,131,248,3,15,133,255,3,0,0,104,129,0,0,0,104,92,166,85,0,184,2,0,0,0,187,173,3,0,0,232,89,136,0,0,95,94,91,139,229,93,194,16,0,15,190,75,24,131,249,5,15,135,208,3,0,0,255,36,141,184,219,6,0,139,243,232,229,3,0,0,95,94,91,139,229,93,194,16,0,139,200,139,195,232,211,4,0,0,95,94,91,139,229,93,194,16,0,139,211,232,115,7,0,0,95,94,91,139,229,93,194,16,0,232,21,8,0,0,95,94,91,139,229,93,194,16,0,83,232,70,10,0,0,95,94,91,139,229,93,194,16,0,83,232,55,10,0,0,95,94,91,139,229,93,194,16,0,128,123,24,1,15,132,97,3,0,0,160,204,192,87,0,132,192,15,132,84,3,0,0,161,228,192,87,0,247,128,20,1,0,0,0,0,8,0,15,132,63,3,0,0,184,64,124,85,0,198,67,24,1,232,132,165,251,255,104,124,226,85,0,185,172,192,87,0,232,117,241,20,0,139,53,144,226,85,0,141,76,36,16,81,131,206,1,185,172,192,87,0,137,53,144,226,85,0,198,5,8,227,85,0,1,232,32,242,20,0,139,84,36,16,82,184,96,207,85,0,232,129,20,3,0,95,94,91,139,229,93,194,16,0,161,88,45,87,0,163,160,25,65,0,160,204,192,87,0,132,192,117,53,51,192,190,48,45,87,0,163,48,63,70,0,163,52,63,70,0,232,111,167,20,0,104,24,64,65,148,104,194,95,83,248,104,48,117,86,0,51,255,232,153,110,250,255,95,94,91,139,229,93,194,16,0,141,76,36,16,81,185,172,192,87,0,232,177,241,20,0,139,117,16,139,70,8,61,151,167,170,55,139,78,12,117,8,129,249,167,63,65,148,116,84,139,85,20,133,210,117,77,61,55,241,145,138,117,26,129,249,47,62,65,148,117,18,139,21,48,63,70,0,11,21,52,63,70,0,15,133,72,1,0,0,15,182,76,36,45,15,182,84,36,41,137,13,244,226,85,0,137,21,248,226,85,0,198,67,24,0,83,198,5,105,207,85,0,1,232,218,6,0,0,233,84,1,0,0,161,228,192,87,0,131,192,56,104,84,196,87,0,80,232,99,118,29,0,131,196,8,133,192,15,133,254,0,0,0,129,126,8,210,107,80,248,15,133,241,0,0,0,129,126,12,24,64,65,148,15,133,228,0,0,0,160,193,83,86,0,132,192,117,42,138,13,194,83,86,0,132,201,117,32,104,124,226,85,0,185,172,192,87,0,232,27,240,20,0,131,13,144,226,85,0,1,139,76,36,16,81,233,212,0,0,0,139,76,36,36,131,249,2,124,30,131,249,4,127,25,232,23,255,1,0,82,80,137,68,36,60,137,84,36,64,232,104,164,14,0,131,196,8,235,40,132,192,116,7,232,26,213,2,0,235,29,139,76,36,48,139,68,36,28,81,80,232,73,175,14,0,131,196,8,232,161,175,14,0,80,232,107,214,2,0,137,68,36,28,137,84,36,48,185,15,0,0,0,141,116,36,16,191,64,226,85,0,243,165,161,76,226,85,0,139,13,96,226,85,0,139,21,64,226,85,0,163,152,63,70,0,161,100,226,85,0,137,13,156,63,70,0,139,13,104,226,85,0,163,240,63,70,0,82,184,96,207,85,0,137,13,244,63,70,0,232,166};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x0006CE80u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x0006CE80u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x0006CE80u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006CE80(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1833);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6CE80: ;
    /* 6CE80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CE81: mov ebp, esp */
    ebp = esp;
    /* 6CE83: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CE86: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CE87: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6CE8A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CE8B: mov edx, 3 */
    edx = 0x3u;
    /* 6CE90: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6CE92: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CE93: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CE94: je 0x6d03c */
    if (CC_E(fl)) goto L_6D03C;
    /* 6CE9A: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CE9D: jne 0x6d28e */
    if (CC_NE(fl)) goto L_6D28E;
    /* 6CEA3: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6CEA6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CEA7: cmp eax, 0x21 */
    (void)lf_sub(&fl, eax, 0x21u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CEAA: ja 0x6d28e */
    if (CC_A(fl)) goto L_6D28E;
    /* 6CEB0: movzx eax, byte ptr [eax + 0x6d2b4] */
    eax = LFC8((eax + 0x6D2B4u));
    /* 6CEB7: jmp dword ptr [eax*4 + 0x6d298] */
    switch (eax) {
    case 0: goto L_6CEBE;
    case 1: goto L_6CF4F;
    case 2: goto L_6D28E;
    case 3: goto L_6CFEE;
    case 4: goto L_6CFA0;
    case 5: goto L_6CF7F;
    case 6: goto L_6D28E;
    default: goto Lret;
    }
L_6CEBE: ;
    /* 6CEBE: mov eax, dword ptr [ecx + 0xf4] */
    eax = U32((ecx + 0xF4u), 0);
    /* 6CEC4: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6CEC6: ja 0x6d28e */
    if (CC_A(fl)) goto L_6D28E;
    /* 6CECC: jmp dword ptr [eax*4 + 0x6d2d8] */
    switch (eax) {
    case 0: goto L_6CED3;
    case 1: goto L_6CEF0;
    case 2: goto L_6CEF0;
    case 3: goto L_6CEFF;
    case 4: goto L_6D068;
    case 5: goto L_6D22B;
    case 6: goto L_6D081;
    case 7: goto L_6D0B1;
    case 8: goto L_6D0E1;
    case 9: goto L_6D111;
    case 10: goto L_6D141;
    case 11: goto L_6D171;
    case 12: goto L_6D22B;
    case 13: goto L_6D1A1;
    case 14: goto L_6D1D1;
    case 15: goto L_6D1FE;
    default: goto Lret;
    }
L_6CED3: ;
    /* 6CED3: push 0x564710 */
    esp -= 4;
    P_U32(esp, 0) = 0x564710u;
    /* 6CED8: mov dword ptr [ecx + 0xf4], 1 */
    U32((ecx + 0xF4u), 0) = (uint32_t)(0x1u);
    /* 6CEE2: call 0x8f370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008F370)(P_U32(esp, 0));
    esp += 4;
    /* 6CEE7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CEE8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CEE9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CEEA: mov esp, ebp */
    esp = ebp;
    /* 6CEEC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CEED: ret 0x10 */
    goto Lret;
L_6CEF0: ;
    /* 6CEF0: mov dword ptr [ecx + 0xf4], edx */
    U32((ecx + 0xF4u), 0) = (uint32_t)(edx);
    /* 6CEF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CEF7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CEF8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CEF9: mov esp, ebp */
    esp = ebp;
    /* 6CEFB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CEFC: ret 0x10 */
    goto Lret;
L_6CEFF: ;
    /* 6CEFF: lea eax, [ecx + 0x24] */
    eax = (ecx + 0x24u);
    /* 6CF02: mov esi, 0x567b78 */
    esi = 0x567B78u;
    /* 6CF07: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6CF09: mov byte ptr [ecx + 0xf0], 1 */
    U8((ecx + 0xF0u), 0) = (uint8_t)(0x1u);
    /* 6CF10: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_6CF12: ;
    /* 6CF12: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 6CF14: mov byte ptr [esi + eax], dl */
    U8((esi + eax), 0) = (uint8_t)(LO8(edx));
    /* 6CF17: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CF18: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 6CF1A: jne 0x6cf12 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6CF12; }
    /* 6CF1C: lea eax, [ecx + 0x44] */
    eax = (ecx + 0x44u);
    /* 6CF1F: mov edx, 0x567baa */
    edx = 0x567BAAu;
    /* 6CF24: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_6CF26: ;
    /* 6CF26: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 6CF28: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 6CF2B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CF2C: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 6CF2E: jne 0x6cf26 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6CF26; }
L_6CF30: ;
    /* 6CF30: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6CF35: push 0xf8506bd2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8506BD2u;
    /* 6CF3A: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6CF3F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6CF41: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6CF46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CF47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CF48: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CF49: mov esp, ebp */
    esp = ebp;
    /* 6CF4B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CF4C: ret 0x10 */
    goto Lret;
L_6CF4F: ;
    /* 6CF4F: mov eax, dword ptr [ecx + 0xf4] */
    eax = U32((ecx + 0xF4u), 0);
    /* 6CF55: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6CF57: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6CF59: je 0x6cf30 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6CF30; }
    /* 6CF5B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CF5C: je 0x6cf65 */
    if (CC_E(fl)) goto L_6CF65;
    /* 6CF5E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CF5F: jne 0x6d28e */
    if (CC_NE(fl)) goto L_6D28E;
L_6CF65: ;
    /* 6CF65: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CF66: push 0x564644 */
    esp -= 4;
    P_U32(esp, 0) = 0x564644u;
    /* 6CF6B: mov dword ptr [ecx + 0xf4], ebx */
    U32((ecx + 0xF4u), 0) = (uint32_t)(ebx);
    /* 6CF71: call 0x8df90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008DF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6CF76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CF77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CF78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CF79: mov esp, ebp */
    esp = ebp;
    /* 6CF7B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CF7C: ret 0x10 */
    goto Lret;
L_6CF7F: ;
    /* 6CF7F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6CF81: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6CF83: mov ebx, 0x5647f8 */
    ebx = 0x5647F8u;
    /* 6CF88: mov dword ptr [ecx + 0xf4], 2 */
    U32((ecx + 0xF4u), 0) = (uint32_t)(0x2u);
    /* 6CF92: call 0x912b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000912B0)(ebx, P_U32(esp, 0));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 6CF97: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CF98: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CF99: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CF9A: mov esp, ebp */
    esp = ebp;
    /* 6CF9C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CF9D: ret 0x10 */
    goto Lret;
L_6CFA0: ;
    /* 6CFA0: mov ecx, dword ptr [ecx + 0xf4] */
    ecx = U32((ecx + 0xF4u), 0);
    /* 6CFA6: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CFA9: je 0x6cfdb */
    if (CC_E(fl)) goto L_6CFDB;
    /* 6CFAB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CFAC: je 0x6cfc8 */
    if (CC_E(fl)) goto L_6CFC8;
    /* 6CFAE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CFAF: jne 0x6d28e */
    if (CC_NE(fl)) goto L_6D28E;
    /* 6CFB5: mov ebx, 0x5647f8 */
    ebx = 0x5647F8u;
    /* 6CFBA: call 0x92200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00092200)(ebx);
    /* 6CFBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CFC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CFC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CFC2: mov esp, ebp */
    esp = ebp;
    /* 6CFC4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CFC5: ret 0x10 */
    goto Lret;
L_6CFC8: ;
    /* 6CFC8: mov eax, 0x564710 */
    eax = 0x564710u;
    /* 6CFCD: call 0x90f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00090F40)(eax);
    /* 6CFD2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CFD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CFD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CFD5: mov esp, ebp */
    esp = ebp;
    /* 6CFD7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CFD8: ret 0x10 */
    goto Lret;
L_6CFDB: ;
    /* 6CFDB: mov eax, 0x564644 */
    eax = 0x564644u;
    /* 6CFE0: call 0x8ebc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0008EBC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6CFE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CFE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CFE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CFE8: mov esp, ebp */
    esp = ebp;
    /* 6CFEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CFEB: ret 0x10 */
    goto Lret;
L_6CFEE: ;
    /* 6CFEE: mov ecx, dword ptr [ecx + 0xf4] */
    ecx = U32((ecx + 0xF4u), 0);
    /* 6CFF4: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CFF7: je 0x6d029 */
    if (CC_E(fl)) goto L_6D029;
    /* 6CFF9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CFFA: je 0x6d016 */
    if (CC_E(fl)) goto L_6D016;
    /* 6CFFC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CFFD: jne 0x6d28e */
    if (CC_NE(fl)) goto L_6D28E;
    /* 6D003: mov eax, 0x5647f8 */
    eax = 0x5647F8u;
    /* 6D008: call 0x92430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00092430)(eax);
    /* 6D00D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D00E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D00F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6D010: mov esp, ebp */
    esp = ebp;
    /* 6D012: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D013: ret 0x10 */
    goto Lret;
L_6D016: ;
    /* 6D016: mov eax, 0x564710 */
    eax = 0x564710u;
    /* 6D01B: call 0x911a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000911A0)(eax);
    /* 6D020: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D021: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D022: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6D023: mov esp, ebp */
    esp = ebp;
    /* 6D025: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D026: ret 0x10 */
    goto Lret;
L_6D029: ;
    /* 6D029: mov eax, 0x564644 */
    eax = 0x564644u;
    /* 6D02E: call 0x8f1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008F1B0)(eax);
    /* 6D033: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D034: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D035: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6D036: mov esp, ebp */
    esp = ebp;
    /* 6D038: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D039: ret 0x10 */
    goto Lret;
L_6D03C: ;
    /* 6D03C: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* 6D041: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6D043: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 6D046: mov dword ptr [ecx + 0xf4], ebx */
    U32((ecx + 0xF4u), 0) = (uint32_t)(ebx);
    /* 6D04C: mov byte ptr [ecx + 0xf0], bl */
    U8((ecx + 0xF0u), 0) = (uint8_t)(LO8(ebx));
    /* 6D052: mov byte ptr [ecx + 0x24], bl */
    U8((ecx + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 6D055: mov byte ptr [ecx + 0x44], bl */
    U8((ecx + 0x44u), 0) = (uint8_t)(LO8(ebx));
    /* 6D058: mov byte ptr [ecx + 0x64], bl */
    U8((ecx + 0x64u), 0) = (uint8_t)(LO8(ebx));
    /* 6D05B: ja 0x6d22b */
    if (CC_A(fl)) goto L_6D22B;
    /* 6D061: jmp dword ptr [eax*4 + 0x6d2e8] */
    switch (eax) {
    case 0: goto L_6D068;
    case 1: goto L_6D22B;
    case 2: goto L_6D081;
    case 3: goto L_6D0B1;
    case 4: goto L_6D0E1;
    case 5: goto L_6D111;
    case 6: goto L_6D141;
    case 7: goto L_6D171;
    case 8: goto L_6D22B;
    case 9: goto L_6D1A1;
    case 10: goto L_6D1D1;
    case 11: goto L_6D1FE;
    default: goto Lret;
    }
L_6D068: ;
    /* 6D068: mov ax, word ptr [0x3ac5f8] */
    SET_LO16(eax, U16(0x003AC5F8u, 0));
    /* 6D06E: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D074: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D077: mov al, byte ptr [0x3ac5fa] */
    SET_LO8(eax, U8(0x003AC5FAu, 0));
    /* 6D07C: jmp 0x6d23f */
    goto L_6D23F;
L_6D081: ;
    /* 6D081: mov ax, word ptr [0x3ac5ec] */
    SET_LO16(eax, U16(0x003AC5ECu, 0));
    /* 6D087: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D08D: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D090: mov al, byte ptr [0x3ac5ee] */
    SET_LO8(eax, U8(0x003AC5EEu, 0));
    /* 6D095: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D098: mov ax, word ptr [0x3ac5e8] */
    SET_LO16(eax, U16(0x003AC5E8u, 0));
    /* 6D09E: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D0A4: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D0A7: mov al, byte ptr [0x3ac5ea] */
    SET_LO8(eax, U8(0x003AC5EAu, 0));
    /* 6D0AC: jmp 0x6d256 */
    goto L_6D256;
L_6D0B1: ;
    /* 6D0B1: mov ax, word ptr [0x3ac5e4] */
    SET_LO16(eax, U16(0x003AC5E4u, 0));
    /* 6D0B7: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D0BD: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D0C0: mov al, byte ptr [0x3ac5e6] */
    SET_LO8(eax, U8(0x003AC5E6u, 0));
    /* 6D0C5: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D0C8: mov ax, word ptr [0x3ac5e4] */
    SET_LO16(eax, U16(0x003AC5E4u, 0));
    /* 6D0CE: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D0D4: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D0D7: mov al, byte ptr [0x3ac5e6] */
    SET_LO8(eax, U8(0x003AC5E6u, 0));
    /* 6D0DC: jmp 0x6d256 */
    goto L_6D256;
L_6D0E1: ;
    /* 6D0E1: mov ax, word ptr [0x3ac5e0] */
    SET_LO16(eax, U16(0x003AC5E0u, 0));
    /* 6D0E7: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D0ED: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D0F0: mov al, byte ptr [0x3ac5e2] */
    SET_LO8(eax, U8(0x003AC5E2u, 0));
    /* 6D0F5: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D0F8: mov ax, word ptr [0x3ac5e0] */
    SET_LO16(eax, U16(0x003AC5E0u, 0));
    /* 6D0FE: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D104: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D107: mov al, byte ptr [0x3ac5e2] */
    SET_LO8(eax, U8(0x003AC5E2u, 0));
    /* 6D10C: jmp 0x6d256 */
    goto L_6D256;
L_6D111: ;
    /* 6D111: mov ax, word ptr [0x3ac5dc] */
    SET_LO16(eax, U16(0x003AC5DCu, 0));
    /* 6D117: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D11D: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D120: mov al, byte ptr [0x3ac5de] */
    SET_LO8(eax, U8(0x003AC5DEu, 0));
    /* 6D125: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D128: mov ax, word ptr [0x3ac5dc] */
    SET_LO16(eax, U16(0x003AC5DCu, 0));
    /* 6D12E: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D134: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D137: mov al, byte ptr [0x3ac5de] */
    SET_LO8(eax, U8(0x003AC5DEu, 0));
    /* 6D13C: jmp 0x6d256 */
    goto L_6D256;
L_6D141: ;
    /* 6D141: mov ax, word ptr [0x3ac5d8] */
    SET_LO16(eax, U16(0x003AC5D8u, 0));
    /* 6D147: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D14D: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D150: mov al, byte ptr [0x3ac5da] */
    SET_LO8(eax, U8(0x003AC5DAu, 0));
    /* 6D155: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D158: mov ax, word ptr [0x3ac5d8] */
    SET_LO16(eax, U16(0x003AC5D8u, 0));
    /* 6D15E: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D164: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D167: mov al, byte ptr [0x3ac5da] */
    SET_LO8(eax, U8(0x003AC5DAu, 0));
    /* 6D16C: jmp 0x6d256 */
    goto L_6D256;
L_6D171: ;
    /* 6D171: mov ax, word ptr [0x3ac5d4] */
    SET_LO16(eax, U16(0x003AC5D4u, 0));
    /* 6D177: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D17D: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D180: mov al, byte ptr [0x3ac5d6] */
    SET_LO8(eax, U8(0x003AC5D6u, 0));
    /* 6D185: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D188: mov ax, word ptr [0x3ac5d0] */
    SET_LO16(eax, U16(0x003AC5D0u, 0));
    /* 6D18E: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D194: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D197: mov al, byte ptr [0x3ac5d2] */
    SET_LO8(eax, U8(0x003AC5D2u, 0));
    /* 6D19C: jmp 0x6d256 */
    goto L_6D256;
L_6D1A1: ;
    /* 6D1A1: mov ax, word ptr [0x3ac5cc] */
    SET_LO16(eax, U16(0x003AC5CCu, 0));
    /* 6D1A7: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D1AD: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D1B0: mov al, byte ptr [0x3ac5ce] */
    SET_LO8(eax, U8(0x003AC5CEu, 0));
    /* 6D1B5: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D1B8: mov ax, word ptr [0x3ac5cc] */
    SET_LO16(eax, U16(0x003AC5CCu, 0));
    /* 6D1BE: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D1C4: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D1C7: mov al, byte ptr [0x3ac5ce] */
    SET_LO8(eax, U8(0x003AC5CEu, 0));
    /* 6D1CC: jmp 0x6d256 */
    goto L_6D256;
L_6D1D1: ;
    /* 6D1D1: mov ax, word ptr [0x3ac5c8] */
    SET_LO16(eax, U16(0x003AC5C8u, 0));
    /* 6D1D7: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D1DD: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D1E0: mov al, byte ptr [0x3ac5ca] */
    SET_LO8(eax, U8(0x003AC5CAu, 0));
    /* 6D1E5: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D1E8: mov ax, word ptr [0x3ac5c8] */
    SET_LO16(eax, U16(0x003AC5C8u, 0));
    /* 6D1EE: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D1F4: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D1F7: mov al, byte ptr [0x3ac5ca] */
    SET_LO8(eax, U8(0x003AC5CAu, 0));
    /* 6D1FC: jmp 0x6d256 */
    goto L_6D256;
L_6D1FE: ;
    /* 6D1FE: mov ax, word ptr [0x3ac5c4] */
    SET_LO16(eax, U16(0x003AC5C4u, 0));
    /* 6D204: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D20A: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D20D: mov al, byte ptr [0x3ac5c6] */
    SET_LO8(eax, U8(0x003AC5C6u, 0));
    /* 6D212: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D215: mov ax, word ptr [0x3ac5c4] */
    SET_LO16(eax, U16(0x003AC5C4u, 0));
    /* 6D21B: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D221: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D224: mov al, byte ptr [0x3ac5c6] */
    SET_LO8(eax, U8(0x003AC5C6u, 0));
    /* 6D229: jmp 0x6d256 */
    goto L_6D256;
L_6D22B: ;
    /* 6D22B: mov ax, word ptr [0x3ac5f0] */
    SET_LO16(eax, U16(0x003AC5F0u, 0));
    /* 6D231: lea edx, [ecx + 0xe4] */
    edx = (ecx + 0xE4u);
    /* 6D237: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D23A: mov al, byte ptr [0x3ac5f2] */
    SET_LO8(eax, U8(0x003AC5F2u, 0));
L_6D23F: ;
    /* 6D23F: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D242: mov ax, word ptr [0x3ac5f4] */
    SET_LO16(eax, U16(0x003AC5F4u, 0));
    /* 6D248: lea edx, [ecx + 0xe7] */
    edx = (ecx + 0xE7u);
    /* 6D24E: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 6D251: mov al, byte ptr [0x3ac5f6] */
    SET_LO8(eax, U8(0x003AC5F6u, 0));
L_6D256: ;
    /* 6D256: mov byte ptr [edx + 2], al */
    U8((edx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 6D259: mov eax, 1 */
    eax = 0x1u;
    /* 6D25E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6D25F: push 0x564644 */
    esp -= 4;
    P_U32(esp, 0) = 0x564644u;
    /* 6D264: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 6D267: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 6D26A: mov dword ptr [ecx + 0x20], 0x7c8 */
    U32((ecx + 0x20u), 0) = (uint32_t)(0x7C8u);
    /* 6D271: mov byte ptr [ecx + 0xea], bl */
    U8((ecx + 0xEAu), 0) = (uint8_t)(LO8(ebx));
    /* 6D277: mov byte ptr [ecx + 0xeb], bl */
    U8((ecx + 0xEBu), 0) = (uint8_t)(LO8(ebx));
    /* 6D27D: mov byte ptr [ecx + 0xec], al */
    U8((ecx + 0xECu), 0) = (uint8_t)(LO8(eax));
    /* 6D283: mov byte ptr [ecx + 0xed], bl */
    U8((ecx + 0xEDu), 0) = (uint8_t)(LO8(ebx));
    /* 6D289: call 0x8df90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008DF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6D28E: ;
    /* 6D28E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D28F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D290: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6D291: mov esp, ebp */
    esp = ebp;
    /* 6D293: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D294: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
