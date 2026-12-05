/* 0x00070610 — elevado automáticamente de 959 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000147A0(void);
extern void fn_00021DE0(void);
extern void fn_000CA2B0(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);

static const uint8_t lf_code[1983] = {81,139,70,4,131,232,2,83,87,15,132,206,1,0,0,72,15,132,215,0,0,0,131,232,3,15,133,156,3,0,0,139,193,131,232,52,116,18,72,15,133,142,3,0,0,199,70,4,7,0,0,0,95,91,89,195,199,70,4,9,0,0,0,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,206,17,6,0,160,2,16,85,0,132,192,116,10,185,248,15,85,0,232,187,170,5,0,243,15,16,5,164,27,59,0,106,0,104,96,140,70,0,187,92,140,70,0,184,248,15,85,0,102,199,5,96,140,70,0,0,0,102,199,5,98,140,70,0,1,0,199,5,92,140,70,0,104,236,56,0,232,129,157,5,0,161,236,86,77,0,139,72,12,139,145,12,35,0,0,106,0,106,0,82,106,3,50,201,187,224,107,85,0,232,176,5,6,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,237,87,6,0,106,0,104,8,1,0,0,104,112,16,85,0,186,3,0,0,0,232,247,67,6,0,95,91,89,195,131,249,56,15,133,197,2,0,0,106,0,199,70,4,6,0,0,0,161,104,206,68,0,106,0,186,104,206,68,0,232,192,22,251,255,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,253,16,6,0,160,2,16,85,0,132,192,116,10,185,248,15,85,0,232,234,169,5,0,243,15,16,5,164,27,59,0,106,0,104,96,140,70,0,187,92,140,70,0,184,248,15,85,0,102,199,5,96,140,70,0,0,0,102,199,5,98,140,70,0,1,0,199,5,92,140,70,0,104,236,56,0,232,176,156,5,0,161,236,86,77,0,139,72,12,139,145,252,34,0,0,106,0,106,0,82,106,0,50,201,187,224,107,85,0,232,223,4,6,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,28,87,6,0,160,2,16,85,0,132,192,116,10,185,248,15,85,0,232,105,169,5,0,161,236,86,77,0,139,80,12,139,130,124,6,0,0,243,15,16,5,164,27,59,0,104,248,15,85,0,50,201,232,199,154,5,0,95,91,89,195,141,65,210,131,248,12,15,135,210,1,0,0,15,182,128,220,9,7,0,255,36,133,208,9,7,0,161,128,23,77,0,133,192,116,16,131,248,13,116,11,199,70,4,16,0,0,0,95,91,89,195,199,70,4,3,0,0,0,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,246,15,6,0,160,2,16,85,0,132,192,116,10,185,248,15,85,0,232,227,168,5,0,243,15,16,5,164,27,59,0,106,0,104,96,140,70,0,187,92,140,70,0,184,248,15,85,0,102,199,5,96,140,70,0,0,0,102,199,5,98,140,70,0,1,0,199,5,92,140,70,0,104,236,56,0,232,169,155,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,54,86,6,0,106,0,104,8,1,0,0,104,112,16,85,0,186,3,0,0,0,232,64,66,6,0,104,0,77,203,147,104,127,96,149,170,104,112,159,63,0,51,255,232,218,62,250,255,104,103,34,209,147,104,127,96,157,136,104,0,158,63,0,232,198,62,250,255,95,91,89,195,199,70,4,6,0,0,0,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,56,15,6,0,160,2,16,85,0,132,192,116,10,185,248,15,85,0,232,37,168,5,0,243,15,16,5,164,27,59,0,106,0,104,96,140,70,0,187,92,140,70,0,184,248,15,85,0,102,199,5,96,140,70,0,0,0,102,199,5,98,140,70,0,1,0,199,5,92,140,70,0,104,236,56,0,232,235,154,5,0,139,13,236,86,77,0,139,81,12,139,130,252,34,0,0,106,0,106,0,80,106,0,50,201,187,224,107,85,0,232,25,3,6,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,86,85,6,0,160,2,16,85,0,132,192,116,10,185,248,15,85,0,232,163,167,5,0,139,13,236,86,77,0,139,81,12,139,130,124,6,0,0,243,15,16,5,164,27,59,0,104,248,15,85,0,50,201,232,0,153,5,0,161,104,206,68,0,106,0,106,0,186,104,206,68,0,232,29,20,251,255,15,87,192,243,15,17,70,8,95,91,89,195,144,7,8,7,0,222,8,7,0,203,9,7,0,0,0,2,0,0,0,2,2,2,2,1,0,0,204,204,204,204,204,204,204,160,234,107,85,0,132,192,83,116,10,185,224,107,85,0,232,44,14,6,0,160,2,16,85,0,132,192,116,10,185,248,15,85,0,232,25,167,5,0,243,15,16,5,164,27,59,0,106,0,104,96,140,70,0,187,92,140,70,0,184,248,15,85,0,102,199,5,96,140,70,0,0,0,102,199,5,98,140,70,0,1,0,199,5,92,140,70,0,104,236,56,0,232,223,153,5,0,131,254,8,15,135,101,1,0,0,255,36,181,196,11,7,0,161,236,86,77,0,139,72,12,139,145,252,34,0,0,106,0,106,0,82,106,0,50,201,187,224,107,85,0,232,254,1,6,0,160,122,16,85,0,132,192,15,132,48,1,0,0,185,112,16,85,0,91,233,54,84,6,0,161,236,86,77,0,139,72,12,139,145,252,34,0,0,106,0,106,0,82,106,0,50,201,187,224,107,85,0,232,197,1,6,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,2,84,6,0,160,2,16,85,0,132,192,116,10,185,248,15,85,0,232,79,166,5,0,161,236,86,77,0,139,80,12,139,130,124,6,0,0,243,15,16,5,164,27,59,0,104,248,15,85,0,50,201,232,173,151,5,0,91,195,161,236,86,77,0,139,72,12,139,145,8,35,0,0,106,0,106,0,82,106,2,50,201,187,224,107,85,0,232,90,1,6,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,151,83,6,0,106,0,106,16,186,3,0,0,0,104,112,16,85,0,232,164,63,6,0,91,195,161,236,86,77,0,139,72,12,139,145,12,35,0,0,106,0,106,0,82,106,3,235,37,161,236,86,77,0,139,72,12,139,145,240,34,0,0,235,14,161,236,86,77,0,139,72,12,139,145,244,34,0,0,106,0,106,1,82,106,1,187,224,107,85,0,50,201,232,234,0,6,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,39,83,6,0,106,0,104,8,1,0,0,186,3,0,0,0,104,112,16,85,0,232,49,63,6,0,91,195,141,73,0,97,10,7,0,117,11,7,0,150,11,7,0,191,11,7,0,191,11,7,0,154,10,7,0,101,11,7,0,5,11,7,0,78,11,7,0,204,204,204,204,204,204,204,204,15,87,192,83,243,15,17,64,8,138,13,159,229,74,0,51,219,58,203,15,132,156,0,0,0,199,64,4,2,0,0,0,56,29,234,107,85,0,116,10,185,224,107,85,0,232,14,12,6,0,56,29,2,16,85,0,116,10,185,248,15,85,0,232,252,164,5,0,243,15,16,5,164,27,59,0,83,102,137,29,96,140,70,0,104,96,140,70,0,187,92,140,70,0,184,248,15,85,0,102,199,5,98,140,70,0,1,0,199,5,92,140,70,0,104,236,56,0,232,197,151,5,0,161,236,86,77,0,139,72,12,139,145,252,34,0,0,106,0,106,0,82,106,0,50,201,187,224,107,85,0,232,244,255,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,49,82,6,0,91,233,107,123,250,255,137,88,4,56,29,234,107,85,0,116,10,185,224,107,85,0,232,118,11,6,0,56,29,2,16,85,0,116,10,185,248,15,85,0,232,100,164,5,0,243,15,16,5,164,27,59,0,83,102,137,29,96,140,70,0,104,96,140,70,0,187,92,140,70,0,184,248,15,85,0,102,199,5,98,140,70,0,1,0,199,5,92,140,70,0,104,236,56,0,232,45,151,5,0,161,236,86,77,0,139,72,12,139,145,240,34,0,0,106,0,106,1,82,106,1,50,201,187,224,107,85,0,232,92,255,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,153,81,6,0,106,0,104,8,1,0,0,104,112,16,85,0,186,3,0,0,0,232,163,61,6,0,91,195,204,87,139,248,129,61,48,126,85,0,76,163,85,0,117,17,184,64,124,85,0,232,7,43,255,255,198,5,61,150,85,0,0,15,87,192,106,1,106,1,86,106,0,106,0,106,4,137,61,48,126,85,0,198,5,63,150,85,0,0,243,15,17,5,28,126,85,0,199,5,36,126,85,0,2,0,0,0,104,72,94,85,0,198,71,4,0,232,245,147,7,0,106,0,104,240,2,85,0,232,9,139,4,0,106,0,106,16,104,112,16,85,0,186,3,0,0,0,232,38,61,6,0,139,13,236,86,77};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x00070610u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x00070610u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x00070610u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00070610(uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1888);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_70610: ;
    /* 70610: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70611: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 70614: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 70617: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70618: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70619: je 0x707ed */
    if (CC_E(fl)) goto L_707ED;
    /* 7061F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 70620: je 0x706fd */
    if (CC_E(fl)) goto L_706FD;
    /* 70626: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 70629: jne 0x709cb */
    if (CC_NE(fl)) goto L_709CB;
    /* 7062F: mov eax, ecx */
    eax = ecx;
    /* 70631: sub eax, 0x34 */
    eax = lf_sub(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 70634: je 0x70648 */
    if (CC_E(fl)) goto L_70648;
    /* 70636: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 70637: jne 0x709cb */
    if (CC_NE(fl)) goto L_709CB;
    /* 7063D: mov dword ptr [esi + 4], 7 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x7u);
    /* 70644: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 70645: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 70646: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 70647: ret  */
    goto Lret;
L_70648: ;
    /* 70648: mov dword ptr [esi + 4], 9 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x9u);
    /* 7064F: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 70654: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70656: je 0x70662 */
    if (CC_E(fl)) goto L_70662;
    /* 70658: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7065D: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_70662: ;
    /* 70662: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 70667: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70669: je 0x70675 */
    if (CC_E(fl)) goto L_70675;
    /* 7066B: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70670: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70675: ;
    /* 70675: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7067D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7067F: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 70684: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 70689: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 7068E: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 70697: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 706A0: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 706AA: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 706AF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 706B4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 706B7: mov edx, dword ptr [ecx + 0x230c] */
    edx = U32((ecx + 0x230Cu), 0);
    /* 706BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 706BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 706C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 706C2: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 706C4: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 706C6: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 706CB: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 706D0: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 706D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 706D7: je 0x706e3 */
    if (CC_E(fl)) goto L_706E3;
    /* 706D9: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 706DE: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_706E3: ;
    /* 706E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 706E5: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 706EA: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 706EF: mov edx, 3 */
    edx = 0x3u;
    /* 706F4: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 706F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 706FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 706FB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 706FC: ret  */
    goto Lret;
L_706FD: ;
    /* 706FD: cmp ecx, 0x38 */
    (void)lf_sub(&fl, ecx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 70700: jne 0x709cb */
    if (CC_NE(fl)) goto L_709CB;
    /* 70706: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70708: mov dword ptr [esi + 4], 6 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x6u);
    /* 7070F: mov eax, dword ptr [0x44ce68] */
    eax = U32(0x0044CE68u, 0);
    /* 70714: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70716: mov edx, 0x44ce68 */
    edx = 0x44CE68u;
    /* 7071B: call 0x21de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00021DE0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70720: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 70725: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70727: je 0x70733 */
    if (CC_E(fl)) goto L_70733;
    /* 70729: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7072E: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_70733: ;
    /* 70733: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 70738: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7073A: je 0x70746 */
    if (CC_E(fl)) goto L_70746;
    /* 7073C: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70741: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70746: ;
    /* 70746: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7074E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70750: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 70755: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 7075A: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 7075F: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 70768: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 70771: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 7077B: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70780: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70785: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70788: mov edx, dword ptr [ecx + 0x22fc] */
    edx = U32((ecx + 0x22FCu), 0);
    /* 7078E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70790: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70792: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70793: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70795: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 70797: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7079C: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 707A1: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 707A6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 707A8: je 0x707b4 */
    if (CC_E(fl)) goto L_707B4;
    /* 707AA: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 707AF: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_707B4: ;
    /* 707B4: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 707B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 707BB: je 0x707c7 */
    if (CC_E(fl)) goto L_707C7;
    /* 707BD: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 707C2: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_707C7: ;
    /* 707C7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 707CC: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 707CF: mov eax, dword ptr [edx + 0x67c] */
    eax = U32((edx + 0x67Cu), 0);
    /* 707D5: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 707DD: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 707E2: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 707E4: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
    /* 707E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 707EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 707EB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 707EC: ret  */
    goto Lret;
L_707ED: ;
    /* 707ED: lea eax, [ecx - 0x2e] */
    eax = (ecx + 0xFFFFFFD2u);
    /* 707F0: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 707F3: ja 0x709cb */
    if (CC_A(fl)) goto L_709CB;
    /* 707F9: movzx eax, byte ptr [eax + 0x709dc] */
    eax = LFC8((eax + 0x709DCu));
    /* 70800: jmp dword ptr [eax*4 + 0x709d0] */
    switch (eax) {
    case 0: goto L_70807;
    case 1: goto L_708DE;
    case 2: goto L_709CB;
    default: goto Lret;
    }
L_70807: ;
    /* 70807: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 7080C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7080E: je 0x70820 */
    if (CC_E(fl)) goto L_70820;
    /* 70810: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 70813: je 0x70820 */
    if (CC_E(fl)) goto L_70820;
    /* 70815: mov dword ptr [esi + 4], 0x10 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x10u);
    /* 7081C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7081D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7081E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7081F: ret  */
    goto Lret;
L_70820: ;
    /* 70820: mov dword ptr [esi + 4], 3 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x3u);
    /* 70827: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7082C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7082E: je 0x7083a */
    if (CC_E(fl)) goto L_7083A;
    /* 70830: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 70835: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7083A: ;
    /* 7083A: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 7083F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70841: je 0x7084d */
    if (CC_E(fl)) goto L_7084D;
    /* 70843: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70848: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_7084D: ;
    /* 7084D: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70855: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70857: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 7085C: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 70861: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 70866: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 7086F: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 70878: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 70882: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70887: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7088C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7088E: je 0x7089a */
    if (CC_E(fl)) goto L_7089A;
    /* 70890: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70895: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7089A: ;
    /* 7089A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7089C: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 708A1: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 708A6: mov edx, 3 */
    edx = 0x3u;
    /* 708AB: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 708B0: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 708B5: push 0xaa95607f */
    esp -= 4;
    P_U32(esp, 0) = 0xAA95607Fu;
    /* 708BA: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 708BF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 708C1: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 708C6: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 708CB: push 0x889d607f */
    esp -= 4;
    P_U32(esp, 0) = 0x889D607Fu;
    /* 708D0: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 708D5: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 708DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 708DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 708DC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 708DD: ret  */
    goto Lret;
L_708DE: ;
    /* 708DE: mov dword ptr [esi + 4], 6 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x6u);
    /* 708E5: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 708EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 708EC: je 0x708f8 */
    if (CC_E(fl)) goto L_708F8;
    /* 708EE: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 708F3: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_708F8: ;
    /* 708F8: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 708FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 708FF: je 0x7090b */
    if (CC_E(fl)) goto L_7090B;
    /* 70901: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70906: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_7090B: ;
    /* 7090B: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70913: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70915: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 7091A: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 7091F: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 70924: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 7092D: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 70936: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 70940: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70945: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7094B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7094E: mov eax, dword ptr [edx + 0x22fc] */
    eax = U32((edx + 0x22FCu), 0);
    /* 70954: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70956: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70958: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70959: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7095B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7095D: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 70962: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 70967: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7096C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7096E: je 0x7097a */
    if (CC_E(fl)) goto L_7097A;
    /* 70970: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70975: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7097A: ;
    /* 7097A: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 7097F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70981: je 0x7098d */
    if (CC_E(fl)) goto L_7098D;
    /* 70983: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70988: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_7098D: ;
    /* 7098D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 70993: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 70996: mov eax, dword ptr [edx + 0x67c] */
    eax = U32((edx + 0x67Cu), 0);
    /* 7099C: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 709A4: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 709A9: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 709AB: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
    /* 709B0: mov eax, dword ptr [0x44ce68] */
    eax = U32(0x0044CE68u, 0);
    /* 709B5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 709B7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 709B9: mov edx, 0x44ce68 */
    edx = 0x44CE68u;
    /* 709BE: call 0x21de0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u)fn_00021DE0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 709C3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 709C6: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
L_709CB: ;
    /* 709CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 709CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 709CD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 709CE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
