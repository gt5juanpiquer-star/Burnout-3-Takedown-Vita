/* 0x0033F20A — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033DF31(void);
extern void fn_0033E120(void);
extern void fn_0033E22C(void);
extern void fn_0033F109(void);
extern void fn_003415EE(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033F20A(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8190);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33F20A: ;
    /* 33F20A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F20B: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 33F20F: mov al, byte ptr [esi - 0x31] */
    SET_LO8(eax, U8((esi + 0xFFFFFFCFu), 0));
    /* 33F212: add esi, -0x34 */
    esi = lf_add(&fl, esi, 0xFFFFFFCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33F215: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33F217: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F218: mov edi, ecx */
    edi = ecx;
    /* 33F21A: jne 0x33f226 */
    if (CC_NE(fl)) goto L_33F226;
    /* 33F21C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F21E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F21F: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F224: jmp 0x33f28f */
    goto L_33F28F;
L_33F226: ;
    /* 33F226: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 33F228: test byte ptr [esi], 4 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F22B: mov byte ptr [esi + 3], al */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 33F22E: mov ecx, dword ptr [edi + 0x1d8] */
    ecx = U32((edi + 0x1D8u), 0);
    /* 33F234: je 0x33f23b */
    if (CC_E(fl)) goto L_33F23B;
    /* 33F236: mov al, byte ptr [edi + 0x3f] */
    SET_LO8(eax, U8((edi + 0x3Fu), 0));
    /* 33F239: jmp 0x33f23e */
    goto L_33F23E;
L_33F23B: ;
    /* 33F23B: mov al, byte ptr [edi + 0x3d] */
    SET_LO8(eax, U8((edi + 0x3Du), 0));
L_33F23E: ;
    /* 33F23E: movzx eax, al */
    eax = LO8(eax);
    /* 33F241: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 33F244: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F246: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F247: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 33F24A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F24B: mov ecx, edi */
    ecx = edi;
    /* 33F24D: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F252: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 33F255: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 33F257: mov ecx, edi */
    ecx = edi;
    /* 33F259: jne 0x33f263 */
    if (CC_NE(fl)) goto L_33F263;
    /* 33F25B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F25C: call 0x33e120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033E120)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 33F261: jmp 0x33f28f */
    goto L_33F28F;
L_33F263: ;
    /* 33F263: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 33F265: jne 0x33f289 */
    if (CC_NE(fl)) goto L_33F289;
    /* 33F267: mov eax, dword ptr [edi + 0xd1c] */
    eax = U32((edi + 0xD1Cu), 0);
    /* 33F26D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F26F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F271: push 0x128 */
    esp -= 4;
    P_U32(esp, 0) = 0x128u;
    /* 33F276: add eax, 0x920 */
    eax = lf_add(&fl, eax, 0x920u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F27B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F27C: push 0x530a */
    esp -= 4;
    P_U32(esp, 0) = 0x530Au;
    /* 33F281: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F282: call 0x33df31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033DF31)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33F287: jmp 0x33f28f */
    goto L_33F28F;
L_33F289: ;
    /* 33F289: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F28A: call 0x33f109 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F109)(ecx, P_U32(esp, 0));
    esp += 4;
L_33F28F: ;
    /* 33F28F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F290: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F291: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
