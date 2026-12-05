/* 0x001B65C0 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00210D60(void);
extern void fn_002158E0(void);
extern void fn_00215B40(void);
extern void fn_00339654(void);
extern void fn_003396E4(void);
extern void fn_00339C64(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B65C0(uint32_t ecx)
{
    XB_COV(3857);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1B65C0: ;
    /* 1B65C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B65C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B65C2: mov esi, ecx */
    esi = ecx;
    /* 1B65C4: mov al, byte ptr [esi + 0xc4] */
    SET_LO8(eax, U8((esi + 0xC4u), 0));
    /* 1B65CA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B65CC: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1B65CE: je 0x1b65df */
    if (CC_E(fl)) goto L_1B65DF;
    /* 1B65D0: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 1B65D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B65D4: call 0x339654 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339654)(P_U32(esp, 0));
    /* 1B65D9: mov byte ptr [esi + 0xc4], bl */
    U8((esi + 0xC4u), 0) = (uint8_t)(LO8(ebx));
L_1B65DF: ;
    /* 1B65DF: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 1B65E5: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B65E7: je 0x1b65f8 */
    if (CC_E(fl)) goto L_1B65F8;
    /* 1B65E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B65EA: call 0x210d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00210D60)(P_U32(esp, 0));
    /* 1B65EF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B65F2: mov dword ptr [esi + 0x9c], ebx */
    U32((esi + 0x9Cu), 0) = (uint32_t)(ebx);
L_1B65F8: ;
    /* 1B65F8: mov eax, dword ptr [esi + 0xd0] */
    eax = U32((esi + 0xD0u), 0);
    /* 1B65FE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6601: mov dword ptr [esi + 0x80], ebx */
    U32((esi + 0x80u), 0) = (uint32_t)(ebx);
    /* 1B6607: je 0x1b6622 */
    if (CC_E(fl)) goto L_1B6622;
    /* 1B6609: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B660A: call 0x3396e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396E4)(P_U32(esp, 0));
    /* 1B660F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6611: jge 0x1b6618 */
    if (CC_GE(fl)) goto L_1B6618;
    /* 1B6613: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
L_1B6618: ;
    /* 1B6618: mov dword ptr [esi + 0xd0], 0xffffffff */
    U32((esi + 0xD0u), 0) = (uint32_t)(0xFFFFFFFFu);
L_1B6622: ;
    /* 1B6622: call 0x2158e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002158E0)();
    /* 1B6627: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6628: call 0x215b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00215B40)(P_U32(esp, 0));
    /* 1B662D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6630: mov byte ptr [esi + 0x40], bl */
    U8((esi + 0x40u), 0) = (uint8_t)(LO8(ebx));
    /* 1B6633: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B6634: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B6635: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
