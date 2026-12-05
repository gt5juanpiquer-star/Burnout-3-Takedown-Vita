/* 0x0033F109 — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033CD86(void);
extern void fn_0033DB7D(void);
extern void fn_0033DD4C(void);
extern void fn_0033EA04(void);
extern void fn_003415EE(void);
extern void fn_00341A80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033F109(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8187);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33F109: ;
    /* 33F109: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F10A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 33F10E: cmp byte ptr [esi + 2], 2 */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), 0x2u, 0xFFu, 0x80u);
    /* 33F112: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F113: mov edi, ecx */
    edi = ecx;
    /* 33F115: jne 0x33f167 */
    if (CC_NE(fl)) goto L_33F167;
    /* 33F117: test byte ptr [esi], 4 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F11A: mov byte ptr [esi + 2], 3 */
    U8((esi + 0x2u), 0) = (uint8_t)(0x3u);
    /* 33F11E: je 0x33f125 */
    if (CC_E(fl)) goto L_33F125;
    /* 33F120: mov al, byte ptr [edi + 0x3e] */
    SET_LO8(eax, U8((edi + 0x3Eu), 0));
    /* 33F123: jmp 0x33f128 */
    goto L_33F128;
L_33F125: ;
    /* 33F125: mov al, byte ptr [edi + 0x3c] */
    SET_LO8(eax, U8((edi + 0x3Cu), 0));
L_33F128: ;
    /* 33F128: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F129: mov ecx, edi */
    ecx = edi;
    /* 33F12B: mov byte ptr [esi + 3], al */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 33F12E: call 0x33cd86 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD86)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F133: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 33F135: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 33F138: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F139: mov ecx, edi */
    ecx = edi;
    /* 33F13B: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F140: test byte ptr [esi], 4 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F143: mov ecx, dword ptr [edi + 0x1d8] */
    ecx = U32((edi + 0x1D8u), 0);
    /* 33F149: je 0x33f150 */
    if (CC_E(fl)) goto L_33F150;
    /* 33F14B: mov al, byte ptr [edi + 0x3f] */
    SET_LO8(eax, U8((edi + 0x3Fu), 0));
    /* 33F14E: jmp 0x33f153 */
    goto L_33F153;
L_33F150: ;
    /* 33F150: mov al, byte ptr [edi + 0x3d] */
    SET_LO8(eax, U8((edi + 0x3Du), 0));
L_33F153: ;
    /* 33F153: movzx eax, al */
    eax = LO8(eax);
    /* 33F156: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 33F159: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F15B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F15C: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 33F15F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F160: mov ecx, edi */
    ecx = edi;
    /* 33F162: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33F167: ;
    /* 33F167: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 33F16A: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 33F16C: mov ecx, edi */
    ecx = edi;
    /* 33F16E: je 0x33f178 */
    if (CC_E(fl)) goto L_33F178;
    /* 33F170: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F171: call 0x33dd4c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033DD4C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F176: jmp 0x33f18c */
    goto L_33F18C;
L_33F178: ;
    /* 33F178: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 33F17A: je 0x33f184 */
    if (CC_E(fl)) goto L_33F184;
    /* 33F17C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F17D: call 0x33db7d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033DB7D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 33F182: jmp 0x33f18c */
    goto L_33F18C;
L_33F184: ;
    /* 33F184: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F186: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F187: call 0x33ea04 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033EA04)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33F18C: ;
    /* 33F18C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F18D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F18E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
