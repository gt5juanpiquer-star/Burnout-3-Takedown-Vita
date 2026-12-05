/* 0x00369306 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00368E04(void);
extern void fn_0036925B(void);
extern void fn_0036928E(void);
extern void fn_003692CA(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00369306(uint32_t ecx, uint32_t edx)
{
    XB_COV(8774);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
L_369306: ;
    /* 369306: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369307: mov ebp, esp */
    ebp = esp;
    /* 369309: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36930A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36930B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36930C: mov esi, edx */
    esi = edx;
    /* 36930E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36930F: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 369312: mov ebx, ecx */
    ebx = ecx;
    /* 369314: mov edx, edi */
    edx = edi;
    /* 369316: mov ecx, esi */
    ecx = esi;
    /* 369318: call 0x368e04 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00368E04)(ecx, edx);
    /* 36931D: mov word ptr [esi + 0x20], ax */
    U16((esi + 0x20u), 0) = (uint16_t)(LO16(eax));
    /* 369321: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 369327: inc byte ptr [edi + 0x26] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x26u), 0) = (uint8_t)(lf_inc(&fl, U8((edi + 0x26u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 36932A: and dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36932E: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 369331: mov word ptr [esi + 0x22], 2 */
    U16((esi + 0x22u), 0) = (uint16_t)(0x2u);
    /* 369337: movzx eax, byte ptr [edi + 0x11] */
    eax = U8((edi + 0x11u), 0);
    /* 36933B: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 36933E: je 0x369365 */
    if (CC_E(fl)) goto L_369365;
    /* 369340: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 369341: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 369342: je 0x36935a */
    if (CC_E(fl)) goto L_36935A;
    /* 369344: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 369345: je 0x36934e */
    if (CC_E(fl)) goto L_36934E;
    /* 369347: mov ebx, 0x80000600 */
    ebx = 0x80000600u;
    /* 36934C: jmp 0x369374 */
    goto L_369374;
L_36934E: ;
    /* 36934E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36934F: mov edx, edi */
    edx = edi;
    /* 369351: mov ecx, ebx */
    ecx = ebx;
    /* 369353: call 0x36925b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0036925B)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 369358: jmp 0x36936e */
    goto L_36936E;
L_36935A: ;
    /* 36935A: mov edx, esi */
    edx = esi;
    /* 36935C: mov ecx, ebx */
    ecx = ebx;
    /* 36935E: call 0x36928e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036928E)(ecx, edx);
    /* 369363: jmp 0x36936e */
    goto L_36936E;
L_369365: ;
    /* 369365: mov edx, esi */
    edx = esi;
    /* 369367: mov ecx, ebx */
    ecx = ebx;
    /* 369369: call 0x3692ca */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003692CA)(ecx, edx);
L_36936E: ;
    /* 36936E: mov ebx, eax */
    ebx = eax;
    /* 369370: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 369372: jge 0x36937c */
    if (CC_GE(fl)) goto L_36937C;
L_369374: ;
    /* 369374: and word ptr [esi + 0x22], 0 */
    U16((esi + 0x22u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x22u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 369379: dec byte ptr [edi + 0x26] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x26u), 0) = (uint8_t)(lf_dec(&fl, U8((edi + 0x26u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_36937C: ;
    /* 36937C: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 36937F: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 369385: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 369386: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 369387: mov eax, ebx */
    eax = ebx;
    /* 369389: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36938A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 36938B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
