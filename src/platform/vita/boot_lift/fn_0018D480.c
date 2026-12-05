/* 0x0018D480 — elevado automáticamente de 1665 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — The write sits at the tail of `FUN_0018D0E0`, the racecar spawn/asset-load || gameplay state.** The car loader `FUN_0018D0E0` clears it and sets it for */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00011240(void);
extern void fn_00018CC0(void);
extern void fn_00031300(void);
extern void fn_00131CF0(void);
extern void fn_00157550(void);
extern void fn_00157600(void);
extern void fn_00174CA0(void);
extern void fn_0018C600(void);
extern void fn_00193110(void);
extern void fn_00193240(void);

static const uint8_t lf_code[2689] = {85,139,236,131,228,240,131,236,52,83,139,217,139,131,120,25,0,0,72,131,248,23,86,87,15,135,85,6,0,0,15,182,128,24,219,24,0,255,36,133,4,219,24,0,198,131,169,25,0,0,0,161,48,87,77,0,133,192,116,28,139,136,184,1,0,0,133,201,116,18,15,190,131,188,25,0,0,139,17,80,255,146,240,0,0,0,235,7,15,190,131,188,25,0,0,141,12,133,224,86,115,0,137,139,152,23,0,0,161,208,88,115,0,133,192,116,79,139,21,220,88,115,0,139,130,236,3,0,0,133,192,126,63,139,131,160,24,0,0,133,192,124,53,193,224,4,141,136,248,86,115,0,137,139,96,19,0,0,141,144,24,87,115,0,185,112,83,115,0,137,147,100,19,0,0,232,204,240,255,255,137,131,176,19,0,0,199,131,180,19,0,0,56,87,115,0,139,13,48,87,77,0,139,1,255,80,24,137,131,148,19,0,0,199,131,120,25,0,0,2,0,0,0,15,190,139,188,25,0,0,139,21,20,170,63,0,193,225,4,133,210,117,8,129,193,116,169,63,0,235,19,131,250,2,117,8,129,193,180,164,63,0,235,6,129,193,148,161,63,0,232,45,183,232,255,133,192,137,67,80,15,132,162,0,0,0,139,139,116,25,0,0,139,147,112,25,0,0,81,82,185,192,35,77,0,232,74,160,252,255,139,12,197,204,39,77,0,139,20,197,200,39,77,0,81,82,141,68,36,32,232,129,159,252,255,141,124,36,24,79,138,71,1,71,132,192,117,248,161,188,8,59,0,138,13,192,8,59,0,137,7,161,20,170,63,0,133,192,136,79,4,117,7,161,124,169,63,0,235,15,131,248,2,161,188,164,63,0,116,5,161,156,161,63,0,139,83,80,80,82,141,131,170,25,0,0,80,141,76,36,36,81,104,156,241,74,0,232,26,60,232,255,137,131,164,25,0,0,199,131,120,25,0,0,3,0,0,0,138,131,170,25,0,0,132,192,117,9,50,192,95,94,91,139,229,93,195,139,131,164,25,0,0,133,192,116,8,139,115,80,232,165,60,234,255,199,131,164,25,0,0,0,0,0,0,199,131,120,25,0,0,23,0,0,0,15,40,5,224,132,63,0,15,41,67,16,15,40,5,240,132,63,0,141,123,16,15,41,71,16,15,40,5,0,133,63,0,15,41,71,32,15,40,5,48,35,74,0,15,41,71,48,139,67,80,138,72,13,51,210,132,201,126,64,190,208,10,0,0,141,139,176,0,0,0,43,243,141,4,14,3,67,80,66,15,40,0,15,41,65,224,15,40,64,16,15,41,65,240,15,40,64,32,15,41,1,15,40,64,48,15,41,65,16,139,67,80,15,190,64,13,131,193,64,59,208,124,205,139,75,80,138,65,12,51,210,132,192,126,64,190,208,10,0,0,141,139,48,2,0,0,43,243,141,4,49,3,67,80,66,15,40,0,15,41,65,224,15,40,64,16,15,41,65,240,15,40,64,32,15,41,1,15,40,64,48,15,41,65,16,139,67,80,15,190,64,12,131,193,64,59,208,124,205,15,87,192,243,15,17,131,240,15,0,0,243,15,17,131,244,15,0,0,243,15,17,131,248,15,0,0,243,15,17,131,252,15,0,0,243,15,17,131,0,16,0,0,243,15,17,131,4,16,0,0,139,75,80,139,81,96,138,74,105,138,67,105,58,193,124,12,15,190,192,15,190,201,153,247,249,136,83,105,141,147,144,0,0,0,82,87,141,131,144,3,0,0,232,88,69,250,255,139,67,80,138,72,13,51,210,132,201,126,56,190,164,250,255,255,141,131,120,5,0,0,43,243,139,75,80,141,60,6,243,15,16,4,15,243,15,89,65,24,243,15,17,64,232,15,87,192,243,15,17,0,139,75,80,15,190,73,13,66,131,192,4,59,209,124,213,15,87,192,198,131,250,24,0,0,0,243,15,17,131,164,24,0,0,243,15,17,131,168,24,0,0,243,15,17,131,172,24,0,0,243,15,17,131,176,24,0,0,243,15,17,131,180,24,0,0,243,15,17,131,184,24,0,0,139,131,112,25,0,0,61,0,64,235,129,139,139,116,25,0,0,243,15,17,67,100,198,67,104,0,198,67,106,255,198,67,107,0,198,131,0,25,0,0,0,117,15,129,249,209,71,22,150,117,7,198,131,0,25,0,0,1,61,0,144,174,130,117,15,129,249,209,71,22,150,117,7,198,131,0,25,0,0,1,61,0,46,238,149,198,131,1,25,0,0,0,117,15,129,249,155,131,85,91,117,7,198,131,1,25,0,0,1,61,0,46,238,129,117,15,129,249,209,71,22,150,117,7,198,131,1,25,0,0,1,61,0,46,238,226,117,15,129,249,193,145,55,92,117,7,198,131,1,25,0,0,1,61,0,46,238,33,117,15,129,249,233,95,161,184,117,7,198,131,1,25,0,0,1,61,0,46,238,79,117,15,129,249,222,186,89,185,117,7,198,131,1,25,0,0,1,243,15,17,131,188,24,0,0,198,131,253,24,0,0,0,243,15,17,131,192,24,0,0,199,131,156,23,0,0,0,0,0,0,198,131,252,24,0,0,0,198,131,168,25,0,0,1,199,131,196,24,0,0,0,0,0,0,102,199,131,200,24,0,0,255,0,198,131,202,24,0,0,255,243,15,17,131,204,24,0,0,199,131,208,24,0,0,255,255,255,255,198,131,171,25,0,0,0,15,40,13,224,132,63,0,15,41,139,48,25,0,0,15,40,13,240,132,63,0,15,41,139,64,25,0,0,15,40,13,0,133,63,0,15,41,139,80,25,0,0,15,40,13,48,35,74,0,15,41,139,96,25,0,0,243,15,16,13,76,26,59,0,141,187,196,24,0,0,141,131,200,24,0,0,141,139,202,24,0,0,141,147,204,24,0,0,243,15,17,75,88,243,15,17,75,96,243,15,17,67,84,243,15,17,67,92,243,15,17,139,36,5,0,0,243,15,16,13,128,26,59,0,243,15,17,131,32,5,0,0,243,15,17,131,40,5,0,0,139,115,80,139,118,24,137,179,44,5,0,0,139,179,152,23,0,0,243,15,17,139,172,25,0,0,243,15,16,13,40,27,59,0,243,15,17,131,180,25,0,0,243,15,17,131,176,25,0,0,198,131,249,24,0,0,1,198,131,248,24,0,0,1,243,15,17,139,184,25,0,0,198,131,255,24,0,0,0,139,54,133,246,116,56,131,61,40,165,115,0,0,126,47,106,0,82,81,131,198,48,87,232,108,114,254,255,15,183,131,200,24,0,0,139,23,139,74,4,15,87,192,141,20,128,139,65,8,15,191,12,80,131,196,16,137,139,208,24,0,0,51,192,137,131,4,25,0,0,137,131,8,25,0,0,243,15,17,131,12,25,0,0,243,15,17,131,16,25,0,0,243,15,17,131,20,25,0,0,243,15,17,131,24,25,0,0,243,15,17,131,28,25,0,0,139,21,64,165,115,0,11,21,68,165,115,0,116,46,15,190,131,188,25,0,0,141,187,208,16,0,0,232,148,87,0,0,160,226,48,117,0,132,192,117,19,15,190,131,188,25,0,0,80,141,131,208,22,0,0,232,72,86,0,0,131,200,255,198,131,251,24,0,0,1,198,131,254,24,0,0,0,198,131,189,25,0,0,1,198,131,190,25,0,0,1,137,131,240,24,0,0,137,131,244,24,0,0,139,19,139,203,255,82,28,95,94,91,139,229,93,195,141,73,0,172,212,24,0,95,213,24,0,54,214,24,0,111,214,24,0,243,218,24,0,0,1,2,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,3,0,85,139,236,131,228,240,131,236,20,83,139,217,139,131,152,23,0,0,131,56,0,86,87,15,132,73,2,0,0,138,131,168,25,0,0,132,192,117,31,15,190,131,188,25,0,0,141,12,64,193,225,4,139,145,60,183,100,0,128,138,83,19,0,0,24,232,202,112,247,255,161,40,165,115,0,133,192,15,142,2,2,0,0,139,147,196,24,0,0,139,187,32,25,0,0,138,139,202,24,0,0,243,15,16,131,204,24,0,0,51,192,102,139,131,200,24,0,0,137,84,36,20,133,255,15,149,194,136,76,36,19,141,76,36,19,141,115,64,137,68,36,24,141,68,36,28,243,15,17,68,36,28,82,80,81,141,84,36,32,82,141,68,36,40,232,199,112,254,255,131,196,16,132,192,117,6,255,131,4,25,0,0,139,116,36,20,133,246,116,125,138,76,36,19,139,68,36,24,243,15,16,68,36,28,136,139,202,24,0,0,15,183,200,137,179,196,24,0,0,102,137,131,200,24,0,0,243,15,17,131,204,24,0,0,139,86,4,139,82,8,141,12,137,209,225,138,84,10,3,128,226,7,128,250,1,116,9,128,250,3,116,4,51,210,235,5,186,1,0,0,0,136,147,252,24,0,0,139,86,4,139,82,8,15,191,12,10,141,187,224,24,0,0,87,86,137,139,208,24,0,0,232,30,110,254,255,139,199,232,215,57,232,255,235,116,15,190,131,188,25,0,0,141,20,64,139,131,32,25,0,0,193,226,4,131,248,2,139,186,60,183,100,0,116,86,138,131,250,24,0,0,132,192,116,19,15,190,135,24,2,0,0,186,152,176,100,0,232,124,12,248,255,235,39,138,131,189,25,0,0,132,192,198,68,36,28,1,117,5,198,68,36,28,0,139,3,139,203,255,80,16,139,76,36,28,106,0,81,232,195,31,249,255,15,40,67,48,15,41,131,224,24,0,0,198,131,251,24,0,0,1,139,131,216,16,0,0,133,192,116,54,160,72,165,115,0,132,192,116,45,139,21,56,165,115,0,139,131,208,24,0,0,131,194,240,59,194,124,26,138,131,168,25,0,0,132,192,116,16,139,3,106,0,139,203,198,131,168,25,0,0,0,255,80,32,83,232,91,7,0,0,138,131,250,24,0,0,132,192,198,131,255,24,0,0,0,116,34,139,131,32,25,0,0,133,192,117,24,138,147,208,39,0,0,15,87,192,104,255,255,0,0,185,204,229,74,0,232,168,163,232,255,138,131,168,25,0,0,132,192,117,7,198,131,248,24,0,0,0,139,195,232,64,13,0,0,198,131,251,24,0,0,0,198,131,171,25,0,0,0,95,94,91,139,229,93,195,198,131,252,24,0,0,0,199,131,208,24,0,0,255,255,255,255,95,94,91,139,229,93,195,204,204,204,85,139,236,131,228,240,129,236,188,0,0,0,15,87,192,138,134,156,21,0,0,132,192,243,15,16,13,76,26,59,0,87,243,15,17,68,36,112,243,15,17,76,36,116,243,15,17,68,36,120,243,15,17,68,36,96,243,15,17,68,36,100,243,15,17,68,36,104,15,133,11,2,0,0,139,134,152,17,0,0,15,47,128,152,21,0,0,15,135,248,1,0,0,243,15,16,152,152,21,0,0,243,15,16,21,56,119,63,0,243,15,16,160,220,16,0,0,243,15,88,218,15,47,227,15,135,211,1,0,0,139,78,80,243,15,16,129,136,14,0,0,243,15,17,68,36,104,15,40,70,16,15,41,134,48,25,0,0,15,40,70,32,141,190,48,25,0,0,15,41,71,16,15,40,70,48,15,41,71,32,15,40,70,64,15,41,71,48,243,15,16,134,220,16,0,0,243,15,92,134,152,21,0,0,139,134,32,25,0,0,133,192,15,40,216,243,15,94,218,243,15,16,21,72,119,63,0,243,15,89,208,243,15,89,21,8,22,58,0,243,15,92,203,243,15,17,76,36,16,243,15,17,84,36,20,117,40,243,15,17,84,36,28,217,68,36,28,217,254,217,92,36,24,243,15,16,68,36,24,243,15,89,5,60,119,63,0,141,148,36,128,0,0,0,82,235,38,243,15,17,84,36,24,217,68,36,24,217,254,217,92,36,28,243,15,16,68,36,28,243,15,89,5,64,119,63,0,141,132,36,128,0,0,0,80,141,68,36,116,243,15,89,193,232,4,58,232,255,15,40,0,15,41};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x0018D480u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x0018D480u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x0018D480u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0018D480(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3641);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_18D480: ;
    { extern void boot_log(const char *, ...); static uint32_t ult_[4]; static unsigned n_; unsigned i_ = (ecx >> 4) & 3; uint32_t st_ = U32(ecx, 0x1978);
      if (ult_[i_] != st_ + 1u && n_++ < 60) { ult_[i_] = st_ + 1u; boot_log("DIAGESTADO p=%X estado=%X f(+0x1970)=%X %X %X pos?=%g %g %g ra=%p", ecx, st_, U32(ecx, 0x1970), U32(ecx, 0x1974), U32(ecx, 0x197C), F32(ecx, 0x40), F32(ecx, 0x44), F32(ecx, 0x48), __builtin_return_address(0)); } } /*DIAG*/
    { extern void boot_log(const char *, ...); static unsigned c_; if ((c_++ % 120u) == 0 && c_ < 60000u) boot_log("DIAGPOS p=%X est=%X pos=%g %g %g", ecx, U32(ecx, 0x1978), F32(ecx, 0x40), F32(ecx, 0x44), F32(ecx, 0x48)); } /*DIAG*/
    /* 18D480: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D481: mov ebp, esp */
    ebp = esp;
    /* 18D483: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D486: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D489: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D48A: mov ebx, ecx */
    ebx = ecx;
    /* 18D48C: mov eax, dword ptr [ebx + 0x1978] */
    eax = U32((ebx + 0x1978u), 0);
    /* 18D492: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D493: cmp eax, 0x17 */
    (void)lf_sub(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D496: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D497: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D498: ja 0x18daf3 */
    if (CC_A(fl)) goto L_18DAF3;
    /* 18D49E: movzx eax, byte ptr [eax + 0x18db18] */
    eax = LFC8((eax + 0x18DB18u));
    /* 18D4A5: jmp dword ptr [eax*4 + 0x18db04] */
    switch (eax) {
    case 0: goto L_18D4AC;
    case 1: goto L_18D55F;
    case 2: goto L_18D636;
    case 3: goto L_18D66F;
    case 4: goto L_18DAF3;
    default: goto Lret;
    }
L_18D4AC: ;
    /* 18D4AC: mov byte ptr [ebx + 0x19a9], 0 */
    U8((ebx + 0x19A9u), 0) = (uint8_t)(0x0u);
    /* 18D4B3: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 18D4B8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D4BA: je 0x18d4d8 */
    if (CC_E(fl)) goto L_18D4D8;
    /* 18D4BC: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 18D4C2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D4C4: je 0x18d4d8 */
    if (CC_E(fl)) goto L_18D4D8;
    /* 18D4C6: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 18D4CD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 18D4CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D4D0: call dword ptr [edx + 0xf0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((edx + 0xF0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 18D4D6: jmp 0x18d4df */
    goto L_18D4DF;
L_18D4D8: ;
    /* 18D4D8: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
L_18D4DF: ;
    /* 18D4DF: lea ecx, [eax*4 + 0x7356e0] */
    ecx = (eax * 4 + 0x7356E0u);
    /* 18D4E6: mov dword ptr [ebx + 0x1798], ecx */
    U32((ebx + 0x1798u), 0) = (uint32_t)(ecx);
    /* 18D4EC: mov eax, dword ptr [0x7358d0] */
    eax = U32(0x007358D0u, 0);
    /* 18D4F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D4F3: je 0x18d544 */
    if (CC_E(fl)) goto L_18D544;
    /* 18D4F5: mov edx, dword ptr [0x7358dc] */
    edx = U32(0x007358DCu, 0);
    /* 18D4FB: mov eax, dword ptr [edx + 0x3ec] */
    eax = U32((edx + 0x3ECu), 0);
    /* 18D501: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D503: jle 0x18d544 */
    if (CC_LE(fl)) goto L_18D544;
    /* 18D505: mov eax, dword ptr [ebx + 0x18a0] */
    eax = U32((ebx + 0x18A0u), 0);
    /* 18D50B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D50D: jl 0x18d544 */
    if (CC_L(fl)) goto L_18D544;
    /* 18D50F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D512: lea ecx, [eax + 0x7356f8] */
    ecx = (eax + 0x7356F8u);
    /* 18D518: mov dword ptr [ebx + 0x1360], ecx */
    U32((ebx + 0x1360u), 0) = (uint32_t)(ecx);
    /* 18D51E: lea edx, [eax + 0x735718] */
    edx = (eax + 0x735718u);
    /* 18D524: mov ecx, 0x735370 */
    ecx = 0x735370u;
    /* 18D529: mov dword ptr [ebx + 0x1364], edx */
    U32((ebx + 0x1364u), 0) = (uint32_t)(edx);
    /* 18D52F: call 0x18c600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018C600)(ecx);
    /* 18D534: mov dword ptr [ebx + 0x13b0], eax */
    U32((ebx + 0x13B0u), 0) = (uint32_t)(eax);
    /* 18D53A: mov dword ptr [ebx + 0x13b4], 0x735738 */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(0x735738u);
L_18D544: ;
    /* 18D544: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 18D54A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 18D54C: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 18D54F: mov dword ptr [ebx + 0x1394], eax */
    U32((ebx + 0x1394u), 0) = (uint32_t)(eax);
    /* 18D555: mov dword ptr [ebx + 0x1978], 2 */
    U32((ebx + 0x1978u), 0) = (uint32_t)(0x2u);
L_18D55F: ;
    /* 18D55F: movsx ecx, byte ptr [ebx + 0x19bc] */
    ecx = SX8(U8((ebx + 0x19BCu), 0));
    /* 18D566: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 18D56C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D56F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D571: jne 0x18d57b */
    if (CC_NE(fl)) goto L_18D57B;
    /* 18D573: add ecx, 0x3fa974 */
    ecx = lf_add(&fl, ecx, 0x3FA974u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D579: jmp 0x18d58e */
    goto L_18D58E;
L_18D57B: ;
    /* 18D57B: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D57E: jne 0x18d588 */
    if (CC_NE(fl)) goto L_18D588;
    /* 18D580: add ecx, 0x3fa4b4 */
    ecx = lf_add(&fl, ecx, 0x3FA4B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D586: jmp 0x18d58e */
    goto L_18D58E;
L_18D588: ;
    /* 18D588: add ecx, 0x3fa194 */
    ecx = lf_add(&fl, ecx, 0x3FA194u, 0xFFFFFFFFu, 0x80000000u);
L_18D58E: ;
    /* 18D58E: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 18D593: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D595: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 18D598: je 0x18d640 */
    if (CC_E(fl)) goto L_18D640;
    /* 18D59E: mov ecx, dword ptr [ebx + 0x1974] */
    ecx = U32((ebx + 0x1974u), 0);
    /* 18D5A4: mov edx, dword ptr [ebx + 0x1970] */
    edx = U32((ebx + 0x1970u), 0);
    /* 18D5AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D5AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D5AC: mov ecx, 0x4d23c0 */
    ecx = 0x4D23C0u;
    /* 18D5B1: call 0x157600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157600)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18D5B6: mov ecx, dword ptr [eax*8 + 0x4d27cc] */
    ecx = U32((eax * 8 + 0x4D27CCu), 0);
    /* 18D5BD: mov edx, dword ptr [eax*8 + 0x4d27c8] */
    edx = U32((eax * 8 + 0x4D27C8u), 0);
    /* 18D5C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D5C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D5C6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 18D5CA: call 0x157550 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157550)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18D5CF: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 18D5D3: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18D5D4: ;
    /* 18D5D4: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 18D5D7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D5D8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18D5DA: jne 0x18d5d4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_18D5D4; }
    /* 18D5DC: mov eax, dword ptr [0x3b08bc] */
    eax = U32(0x003B08BCu, 0);
    /* 18D5E1: mov cl, byte ptr [0x3b08c0] */
    SET_LO8(ecx, U8(0x003B08C0u, 0));
    /* 18D5E7: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 18D5E9: mov eax, dword ptr [0x3faa14] */
    eax = U32(0x003FAA14u, 0);
    /* 18D5EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D5F0: mov byte ptr [edi + 4], cl */
    U8((edi + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 18D5F3: jne 0x18d5fc */
    if (CC_NE(fl)) goto L_18D5FC;
    /* 18D5F5: mov eax, dword ptr [0x3fa97c] */
    eax = U32(0x003FA97Cu, 0);
    /* 18D5FA: jmp 0x18d60b */
    goto L_18D60B;
L_18D5FC: ;
    /* 18D5FC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D5FF: mov eax, dword ptr [0x3fa4bc] */
    eax = U32(0x003FA4BCu, 0);
    /* 18D604: je 0x18d60b */
    if (CC_E(fl)) goto L_18D60B;
    /* 18D606: mov eax, dword ptr [0x3fa19c] */
    eax = U32(0x003FA19Cu, 0);
L_18D60B: ;
    /* 18D60B: mov edx, dword ptr [ebx + 0x50] */
    edx = U32((ebx + 0x50u), 0);
    /* 18D60E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D60F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D610: lea eax, [ebx + 0x19aa] */
    eax = (ebx + 0x19AAu);
    /* 18D616: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D617: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 18D61B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D61C: push 0x4af19c */
    esp -= 4;
    P_U32(esp, 0) = 0x4AF19Cu;
    /* 18D621: call 0x11240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00011240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 18D626: mov dword ptr [ebx + 0x19a4], eax */
    U32((ebx + 0x19A4u), 0) = (uint32_t)(eax);
    /* 18D62C: mov dword ptr [ebx + 0x1978], 3 */
    U32((ebx + 0x1978u), 0) = (uint32_t)(0x3u);
L_18D636: ;
    /* 18D636: mov al, byte ptr [ebx + 0x19aa] */
    SET_LO8(eax, U8((ebx + 0x19AAu), 0));
    /* 18D63C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18D63E: jne 0x18d649 */
    if (CC_NE(fl)) goto L_18D649;
L_18D640: ;
    /* 18D640: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 18D642: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18D643: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18D644: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18D645: mov esp, ebp */
    esp = ebp;
    /* 18D647: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18D648: ret  */
    goto Lret;
L_18D649: ;
    /* 18D649: mov eax, dword ptr [ebx + 0x19a4] */
    eax = U32((ebx + 0x19A4u), 0);
    /* 18D64F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D651: je 0x18d65b */
    if (CC_E(fl)) goto L_18D65B;
    /* 18D653: mov esi, dword ptr [ebx + 0x50] */
    esi = U32((ebx + 0x50u), 0);
    /* 18D656: call 0x31300 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00031300)(esi);
L_18D65B: ;
    /* 18D65B: mov dword ptr [ebx + 0x19a4], 0 */
    U32((ebx + 0x19A4u), 0) = (uint32_t)(0x0u);
    /* 18D665: mov dword ptr [ebx + 0x1978], 0x17 */
    U32((ebx + 0x1978u), 0) = (uint32_t)(0x17u);
L_18D66F: ;
    /* 18D66F: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 18D676: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* 18D67A: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 18D681: lea edi, [ebx + 0x10] */
    edi = (ebx + 0x10u);
    /* 18D684: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 18D688: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 18D68F: movaps xmmword ptr [edi + 0x20], xmm0 */
    lf_store_ps((edi + 0x20u), &xm0);
    /* 18D693: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 18D69A: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 18D69E: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 18D6A1: mov cl, byte ptr [eax + 0xd] */
    SET_LO8(ecx, U8((eax + 0xDu), 0));
    /* 18D6A4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D6A6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 18D6A8: jle 0x18d6ea */
    if (CC_LE(fl)) goto L_18D6EA;
    /* 18D6AA: mov esi, 0xad0 */
    esi = 0xAD0u;
    /* 18D6AF: lea ecx, [ebx + 0xb0] */
    ecx = (ebx + 0xB0u);
    /* 18D6B5: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_18D6B7: ;
    /* 18D6B7: lea eax, [esi + ecx] */
    eax = (esi + ecx);
    /* 18D6BA: add eax, dword ptr [ebx + 0x50] */
    eax = lf_add(&fl, eax, U32((ebx + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18D6BD: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D6BE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18D6C1: movaps xmmword ptr [ecx - 0x20], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm0);
    /* 18D6C5: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 18D6C9: movaps xmmword ptr [ecx - 0x10], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm0);
    /* 18D6CD: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 18D6D1: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 18D6D4: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 18D6D8: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 18D6DC: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 18D6DF: movsx eax, byte ptr [eax + 0xd] */
    eax = SX8(U8((eax + 0xDu), 0));
    /* 18D6E3: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D6E6: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D6E8: jl 0x18d6b7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18D6B7; }
L_18D6EA: ;
    /* 18D6EA: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* 18D6ED: mov al, byte ptr [ecx + 0xc] */
    SET_LO8(eax, U8((ecx + 0xCu), 0));
    /* 18D6F0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D6F2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18D6F4: jle 0x18d736 */
    if (CC_LE(fl)) goto L_18D736;
    /* 18D6F6: mov esi, 0xad0 */
    esi = 0xAD0u;
    /* 18D6FB: lea ecx, [ebx + 0x230] */
    ecx = (ebx + 0x230u);
    /* 18D701: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_18D703: ;
    /* 18D703: lea eax, [ecx + esi] */
    eax = (ecx + esi);
    /* 18D706: add eax, dword ptr [ebx + 0x50] */
    eax = lf_add(&fl, eax, U32((ebx + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18D709: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D70A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18D70D: movaps xmmword ptr [ecx - 0x20], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm0);
    /* 18D711: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 18D715: movaps xmmword ptr [ecx - 0x10], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm0);
    /* 18D719: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 18D71D: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 18D720: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 18D724: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 18D728: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 18D72B: movsx eax, byte ptr [eax + 0xc] */
    eax = SX8(U8((eax + 0xCu), 0));
    /* 18D72F: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D732: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D734: jl 0x18d703 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18D703; }
L_18D736: ;
    /* 18D736: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18D739: movss dword ptr [ebx + 0xff0], xmm0 */
    U32((ebx + 0xFF0u), 0) = xm0.u[0];
    /* 18D741: movss dword ptr [ebx + 0xff4], xmm0 */
    U32((ebx + 0xFF4u), 0) = xm0.u[0];
    /* 18D749: movss dword ptr [ebx + 0xff8], xmm0 */
    U32((ebx + 0xFF8u), 0) = xm0.u[0];
    /* 18D751: movss dword ptr [ebx + 0xffc], xmm0 */
    U32((ebx + 0xFFCu), 0) = xm0.u[0];
    /* 18D759: movss dword ptr [ebx + 0x1000], xmm0 */
    U32((ebx + 0x1000u), 0) = xm0.u[0];
    /* 18D761: movss dword ptr [ebx + 0x1004], xmm0 */
    U32((ebx + 0x1004u), 0) = xm0.u[0];
    /* 18D769: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* 18D76C: mov edx, dword ptr [ecx + 0x60] */
    edx = U32((ecx + 0x60u), 0);
    /* 18D76F: mov cl, byte ptr [edx + 0x69] */
    SET_LO8(ecx, U8((edx + 0x69u), 0));
    /* 18D772: mov al, byte ptr [ebx + 0x69] */
    SET_LO8(eax, U8((ebx + 0x69u), 0));
    /* 18D775: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 18D777: jl 0x18d785 */
    if (CC_L(fl)) goto L_18D785;
    /* 18D779: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 18D77C: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 18D77F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 18D780: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 18D782: mov byte ptr [ebx + 0x69], dl */
    U8((ebx + 0x69u), 0) = (uint8_t)(LO8(edx));
L_18D785: ;
    /* 18D785: lea edx, [ebx + 0x90] */
    edx = (ebx + 0x90u);
    /* 18D78B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D78C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18D78D: lea eax, [ebx + 0x390] */
    eax = (ebx + 0x390u);
    /* 18D793: call 0x131cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00131CF0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18D798: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 18D79B: mov cl, byte ptr [eax + 0xd] */
    SET_LO8(ecx, U8((eax + 0xDu), 0));
    /* 18D79E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D7A0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 18D7A2: jle 0x18d7dc */
    if (CC_LE(fl)) goto L_18D7DC;
    /* 18D7A4: mov esi, 0xfffffaa4 */
    esi = 0xFFFFFAA4u;
    /* 18D7A9: lea eax, [ebx + 0x578] */
    eax = (ebx + 0x578u);
    /* 18D7AF: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_18D7B1: ;
    /* 18D7B1: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* 18D7B4: lea edi, [esi + eax] */
    edi = (esi + eax);
    /* 18D7B7: movss xmm0, dword ptr [edi + ecx] */
    xm0.u[0] = U32((edi + ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18D7BC: mulss xmm0, dword ptr [ecx + 0x18] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x18u), 0);
    /* 18D7C1: movss dword ptr [eax - 0x18], xmm0 */
    U32((eax + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 18D7C6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18D7C9: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 18D7CD: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* 18D7D0: movsx ecx, byte ptr [ecx + 0xd] */
    ecx = SX8(U8((ecx + 0xDu), 0));
    /* 18D7D4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D7D5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D7D8: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D7DA: jl 0x18d7b1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18D7B1; }
L_18D7DC: ;
    /* 18D7DC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18D7DF: mov byte ptr [ebx + 0x18fa], 0 */
    U8((ebx + 0x18FAu), 0) = (uint8_t)(0x0u);
    /* 18D7E6: movss dword ptr [ebx + 0x18a4], xmm0 */
    U32((ebx + 0x18A4u), 0) = xm0.u[0];
    /* 18D7EE: movss dword ptr [ebx + 0x18a8], xmm0 */
    U32((ebx + 0x18A8u), 0) = xm0.u[0];
    /* 18D7F6: movss dword ptr [ebx + 0x18ac], xmm0 */
    U32((ebx + 0x18ACu), 0) = xm0.u[0];
    /* 18D7FE: movss dword ptr [ebx + 0x18b0], xmm0 */
    U32((ebx + 0x18B0u), 0) = xm0.u[0];
    /* 18D806: movss dword ptr [ebx + 0x18b4], xmm0 */
    U32((ebx + 0x18B4u), 0) = xm0.u[0];
    /* 18D80E: movss dword ptr [ebx + 0x18b8], xmm0 */
    U32((ebx + 0x18B8u), 0) = xm0.u[0];
    /* 18D816: mov eax, dword ptr [ebx + 0x1970] */
    eax = U32((ebx + 0x1970u), 0);
    /* 18D81C: cmp eax, 0x81eb4000 */
    (void)lf_sub(&fl, eax, 0x81EB4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D821: mov ecx, dword ptr [ebx + 0x1974] */
    ecx = U32((ebx + 0x1974u), 0);
    /* 18D827: movss dword ptr [ebx + 0x64], xmm0 */
    U32((ebx + 0x64u), 0) = xm0.u[0];
    /* 18D82C: mov byte ptr [ebx + 0x68], 0 */
    U8((ebx + 0x68u), 0) = (uint8_t)(0x0u);
    /* 18D830: mov byte ptr [ebx + 0x6a], 0xff */
    U8((ebx + 0x6Au), 0) = (uint8_t)(0xFFu);
    /* 18D834: mov byte ptr [ebx + 0x6b], 0 */
    U8((ebx + 0x6Bu), 0) = (uint8_t)(0x0u);
    /* 18D838: mov byte ptr [ebx + 0x1900], 0 */
    U8((ebx + 0x1900u), 0) = (uint8_t)(0x0u);
    /* 18D83F: jne 0x18d850 */
    if (CC_NE(fl)) goto L_18D850;
    /* 18D841: cmp ecx, 0x961647d1 */
    (void)lf_sub(&fl, ecx, 0x961647D1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D847: jne 0x18d850 */
    if (CC_NE(fl)) goto L_18D850;
    /* 18D849: mov byte ptr [ebx + 0x1900], 1 */
    U8((ebx + 0x1900u), 0) = (uint8_t)(0x1u);
L_18D850: ;
    /* 18D850: cmp eax, 0x82ae9000 */
    (void)lf_sub(&fl, eax, 0x82AE9000u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D855: jne 0x18d866 */
    if (CC_NE(fl)) goto L_18D866;
    /* 18D857: cmp ecx, 0x961647d1 */
    (void)lf_sub(&fl, ecx, 0x961647D1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D85D: jne 0x18d866 */
    if (CC_NE(fl)) goto L_18D866;
    /* 18D85F: mov byte ptr [ebx + 0x1900], 1 */
    U8((ebx + 0x1900u), 0) = (uint8_t)(0x1u);
L_18D866: ;
    /* 18D866: cmp eax, 0x95ee2e00 */
    (void)lf_sub(&fl, eax, 0x95EE2E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D86B: mov byte ptr [ebx + 0x1901], 0 */
    U8((ebx + 0x1901u), 0) = (uint8_t)(0x0u);
    /* 18D872: jne 0x18d883 */
    if (CC_NE(fl)) goto L_18D883;
    /* 18D874: cmp ecx, 0x5b55839b */
    (void)lf_sub(&fl, ecx, 0x5B55839Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 18D87A: jne 0x18d883 */
    if (CC_NE(fl)) goto L_18D883;
    /* 18D87C: mov byte ptr [ebx + 0x1901], 1 */
    U8((ebx + 0x1901u), 0) = (uint8_t)(0x1u);
L_18D883: ;
    /* 18D883: cmp eax, 0x81ee2e00 */
    (void)lf_sub(&fl, eax, 0x81EE2E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D888: jne 0x18d899 */
    if (CC_NE(fl)) goto L_18D899;
    /* 18D88A: cmp ecx, 0x961647d1 */
    (void)lf_sub(&fl, ecx, 0x961647D1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D890: jne 0x18d899 */
    if (CC_NE(fl)) goto L_18D899;
    /* 18D892: mov byte ptr [ebx + 0x1901], 1 */
    U8((ebx + 0x1901u), 0) = (uint8_t)(0x1u);
L_18D899: ;
    /* 18D899: cmp eax, 0xe2ee2e00 */
    (void)lf_sub(&fl, eax, 0xE2EE2E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D89E: jne 0x18d8af */
    if (CC_NE(fl)) goto L_18D8AF;
    /* 18D8A0: cmp ecx, 0x5c3791c1 */
    (void)lf_sub(&fl, ecx, 0x5C3791C1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D8A6: jne 0x18d8af */
    if (CC_NE(fl)) goto L_18D8AF;
    /* 18D8A8: mov byte ptr [ebx + 0x1901], 1 */
    U8((ebx + 0x1901u), 0) = (uint8_t)(0x1u);
L_18D8AF: ;
    /* 18D8AF: cmp eax, 0x21ee2e00 */
    (void)lf_sub(&fl, eax, 0x21EE2E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D8B4: jne 0x18d8c5 */
    if (CC_NE(fl)) goto L_18D8C5;
    /* 18D8B6: cmp ecx, 0xb8a15fe9 */
    (void)lf_sub(&fl, ecx, 0xB8A15FE9u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D8BC: jne 0x18d8c5 */
    if (CC_NE(fl)) goto L_18D8C5;
    /* 18D8BE: mov byte ptr [ebx + 0x1901], 1 */
    U8((ebx + 0x1901u), 0) = (uint8_t)(0x1u);
L_18D8C5: ;
    /* 18D8C5: cmp eax, 0x4fee2e00 */
    (void)lf_sub(&fl, eax, 0x4FEE2E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D8CA: jne 0x18d8db */
    if (CC_NE(fl)) goto L_18D8DB;
    /* 18D8CC: cmp ecx, 0xb959bade */
    (void)lf_sub(&fl, ecx, 0xB959BADEu, 0xFFFFFFFFu, 0x80000000u);
    /* 18D8D2: jne 0x18d8db */
    if (CC_NE(fl)) goto L_18D8DB;
    /* 18D8D4: mov byte ptr [ebx + 0x1901], 1 */
    U8((ebx + 0x1901u), 0) = (uint8_t)(0x1u);
L_18D8DB: ;
    /* 18D8DB: movss dword ptr [ebx + 0x18bc], xmm0 */
    U32((ebx + 0x18BCu), 0) = xm0.u[0];
    /* 18D8E3: mov byte ptr [ebx + 0x18fd], 0 */
    U8((ebx + 0x18FDu), 0) = (uint8_t)(0x0u);
    /* 18D8EA: movss dword ptr [ebx + 0x18c0], xmm0 */
    U32((ebx + 0x18C0u), 0) = xm0.u[0];
    /* 18D8F2: mov dword ptr [ebx + 0x179c], 0 */
    U32((ebx + 0x179Cu), 0) = (uint32_t)(0x0u);
    /* 18D8FC: mov byte ptr [ebx + 0x18fc], 0 */
    U8((ebx + 0x18FCu), 0) = (uint8_t)(0x0u);
    /* 18D903: mov byte ptr [ebx + 0x19a8], 1 */
    U8((ebx + 0x19A8u), 0) = (uint8_t)(0x1u);
    /* 18D90A: mov dword ptr [ebx + 0x18c4], 0 */
    U32((ebx + 0x18C4u), 0) = (uint32_t)(0x0u);
    /* 18D914: mov word ptr [ebx + 0x18c8], 0xff */
    U16((ebx + 0x18C8u), 0) = (uint16_t)(0xFFu);
    /* 18D91D: mov byte ptr [ebx + 0x18ca], 0xff */
    U8((ebx + 0x18CAu), 0) = (uint8_t)(0xFFu);
    /* 18D924: movss dword ptr [ebx + 0x18cc], xmm0 */
    U32((ebx + 0x18CCu), 0) = xm0.u[0];
    /* 18D92C: mov dword ptr [ebx + 0x18d0], 0xffffffff */
    U32((ebx + 0x18D0u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 18D936: mov byte ptr [ebx + 0x19ab], 0 */
    U8((ebx + 0x19ABu), 0) = (uint8_t)(0x0u);
    /* 18D93D: movaps xmm1, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm1, 0x003F84E0u);
    /* 18D944: movaps xmmword ptr [ebx + 0x1930], xmm1 */
    lf_store_ps((ebx + 0x1930u), &xm1);
    /* 18D94B: movaps xmm1, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm1, 0x003F84F0u);
    /* 18D952: movaps xmmword ptr [ebx + 0x1940], xmm1 */
    lf_store_ps((ebx + 0x1940u), &xm1);
    /* 18D959: movaps xmm1, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm1, 0x003F8500u);
    /* 18D960: movaps xmmword ptr [ebx + 0x1950], xmm1 */
    lf_store_ps((ebx + 0x1950u), &xm1);
    /* 18D967: movaps xmm1, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm1, 0x004A2330u);
    /* 18D96E: movaps xmmword ptr [ebx + 0x1960], xmm1 */
    lf_store_ps((ebx + 0x1960u), &xm1);
    /* 18D975: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18D97D: lea edi, [ebx + 0x18c4] */
    edi = (ebx + 0x18C4u);
    /* 18D983: lea eax, [ebx + 0x18c8] */
    eax = (ebx + 0x18C8u);
    /* 18D989: lea ecx, [ebx + 0x18ca] */
    ecx = (ebx + 0x18CAu);
    /* 18D98F: lea edx, [ebx + 0x18cc] */
    edx = (ebx + 0x18CCu);
    /* 18D995: movss dword ptr [ebx + 0x58], xmm1 */
    U32((ebx + 0x58u), 0) = xm1.u[0];
    /* 18D99A: movss dword ptr [ebx + 0x60], xmm1 */
    U32((ebx + 0x60u), 0) = xm1.u[0];
    /* 18D99F: movss dword ptr [ebx + 0x54], xmm0 */
    U32((ebx + 0x54u), 0) = xm0.u[0];
    /* 18D9A4: movss dword ptr [ebx + 0x5c], xmm0 */
    U32((ebx + 0x5Cu), 0) = xm0.u[0];
    /* 18D9A9: movss dword ptr [ebx + 0x524], xmm1 */
    U32((ebx + 0x524u), 0) = xm1.u[0];
    /* 18D9B1: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18D9B9: movss dword ptr [ebx + 0x520], xmm0 */
    U32((ebx + 0x520u), 0) = xm0.u[0];
    /* 18D9C1: movss dword ptr [ebx + 0x528], xmm0 */
    U32((ebx + 0x528u), 0) = xm0.u[0];
    /* 18D9C9: mov esi, dword ptr [ebx + 0x50] */
    esi = U32((ebx + 0x50u), 0);
    /* 18D9CC: mov esi, dword ptr [esi + 0x18] */
    esi = U32((esi + 0x18u), 0);
    /* 18D9CF: mov dword ptr [ebx + 0x52c], esi */
    U32((ebx + 0x52Cu), 0) = (uint32_t)(esi);
    /* 18D9D5: mov esi, dword ptr [ebx + 0x1798] */
    esi = U32((ebx + 0x1798u), 0);
    /* 18D9DB: movss dword ptr [ebx + 0x19ac], xmm1 */
    U32((ebx + 0x19ACu), 0) = xm1.u[0];
    /* 18D9E3: movss xmm1, dword ptr [0x3b1b28] */
    xm1.u[0] = U32(0x003B1B28u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18D9EB: movss dword ptr [ebx + 0x19b4], xmm0 */
    U32((ebx + 0x19B4u), 0) = xm0.u[0];
    /* 18D9F3: movss dword ptr [ebx + 0x19b0], xmm0 */
    U32((ebx + 0x19B0u), 0) = xm0.u[0];
    /* 18D9FB: mov byte ptr [ebx + 0x18f9], 1 */
    U8((ebx + 0x18F9u), 0) = (uint8_t)(0x1u);
    /* 18DA02: mov byte ptr [ebx + 0x18f8], 1 */
    U8((ebx + 0x18F8u), 0) = (uint8_t)(0x1u);
    /* 18DA09: movss dword ptr [ebx + 0x19b8], xmm1 */
    U32((ebx + 0x19B8u), 0) = xm1.u[0];
    /* 18DA11: mov byte ptr [ebx + 0x18ff], 0 */
    U8((ebx + 0x18FFu), 0) = (uint8_t)(0x0u);
    /* 18DA18: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 18DA1A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18DA1C: je 0x18da56 */
    if (CC_E(fl)) goto L_18DA56;
    /* 18DA1E: cmp dword ptr [0x73a528], 0 */
    (void)lf_sub(&fl, U32(0x0073A528u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DA25: jle 0x18da56 */
    if (CC_LE(fl)) goto L_18DA56;
    /* 18DA27: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18DA29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DA2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DA2B: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DA2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DA2F: call 0x174ca0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00174CA0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); xm0.f[0] = xb_xm0_ret; }
    /* 18DA34: movzx eax, word ptr [ebx + 0x18c8] */
    eax = U16((ebx + 0x18C8u), 0);
    /* 18DA3B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 18DA3D: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 18DA40: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18DA43: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 18DA46: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 18DA49: movsx ecx, word ptr [eax + edx*2] */
    ecx = SX16(U16((eax + edx * 2), 0));
    /* 18DA4D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DA50: mov dword ptr [ebx + 0x18d0], ecx */
    U32((ebx + 0x18D0u), 0) = (uint32_t)(ecx);
L_18DA56: ;
    /* 18DA56: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18DA58: mov dword ptr [ebx + 0x1904], eax */
    U32((ebx + 0x1904u), 0) = (uint32_t)(eax);
    /* 18DA5E: mov dword ptr [ebx + 0x1908], eax */
    U32((ebx + 0x1908u), 0) = (uint32_t)(eax);
    /* 18DA64: movss dword ptr [ebx + 0x190c], xmm0 */
    U32((ebx + 0x190Cu), 0) = xm0.u[0];
    /* 18DA6C: movss dword ptr [ebx + 0x1910], xmm0 */
    U32((ebx + 0x1910u), 0) = xm0.u[0];
    /* 18DA74: movss dword ptr [ebx + 0x1914], xmm0 */
    U32((ebx + 0x1914u), 0) = xm0.u[0];
    /* 18DA7C: movss dword ptr [ebx + 0x1918], xmm0 */
    U32((ebx + 0x1918u), 0) = xm0.u[0];
    /* 18DA84: movss dword ptr [ebx + 0x191c], xmm0 */
    U32((ebx + 0x191Cu), 0) = xm0.u[0];
    /* 18DA8C: mov edx, dword ptr [0x73a540] */
    edx = U32(0x0073A540u, 0);
    /* 18DA92: or edx, dword ptr [0x73a544] */
    edx = lf_logic(&fl, edx | U32(0x0073A544u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18DA98: je 0x18dac8 */
    if (CC_E(fl)) goto L_18DAC8;
    /* 18DA9A: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 18DAA1: lea edi, [ebx + 0x10d0] */
    edi = (ebx + 0x10D0u);
    /* 18DAA7: call 0x193240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00193240)(eax, edi);
    /* 18DAAC: mov al, byte ptr [0x7530e2] */
    SET_LO8(eax, U8(0x007530E2u, 0));
    /* 18DAB1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DAB3: jne 0x18dac8 */
    if (CC_NE(fl)) goto L_18DAC8;
    /* 18DAB5: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 18DABC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DABD: lea eax, [ebx + 0x16d0] */
    eax = (ebx + 0x16D0u);
    /* 18DAC3: call 0x193110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00193110)(eax, P_U32(esp, 0));
    esp += 4;
L_18DAC8: ;
    /* 18DAC8: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18DACB: mov byte ptr [ebx + 0x18fb], 1 */
    U8((ebx + 0x18FBu), 0) = (uint8_t)(0x1u);
    /* 18DAD2: mov byte ptr [ebx + 0x18fe], 0 */
    U8((ebx + 0x18FEu), 0) = (uint8_t)(0x0u);
    /* 18DAD9: mov byte ptr [ebx + 0x19bd], 1 */
    U8((ebx + 0x19BDu), 0) = (uint8_t)(0x1u);
    /* 18DAE0: mov byte ptr [ebx + 0x19be], 1 */
    U8((ebx + 0x19BEu), 0) = (uint8_t)(0x1u);
    /* 18DAE7: mov dword ptr [ebx + 0x18f0], eax */
    U32((ebx + 0x18F0u), 0) = (uint32_t)(eax);
    /* 18DAED: mov dword ptr [ebx + 0x18f4], eax */
    U32((ebx + 0x18F4u), 0) = (uint32_t)(eax);
L_18DAF3: ;
    /* 18DAF3: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 18DAF5: mov ecx, ebx */
    ecx = ebx;
    /* 18DAF7: call dword ptr [edx + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x1Cu), 0))(ecx);
    /* 18DAFA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18DAFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18DAFC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18DAFD: mov esp, ebp */
    esp = ebp;
    /* 18DAFF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18DB00: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
