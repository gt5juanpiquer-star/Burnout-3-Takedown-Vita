/* 0x0034C680 — elevado automáticamente de 978 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351C80(void);
extern void fn_00352150(void);
extern void fn_003522D0(void);

static const uint8_t lf_code[2002] = {131,236,60,83,85,139,45,232,254,53,0,139,157,4,26,0,0,15,182,67,13,138,136,168,193,53,0,86,139,181,8,26,0,0,87,51,255,246,193,1,137,124,36,16,137,124,36,24,116,66,139,203,232,23,92,0,0,139,77,4,139,248,129,231,255,253,255,255,137,68,36,24,139,69,0,129,207,0,1,0,0,59,193,114,14,161,156,13,54,0,80,209,232,80,232,157,85,0,0,199,0,8,2,4,0,137,120,4,131,192,8,137,69,0,51,255,139,84,36,88,246,194,240,116,112,15,182,67,13,131,192,253,131,248,25,119,100,15,182,136,96,202,52,0,255,36,141,84,202,52,0,139,68,36,92,139,200,193,233,3,129,225,0,0,31,0,139,216,129,227,0,252,0,0,11,203,193,233,2,37,248,0,0,0,11,200,193,233,3,137,76,36,92,235,42,139,76,36,92,139,193,193,232,3,37,0,0,31,0,139,217,129,227,0,248,0,0,11,195,193,232,3,129,225,248,0,0,0,11,193,193,232,3,137,68,36,92,59,247,117,13,131,226,252,137,84,36,88,15,132,202,2,0,0,246,194,1,15,132,228,0,0,0,15,182,86,13,131,234,42,255,36,149,124,202,52,0,217,68,36,96,81,216,13,144,109,58,0,217,28,36,232,168,89,0,0,61,255,255,0,0,126,5,184,255,255,0,0,51,201,59,199,15,156,193,73,35,200,137,76,36,16,233,164,0,0,0,217,68,36,96,81,216,13,200,30,59,0,217,28,36,232,118,89,0,0,61,255,255,255,0,126,5,184,255,255,255,0,51,210,59,199,15,156,194,74,35,208,193,226,8,137,84,36,16,235,114,217,5,160,26,59,0,217,68,36,96,218,233,223,224,246,196,68,123,91,217,68,36,96,220,13,192,30,59,0,221,92,36,48,139,68,36,52,193,232,8,45,0,128,0,0,37,255,255,0,0,137,68,36,16,235,58,217,5,160,26,59,0,217,68,36,96,218,233,223,224,246,196,68,123,35,217,68,36,96,220,13,184,30,59,0,221,92,36,48,139,68,36,52,5,0,0,0,248,131,224,240,193,224,4,137,68,36,16,235,4,137,124,36,16,139,157,224,14,0,0,139,141,228,14,0,0,139,181,232,14,0,0,139,189,236,14,0,0,139,68,36,80,3,243,3,249,133,192,137,92,36,44,137,76,36,36,137,116,36,40,137,124,36,48,117,34,141,84,36,56,137,92,36,56,137,76,36,60,137,116,36,64,137,124,36,68,137,84,36,84,199,68,36,80,1,0,0,0,235,15,139,84,36,84,235,9,139,76,36,36,235,3,141,73,0,139,2,59,195,137,68,36,20,127,4,137,92,36,20,139,66,4,59,193,137,68,36,96,127,4,137,76,36,96,139,66,8,59,198,139,200,124,2,139,206,139,66,12,59,199,137,76,36,28,124,2,139,199,57,76,36,20,137,68,36,32,15,141,238,0,0,0,57,68,36,96,15,141,228,0,0,0,219,68,36,20,81,216,141,92,9,0,0,216,5,68,26,59,0,217,28,36,232,26,88,0,0,219,68,36,28,81,139,216,216,141,92,9,0,0,216,5,68,26,59,0,217,28,36,232,255,87,0,0,219,68,36,96,81,139,240,216,141,96,9,0,0,216,5,68,26,59,0,217,28,36,232,228,87,0,0,219,68,36,32,81,137,68,36,100,216,141,96,9,0,0,216,5,68,26,59,0,217,28,36,232,199,87,0,0,139,77,4,139,248,139,69,0,59,193,114,18,161,156,13,54,0,80,209,232,80,232,221,82,0,0,139,84,36,84,139,76,36,16,193,230,16,129,238,0,0,1,0,11,243,139,92,36,96,193,231,16,199,0,152,29,8,0,137,112,4,139,116,36,100,129,239,0,0,1,0,11,251,139,92,36,44,11,206,139,116,36,40,137,120,8,139,124,36,48,199,64,12,140,29,12,0,137,72,16,139,76,36,92,137,72,20,139,76,36,88,137,72,24,131,192,28,137,69,0,139,68,36,80,131,194,16,72,137,84,36,84,137,68,36,80,15,133,176,254,255,255,139,68,36,24,133,192,116,41,139,69,0,59,69,4,114,14,161,156,13,54,0,80,209,232,80,232,75,82,0,0,139,84,36,24,199,0,8,2,4,0,137,80,4,131,192,8,137,69,0,95,94,93,91,131,196,60,194,24,0,139,255,67,199,52,0,23,199,52,0,109,199,52,0,0,2,1,2,2,2,2,2,2,2,2,2,2,2,1,2,2,2,2,2,2,2,2,2,2,0,139,255,199,199,52,0,49,200,52,0,149,199,52,0,249,199,52,0,199,199,52,0,49,200,52,0,149,199,52,0,249,199,52,0,204,204,204,204,85,139,108,36,8,86,139,53,48,213,53,0,133,246,87,191,48,213,53,0,116,47,57,110,4,117,34,139,6,137,7,246,70,28,1,116,9,139,70,32,139,8,80,255,81,8,104,0,0,128,36,86,232,0,98,232,255,139,55,235,4,139,254,139,54,133,246,117,209,95,94,93,194,4,0,204,204,204,204,204,139,7,86,139,240,129,230,0,0,7,0,129,254,0,0,5,0,117,4,133,192,121,7,139,207,232,226,83,0,0,87,232,140,255,255,255,129,254,0,0,5,0,117,37,131,63,0,121,108,139,71,4,104,0,0,128,161,13,0,0,0,128,80,232,165,97,232,255,104,0,0,128,36,87,232,154,97,232,255,94,195,129,254,0,0,2,0,117,32,131,63,0,120,63,139,79,4,104,0,0,128,161,81,232,125,97,232,255,104,0,0,128,36,87,232,114,97,232,255,94,195,129,254,0,0,1,0,116,28,129,254,0,0,6,0,116,20,139,87,4,104,0,0,128,161,129,202,0,0,0,128,82,232,76,97,232,255,104,0,0,128,36,87,232,65,97,232,255,94,195,204,204,204,204,204,204,139,6,139,200,129,225,0,0,120,0,129,249,0,0,8,0,87,117,61,37,0,0,7,0,61,0,0,5,0,117,31,139,126,20,133,255,116,24,139,15,129,193,0,0,248,255,139,193,169,255,255,120,0,137,15,117,5,232,18,255,255,255,139,6,169,255,255,0,0,117,9,139,254,232,2,255,255,255,95,195,5,0,0,248,255,137,6,95,195,204,204,204,204,204,204,204,86,139,116,36,8,139,6,169,255,255,0,0,117,25,37,0,0,7,0,61,0,0,5,0,117,13,139,70,20,133,192,116,6,80,232,217,255,255,255,139,22,66,139,194,137,22,37,255,255,0,0,94,194,4,0,204,204,204,204,204,204,204,204,204,87,139,124,36,8,139,7,139,200,129,225,255,255,0,0,131,249,1,117,45,37,0,0,7,0,61,0,0,5,0,117,13,139,71,20,133,192,116,6,80,232,211,255,255,255,139,7,169,0,0,120,0,117,11,232,117,254,255,255,51,192,95,194,4,0,72,137,7,37,255,255,0,0,95,194,4,0,204,204,204,139,1,37,0,0,7,0,61,0,0,3,0,119,34,116,26,133,192,116,16,51,201,61,0,0,1,0,15,149,193,131,193,7,139,193,195,184,6,0,0,0,195,184,9,0,0,0,195,61,0,0,4,0,116,32,61,0,0,5,0,116,6,184,10,0,0,0,195,139,81,12,129,226,240,0,0,0,51,192,131,250,32,15,151,192,64,195,139,65,12,168,4,116,6,184,5,0,0,0,195,37,240,0,0,0,185,32,0,0,0,59,200,27,192,247,216,131,192,3,195,204,204,204,204,204,204,204,204,139,1,139,208,129,226,0,0,7,0,129,250,0,0,5,0,87,139,61,232,254,53,0,117,28,139,81,20,133,210,116,21,169,0,0,120,0,117,77,133,210,116,8,247,2,0,0,120,0,117,65,139,202,139,1,169,0,0,120,0,117,54,37,0,0,7,0,61,0,0,5,0,117,15,139,65,20,133,192,116,8,247,0,0,0,120,0,117,27,139,81,8,133,210,116,27,139,71,48,86,139,48,139,71,44,139,248,43,198,43,250,59,248,94,115,7,184,1,0,0,0,95,195,51,192,137,65,8,95,195,204,204,204,204,204,204,204,204,204,204,204,204,204,204,139,76,36,4,232,71,81,0,0,194,4,0,204,204,204,204,139,70,16,133,192,117,68,139,78,12,15,182,70,13,193,233,20,131,225,15,186,1,0,0,0,211,226,131,248,12,116,39,131,248,13,126,13,131,248,15,127,8,141,4,149,0,0,0,0,195,15,182,70,13,15,182,128,168,193,53,0,131,224,60,15,175,194,193,232,3,195,141,4,18,195,15,182,70,19,64,193,224,6,195,204,204,204,204,204,204,204,204,204,204,204,204,15,182,74,13,51,192,138,129,168,193,53,0,86,139,114,16,87,131,224,60,139,248,50,192,131,249,12,116,10,131,249,13,126,7,131,249,15,127,2,176,1,246,216,27,192,131,224,2,133,246,117,47,139,82,12,139,202,193,233,20,131,225,15,59,193,118};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x0034C680u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x0034C680u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x0034C680u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f)(float);

static uint32_t fn_0034C680_cuerpo(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
/* (12-dic) Clear de D3D: lo que escribe (0x208, rectángulos 1D98/1D9C, 1D8C/1D90/1D94) pasa a un registro propio (nativo.c nat_clr_end) */
uint32_t fn_0034C680(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    extern void nat_clr_end(uint32_t); uint32_t c0_ = U32(0x35DA40u, 0), r_ = fn_0034C680_cuerpo(a_s0, a_s1, a_s2, a_s3, a_s4, a_s5);
    nat_clr_end(c0_);
    return r_;
}
static uint32_t fn_0034C680_cuerpo(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8418);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_34C680: ;
    /* 34C680: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C683: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C684: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C685: mov ebp, dword ptr [0x35fee8] */
    ebp = U32(0x0035FEE8u, 0);
    /* 34C68B: mov ebx, dword ptr [ebp + 0x1a04] */
    ebx = U32((ebp + 0x1A04u), 0);
    /* 34C691: movzx eax, byte ptr [ebx + 0xd] */
    eax = U8((ebx + 0xDu), 0);
    /* 34C695: mov cl, byte ptr [eax + 0x35c1a8] */
    SET_LO8(ecx, U8((eax + 0x35C1A8u), 0));
    /* 34C69B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C69C: mov esi, dword ptr [ebp + 0x1a08] */
    esi = U32((ebp + 0x1A08u), 0);
    /* 34C6A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C6A3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C6A5: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 34C6A8: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 34C6AC: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 34C6B0: je 0x34c6f4 */
    if (CC_E(fl)) goto L_34C6F4;
    /* 34C6B2: mov ecx, ebx */
    ecx = ebx;
    /* 34C6B4: call 0x3522d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003522D0)(ecx, ebx, esi, ebp);      /* (11-dic) formato en EAX */
    /* 34C6B9: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 34C6BC: mov edi, eax */
    edi = eax;
    /* 34C6BE: and edi, 0xfffffdff */
    edi = lf_logic(&fl, edi & 0xFFFFFDFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C6C4: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 34C6C8: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 34C6CB: or edi, 0x100 */
    edi = lf_logic(&fl, edi | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C6D1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C6D3: jb 0x34c6e3 */
    if (CC_B(fl)) goto L_34C6E3;
    /* 34C6D5: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34C6DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C6DB: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C6DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C6DE: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34C6E3: ;
    /* 34C6E3: mov dword ptr [eax], 0x40208 */
    U32((eax), 0) = (uint32_t)(0x40208u);
    /* 34C6E9: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 34C6EC: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C6EF: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 34C6F2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_34C6F4: ;
    /* 34C6F4: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 34C6F8: test dl, 0xf0 */
    (void)lf_logic(&fl, LO8(edx) & 0xF0u, 0xFFu, 0x80u);
    /* 34C6FB: je 0x34c76d */
    if (CC_E(fl)) goto L_34C76D;
    /* 34C6FD: movzx eax, byte ptr [ebx + 0xd] */
    eax = U8((ebx + 0xDu), 0);
    /* 34C701: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C704: cmp eax, 0x19 */
    (void)lf_sub(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C707: ja 0x34c76d */
    if (CC_A(fl)) goto L_34C76D;
    /* 34C709: movzx ecx, byte ptr [eax + 0x34ca60] */
    ecx = LFC8((eax + 0x34CA60u));
    /* 34C710: jmp dword ptr [ecx*4 + 0x34ca54] */
    switch (ecx) {
    case 0: goto L_34C743;
    case 1: goto L_34C717;
    case 2: goto L_34C76D;
    default: goto Lret;
    }
L_34C717: ;
    /* 34C717: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 34C71B: mov ecx, eax */
    ecx = eax;
    /* 34C71D: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C720: and ecx, 0x1f0000 */
    ecx = lf_logic(&fl, ecx & 0x1F0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C726: mov ebx, eax */
    ebx = eax;
    /* 34C728: and ebx, 0xfc00 */
    ebx = lf_logic(&fl, ebx & 0xFC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C72E: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C730: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C733: and eax, 0xf8 */
    eax = lf_logic(&fl, eax & 0xF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C738: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C73A: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C73D: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 34C741: jmp 0x34c76d */
    goto L_34C76D;
L_34C743: ;
    /* 34C743: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 34C747: mov eax, ecx */
    eax = ecx;
    /* 34C749: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C74C: and eax, 0x1f0000 */
    eax = lf_logic(&fl, eax & 0x1F0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C751: mov ebx, ecx */
    ebx = ecx;
    /* 34C753: and ebx, 0xf800 */
    ebx = lf_logic(&fl, ebx & 0xF800u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C759: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C75B: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C75E: and ecx, 0xf8 */
    ecx = lf_logic(&fl, ecx & 0xF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C764: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C766: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C769: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
L_34C76D: ;
    /* 34C76D: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C76F: jne 0x34c77e */
    if (CC_NE(fl)) goto L_34C77E;
    /* 34C771: and edx, 0xfffffffc */
    edx = lf_logic(&fl, edx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C774: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 34C778: je 0x34ca48 */
    if (CC_E(fl)) goto L_34CA48;
L_34C77E: ;
    /* 34C77E: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 34C781: je 0x34c86b */
    if (CC_E(fl)) goto L_34C86B;
    /* 34C787: movzx edx, byte ptr [esi + 0xd] */
    edx = U8((esi + 0xDu), 0);
    /* 34C78B: sub edx, 0x2a */
    edx = lf_sub(&fl, edx, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 34C78E: jmp dword ptr [edx*4 + 0x34ca7c] */
    switch (edx) {
    case 0: goto L_34C7C7;
    case 1: goto L_34C831;
    case 2: goto L_34C795;
    case 3: goto L_34C7F9;
    case 4: goto L_34C7C7;
    case 5: goto L_34C831;
    case 6: goto L_34C795;
    case 7: goto L_34C7F9;
    default: goto Lret;
    }
L_34C795: ;
    /* 34C795: fld dword ptr [esp + 0x60] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x60u), 0)));
    /* 34C799: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C79A: fmul dword ptr [0x3a6d90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D90u, 0))));
    /* 34C7A0: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34C7A3: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34C7A8: cmp eax, 0xffff */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7AD: jle 0x34c7b4 */
    if (CC_LE(fl)) goto L_34C7B4;
    /* 34C7AF: mov eax, 0xffff */
    eax = 0xFFFFu;
L_34C7B4: ;
    /* 34C7B4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7B6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7B8: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 34C7BB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C7BC: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7BE: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 34C7C2: jmp 0x34c86b */
    goto L_34C86B;
L_34C7C7: ;
    /* 34C7C7: fld dword ptr [esp + 0x60] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x60u), 0)));
    /* 34C7CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C7CC: fmul dword ptr [0x3b1ec8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1EC8u, 0))));
    /* 34C7D2: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34C7D5: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34C7DA: cmp eax, 0xffffff */
    (void)lf_sub(&fl, eax, 0xFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7DF: jle 0x34c7e6 */
    if (CC_LE(fl)) goto L_34C7E6;
    /* 34C7E1: mov eax, 0xffffff */
    eax = 0xFFFFFFu;
L_34C7E6: ;
    /* 34C7E6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7E8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7EA: setl dl */
    SET_LO8(edx, (CC_L(fl) ? 1u : 0u));
    /* 34C7ED: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C7EE: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7F0: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C7F3: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 34C7F7: jmp 0x34c86b */
    goto L_34C86B;
L_34C7F9: ;
    /* 34C7F9: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 34C7FF: fld dword ptr [esp + 0x60] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x60u), 0)));
    /* 34C803: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 34C805: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 34C807: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 34C80A: jnp 0x34c867 */
    if (CC_NP(fl)) goto L_34C867;
    /* 34C80C: fld dword ptr [esp + 0x60] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x60u), 0)));
    /* 34C810: fmul qword ptr [0x3b1ec0] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B1EC0u));
    /* 34C816: fstp qword ptr [esp + 0x30] */
    lf_std((esp + 0x30u), fp[0]);
    /* 34C81A: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 34C81E: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C821: sub eax, 0x8000 */
    eax = lf_sub(&fl, eax, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C826: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C82B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 34C82F: jmp 0x34c86b */
    goto L_34C86B;
L_34C831: ;
    /* 34C831: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 34C837: fld dword ptr [esp + 0x60] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x60u), 0)));
    /* 34C83B: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 34C83D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 34C83F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 34C842: jnp 0x34c867 */
    if (CC_NP(fl)) goto L_34C867;
    /* 34C844: fld dword ptr [esp + 0x60] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x60u), 0)));
    /* 34C848: fmul qword ptr [0x3b1eb8] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B1EB8u));
    /* 34C84E: fstp qword ptr [esp + 0x30] */
    lf_std((esp + 0x30u), fp[0]);
    /* 34C852: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 34C856: add eax, 0xf8000000 */
    eax = lf_add(&fl, eax, 0xF8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C85B: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C85E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C861: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 34C865: jmp 0x34c86b */
    goto L_34C86B;
L_34C867: ;
    /* 34C867: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
L_34C86B: ;
    /* 34C86B: mov ebx, dword ptr [ebp + 0xee0] */
    ebx = U32((ebp + 0xEE0u), 0);
    /* 34C871: mov ecx, dword ptr [ebp + 0xee4] */
    ecx = U32((ebp + 0xEE4u), 0);
    /* 34C877: mov esi, dword ptr [ebp + 0xee8] */
    esi = U32((ebp + 0xEE8u), 0);
    /* 34C87D: mov edi, dword ptr [ebp + 0xeec] */
    edi = U32((ebp + 0xEECu), 0);
    /* 34C883: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 34C887: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C889: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C88B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C88D: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 34C891: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 34C895: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 34C899: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 34C89D: jne 0x34c8c1 */
    if (CC_NE(fl)) goto L_34C8C1;
    /* 34C89F: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 34C8A3: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* 34C8A7: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 34C8AB: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* 34C8AF: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* 34C8B3: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 34C8B7: mov dword ptr [esp + 0x50], 1 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0x1u);
    /* 34C8BF: jmp 0x34c8d0 */
    goto L_34C8D0;
L_34C8C1: ;
    /* 34C8C1: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 34C8C5: jmp 0x34c8d0 */
    goto L_34C8D0;
L_34C8C7: ;
    /* 34C8C7: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 34C8CB: jmp 0x34c8d0 */
    goto L_34C8D0;
L_34C8D0: ;
    /* 34C8D0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 34C8D2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C8D4: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 34C8D8: jg 0x34c8de */
    if (CC_G(fl)) goto L_34C8DE;
    /* 34C8DA: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
L_34C8DE: ;
    /* 34C8DE: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 34C8E1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C8E3: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 34C8E7: jg 0x34c8ed */
    if (CC_G(fl)) goto L_34C8ED;
    /* 34C8E9: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
L_34C8ED: ;
    /* 34C8ED: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 34C8F0: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C8F2: mov ecx, eax */
    ecx = eax;
    /* 34C8F4: jl 0x34c8f8 */
    if (CC_L(fl)) goto L_34C8F8;
    /* 34C8F6: mov ecx, esi */
    ecx = esi;
L_34C8F8: ;
    /* 34C8F8: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 34C8FB: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C8FD: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 34C901: jl 0x34c905 */
    if (CC_L(fl)) goto L_34C905;
    /* 34C903: mov eax, edi */
    eax = edi;
L_34C905: ;
    /* 34C905: cmp dword ptr [esp + 0x14], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C909: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 34C90D: jge 0x34ca01 */
    if (CC_GE(fl)) goto L_34CA01;
    /* 34C913: cmp dword ptr [esp + 0x60], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x60u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C917: jge 0x34ca01 */
    if (CC_GE(fl)) goto L_34CA01;
    /* 34C91D: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 34C921: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C922: fmul dword ptr [ebp + 0x95c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x95Cu), 0))));
    /* 34C928: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34C92E: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34C931: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34C936: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 34C93A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C93B: mov ebx, eax */
    ebx = eax;
    /* 34C93D: fmul dword ptr [ebp + 0x95c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x95Cu), 0))));
    /* 34C943: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34C949: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34C94C: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34C951: fild dword ptr [esp + 0x60] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x60u), 0));
    /* 34C955: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C956: mov esi, eax */
    esi = eax;
    /* 34C958: fmul dword ptr [ebp + 0x960] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x960u), 0))));
    /* 34C95E: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34C964: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34C967: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34C96C: fild dword ptr [esp + 0x20] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 34C970: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C971: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* 34C975: fmul dword ptr [ebp + 0x960] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x960u), 0))));
    /* 34C97B: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34C981: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34C984: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34C989: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 34C98C: mov edi, eax */
    edi = eax;
    /* 34C98E: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 34C991: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C993: jb 0x34c9a7 */
    if (CC_B(fl)) goto L_34C9A7;
    /* 34C995: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34C99A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C99B: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C99D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C99E: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34C9A3: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
L_34C9A7: ;
    /* 34C9A7: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 34C9AB: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C9AE: sub esi, 0x10000 */
    esi = lf_sub(&fl, esi, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C9B4: or esi, ebx */
    esi = lf_logic(&fl, esi | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C9B6: mov ebx, dword ptr [esp + 0x60] */
    ebx = P_U32((esp + 0x60u), 0);
    /* 34C9BA: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C9BD: mov dword ptr [eax], 0x81d98 */
    U32((eax), 0) = (uint32_t)(0x81D98u);
    /* 34C9C3: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34C9C6: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 34C9CA: sub edi, 0x10000 */
    edi = lf_sub(&fl, edi, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C9D0: or edi, ebx */
    edi = lf_logic(&fl, edi | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C9D2: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 34C9D6: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34C9D8: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 34C9DC: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 34C9DF: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 34C9E3: mov dword ptr [eax + 0xc], 0xc1d8c */
    U32((eax + 0xCu), 0) = (uint32_t)(0xC1D8Cu);
    /* 34C9EA: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 34C9ED: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 34C9F1: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 34C9F4: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* 34C9F8: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 34C9FB: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C9FE: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
L_34CA01: ;
    /* 34CA01: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 34CA05: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CA08: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34CA09: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 34CA0D: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 34CA11: jne 0x34c8c7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34C8C7; }
    /* 34CA17: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 34CA1B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34CA1D: je 0x34ca48 */
    if (CC_E(fl)) goto L_34CA48;
    /* 34CA1F: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 34CA22: cmp eax, dword ptr [ebp + 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34CA25: jb 0x34ca35 */
    if (CC_B(fl)) goto L_34CA35;
    /* 34CA27: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34CA2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CA2D: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CA2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CA30: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34CA35: ;
    /* 34CA35: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 34CA39: mov dword ptr [eax], 0x40208 */
    U32((eax), 0) = (uint32_t)(0x40208u);
    /* 34CA3F: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 34CA42: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CA45: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
L_34CA48: ;
    /* 34CA48: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34CA49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34CA4A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34CA4B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34CA4C: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CA4F: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
