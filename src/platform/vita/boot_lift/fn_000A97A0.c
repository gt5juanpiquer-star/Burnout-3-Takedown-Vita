/* 0x000A97A0 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A8890(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A97A0(uint32_t a_s0)
{
    XB_COV(2377);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A97A0: ;
    /* A97A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A97A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A97A2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A97A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A97A6: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A97AB: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A97B0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A97B2: jne 0xa9800 */
    if (CC_NE(fl)) goto L_A9800;
    /* A97B4: mov ecx, edi */
    ecx = edi;
    /* A97B6: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A97BB: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A97BF: call 0xa8890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8890)(edi);
    /* A97C4: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* A97C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A97CB: jne 0xa9800 */
    if (CC_NE(fl)) goto L_A9800;
    /* A97CD: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A97D2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A97D4: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A97DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A97DD: je 0xa97e3 */
    if (CC_E(fl)) goto L_A97E3;
    /* A97DF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A97E1: jmp 0xa97e5 */
    goto L_A97E5;
L_A97E3: ;
    /* A97E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_A97E5: ;
    /* A97E5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A97EA: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A97EF: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A97F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A97F6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A97FB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A9800: ;
    /* A9800: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9801: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A9802: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
