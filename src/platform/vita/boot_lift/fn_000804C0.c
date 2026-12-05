/* 0x000804C0 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000804C0(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2037);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_804C0: ;
    /* 804C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 804C1: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 804C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 804C8: je 0x804d4 */
    if (CC_E(fl)) goto L_804D4;
    /* 804CA: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 804CF: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_804D4: ;
    /* 804D4: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 804D7: ja 0x8053b */
    if (CC_A(fl)) goto L_8053B;
    /* 804D9: jmp dword ptr [esi*4 + 0x80540] */
    switch (esi) {
    case 0: goto L_80525;
    case 1: goto L_804E0;
    case 2: goto L_804F8;
    case 3: goto L_80525;
    case 4: goto L_8050D;
    default: goto Lret;
    }
L_804E0: ;
    /* 804E0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 804E2: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 804E7: mov edx, 3 */
    edx = 0x3u;
    /* 804EC: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 804F1: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 804F6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 804F7: ret  */
    goto Lret;
L_804F8: ;
    /* 804F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 804FA: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 804FC: mov edx, 3 */
    edx = 0x3u;
    /* 80501: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 80506: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8050B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8050C: ret  */
    goto Lret;
L_8050D: ;
    /* 8050D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8050F: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 80514: mov edx, 3 */
    edx = 0x3u;
    /* 80519: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 8051E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 80523: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 80524: ret  */
    goto Lret;
L_80525: ;
    /* 80525: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80527: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 8052C: mov edx, 3 */
    edx = 0x3u;
    /* 80531: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 80536: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_8053B: ;
    /* 8053B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8053C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
