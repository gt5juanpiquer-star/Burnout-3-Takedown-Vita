/* 0x0033CEEF — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033CD49(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033CEEF(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8155);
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
L_33CEEF: ;
    /* 33CEEF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CEF0: mov ebp, esp */
    ebp = esp;
    /* 33CEF2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CEF3: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 33CEF6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CEF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CEF9: mov esi, ecx */
    esi = ecx;
    /* 33CEFB: je 0x33cf30 */
    if (CC_E(fl)) goto L_33CF30;
    /* 33CEFD: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 33CEFF: jne 0x33cf30 */
    if (CC_NE(fl)) goto L_33CF30;
    /* 33CF01: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33CF07: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF08: mov ecx, esi */
    ecx = esi;
    /* 33CF0A: mov byte ptr [ebp + 8], al */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 33CF0D: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33CF12: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CF14: je 0x33cf20 */
    if (CC_E(fl)) goto L_33CF20;
    /* 33CF16: cmp byte ptr [eax + 2], 1 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x1u, 0xFFu, 0x80u);
    /* 33CF1A: je 0x33cf20 */
    if (CC_E(fl)) goto L_33CF20;
    /* 33CF1C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CF1E: jmp 0x33cf23 */
    goto L_33CF23;
L_33CF20: ;
    /* 33CF20: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CF22: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33CF23: ;
    /* 33CF23: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 33CF26: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33CF2C: mov eax, esi */
    eax = esi;
    /* 33CF2E: jmp 0x33cf32 */
    goto L_33CF32;
L_33CF30: ;
    /* 33CF30: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33CF32: ;
    /* 33CF32: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CF33: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33CF34: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33CF35: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
