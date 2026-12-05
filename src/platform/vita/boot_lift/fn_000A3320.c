/* 0x000A3320 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CE1C0(void);
extern void fn_000CF170(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000F21B0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A3320(uint32_t eax)
{
    XB_COV(2314);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_A3320: ;
    /* A3320: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3321: cmp byte ptr [eax + 0x13ac], 1 */
    (void)lf_sub(&fl, U8((eax + 0x13ACu), 0), 0x1u, 0xFFu, 0x80u);
    /* A3328: jne 0xa33e3 */
    if (CC_NE(fl)) goto L_A33E3;
    /* A332E: mov byte ptr [eax + 0x13ac], 2 */
    U8((eax + 0x13ACu), 0) = (uint8_t)(0x2u);
    /* A3335: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A3337: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A3339: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A333E: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A3343: mov dl, byte ptr [0x551249] */
    SET_LO8(edx, U8(0x00551249u, 0));
    /* A3349: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A334B: mov al, byte ptr [0x55124b] */
    SET_LO8(eax, U8(0x0055124Bu, 0));
    /* A3350: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3352: mov cl, byte ptr [0x55124a] */
    SET_LO8(ecx, U8(0x0055124Au, 0));
    /* A3358: mov dword ptr [0x554438], 0x27e */
    U32(0x00554438u, 0) = (uint32_t)(0x27Eu);
    /* A3362: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3363: mov al, byte ptr [0x551248] */
    SET_LO8(eax, U8(0x00551248u, 0));
    /* A3368: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3369: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* A336B: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* A3370: call 0xcf170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF170)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A3375: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* A337A: mov dword ptr [0x55443c], 0x40 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x40u);
    /* A3384: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* A3389: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* A338E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3390: je 0xa33bd */
    if (CC_E(fl)) goto L_A33BD;
    /* A3392: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* A3397: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3399: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* A33A0: je 0xa33bd */
    if (CC_E(fl)) goto L_A33BD;
    /* A33A2: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* A33A9: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* A33AE: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A33B3: mov dword ptr [0x554d14], 0 */
    U32(0x00554D14u, 0) = (uint32_t)(0x0u);
L_A33BD: ;
    /* A33BD: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* A33C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A33C4: je 0xa33d0 */
    if (CC_E(fl)) goto L_A33D0;
    /* A33C6: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A33CB: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A33D0: ;
    /* A33D0: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* A33D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A33D7: je 0xa33e3 */
    if (CC_E(fl)) goto L_A33E3;
    /* A33D9: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* A33DE: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_A33E3: ;
    /* A33E3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A33E4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
