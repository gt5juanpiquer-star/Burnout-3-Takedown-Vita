/* 0x002493EE — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00248919(void);
extern void fn_002492F2(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002493EE(uint32_t a_s0)
{
    XB_COV(6494);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2493EE: ;
    /* 2493EE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2493EF: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2493F3: movsx eax, byte ptr [esi] */
    eax = SX8(U8((esi), 0));
    /* 2493F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2493F7: call 0x2492f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002492F2)(P_U32(esp, 0));
    /* 2493FC: cmp eax, 0x65 */
    (void)lf_sub(&fl, eax, 0x65u, 0xFFFFFFFFu, 0x80000000u);
    /* 2493FF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 249400: je 0x24942c */
    if (CC_E(fl)) goto L_24942C;
L_249402: ;
    /* 249402: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249403: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24940A: movsx eax, byte ptr [esi] */
    eax = SX8(U8((esi), 0));
    /* 24940D: jle 0x24941b */
    if (CC_LE(fl)) goto L_24941B;
    /* 24940F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 249411: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249412: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 249417: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 249418: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 249419: jmp 0x249428 */
    goto L_249428;
L_24941B: ;
    /* 24941B: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 249421: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 249425: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_249428: ;
    /* 249428: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24942A: jne 0x249402 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_249402; }
L_24942C: ;
    /* 24942C: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 24942E: mov cl, byte ptr [0x3c68b4] */
    SET_LO8(ecx, U8(0x003C68B4u, 0));
    /* 249434: mov byte ptr [esi], cl */
    U8((esi), 0) = (uint8_t)(LO8(ecx));
    /* 249436: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_249437: ;
    /* 249437: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 249439: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 24943B: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 24943D: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 24943F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249440: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 249442: jne 0x249437 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_249437; }
    /* 249444: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 249445: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
