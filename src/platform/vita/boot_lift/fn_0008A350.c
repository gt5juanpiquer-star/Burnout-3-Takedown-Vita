/* 0x0008A350 — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008A350(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2140);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_8A350: ;
    /* 8A350: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A351: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 8A354: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A355: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 8A359: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A35A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 8A35E: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8A360: jne 0x8a367 */
    if (CC_NE(fl)) goto L_8A367;
    /* 8A362: cmp ebx, dword ptr [esi + 0x3c] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8A365: je 0x8a3c9 */
    if (CC_E(fl)) goto L_8A3C9;
L_8A367: ;
    /* 8A367: mov dword ptr [esi + 0x38], edi */
    U32((esi + 0x38u), 0) = (uint32_t)(edi);
    /* 8A36A: mov dword ptr [esi + 0x3c], ebx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 8A36D: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 8A372: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8A374: je 0x8a380 */
    if (CC_E(fl)) goto L_8A380;
    /* 8A376: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 8A37B: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_8A380: ;
    /* 8A380: mov eax, edi */
    eax = edi;
    /* 8A382: and eax, 0x419e9003 */
    eax = lf_logic(&fl, eax & 0x419E9003u, 0xFFFFFFFFu, 0x80000000u);
    /* 8A387: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8A389: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8A38B: je 0x8a394 */
    if (CC_E(fl)) goto L_8A394;
    /* 8A38D: mov eax, 1 */
    eax = 0x1u;
    /* 8A392: jmp 0x8a396 */
    goto L_8A396;
L_8A394: ;
    /* 8A394: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_8A396: ;
    /* 8A396: mov byte ptr [esi + 0x20], al */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 8A399: mov eax, edi */
    eax = edi;
    /* 8A39B: mov ecx, ebx */
    ecx = ebx;
    /* 8A39D: and eax, 0x20681c */
    eax = lf_logic(&fl, eax & 0x20681Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8A3A2: and ecx, 0x1c0 */
    ecx = lf_logic(&fl, ecx & 0x1C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8A3A8: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8A3AA: je 0x8a3b3 */
    if (CC_E(fl)) goto L_8A3B3;
    /* 8A3AC: mov eax, 1 */
    eax = 0x1u;
    /* 8A3B1: jmp 0x8a3b5 */
    goto L_8A3B5;
L_8A3B3: ;
    /* 8A3B3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_8A3B5: ;
    /* 8A3B5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A3B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A3B7: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 8A3BC: mov edx, 3 */
    edx = 0x3u;
    /* 8A3C1: mov byte ptr [esi + 0x21], al */
    U8((esi + 0x21u), 0) = (uint8_t)(LO8(eax));
    /* 8A3C4: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_8A3C9: ;
    /* 8A3C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8A3CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8A3CB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8A3CC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
