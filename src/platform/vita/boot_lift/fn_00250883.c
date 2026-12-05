/* 0x00250883 — elevado automáticamente de 154 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002500AA(void);
extern void fn_002502C9(void);
extern void fn_00250439(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00250883(uint32_t ecx)
{
    XB_COV(6788);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_250883: ;
    /* 250883: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250884: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250885: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250886: mov esi, ecx */
    esi = ecx;
    /* 250888: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 25088E: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250891: mov ecx, esi */
    ecx = esi;
    /* 250893: push dword ptr [esi + 0x40] */
    { uint32_t lf_v = U32((esi + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250896: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 25089A: call 0x2500aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002500AA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25089F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2508A1: cmp dword ptr [esi + 0x54], ebx */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2508A4: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 2508A7: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 2508AA: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 2508AD: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 2508B0: mov dword ptr [esi + 0x58], ebx */
    U32((esi + 0x58u), 0) = (uint32_t)(ebx);
    /* 2508B3: mov dword ptr [esi + 0x78], ebx */
    U32((esi + 0x78u), 0) = (uint32_t)(ebx);
    /* 2508B6: mov dword ptr [esi + 0x7c], ebx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 2508B9: mov dword ptr [esi + 0x80], ebx */
    U32((esi + 0x80u), 0) = (uint32_t)(ebx);
    /* 2508BF: mov byte ptr [esi + 0x84], bl */
    U8((esi + 0x84u), 0) = (uint8_t)(LO8(ebx));
    /* 2508C5: mov dword ptr [esi + 0x88], ebx */
    U32((esi + 0x88u), 0) = (uint32_t)(ebx);
    /* 2508CB: je 0x2508f0 */
    if (CC_E(fl)) goto L_2508F0;
    /* 2508CD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2508CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2508CF: lea edi, [esi + 0x1c] */
    edi = (esi + 0x1Cu);
    /* 2508D2: lea ebp, [esi + 0x18] */
    ebp = (esi + 0x18u);
L_2508D5: ;
    /* 2508D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2508D6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2508D7: mov ecx, esi */
    ecx = esi;
    /* 2508D9: call 0x2502c9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002502C9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2508DE: dec dword ptr [esi + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2508E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2508E2: mov ecx, esi */
    ecx = esi;
    /* 2508E4: call 0x250439 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250439)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2508E9: cmp dword ptr [esi + 0x54], ebx */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2508EC: jne 0x2508d5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2508D5; }
    /* 2508EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2508EF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_2508F0: ;
    /* 2508F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2508F2: cmp dword ptr [esi + 0x60], ebx */
    (void)lf_sub(&fl, U32((esi + 0x60u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2508F5: jbe 0x25090d */
    if (CC_BE(fl)) goto L_25090D;
L_2508F7: ;
    /* 2508F7: mov edx, dword ptr [esi + 0x68] */
    edx = U32((esi + 0x68u), 0);
    /* 2508FA: mov ecx, dword ptr [esi + 0x5c] */
    ecx = U32((esi + 0x5Cu), 0);
    /* 2508FD: mov dword ptr [ecx + eax*8], edx */
    U32((ecx + eax * 8), 0) = (uint32_t)(edx);
    /* 250900: mov edx, dword ptr [esi + 0x6c] */
    edx = U32((esi + 0x6Cu), 0);
    /* 250903: mov dword ptr [ecx + eax*8 + 4], edx */
    U32((ecx + eax * 8 + 0x4u), 0) = (uint32_t)(edx);
    /* 250907: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250908: cmp eax, dword ptr [esi + 0x60] */
    (void)lf_sub(&fl, eax, U32((esi + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25090B: jb 0x2508f7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2508F7; }
L_25090D: ;
    /* 25090D: mov cl, byte ptr [esp + 0xb] */
    SET_LO8(ecx, P_U8((esp + 0xBu), 0));
    /* 250911: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 250917: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250918: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25091A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25091B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25091C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
